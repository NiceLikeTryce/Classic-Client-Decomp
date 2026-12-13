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





extern void A_sub_140B23270(u8*, u8*); u8 sub_140B23270(u8* p, u8* q) { A_sub_140B23270(p + 0x20, q + 0x20); return 1; }







extern u8 g_sub_140B13780; extern void A_sub_140B13780(u64, u8*, u32, u32); extern void B_sub_140B13780(u8*, u32); u8* sub_140B13780(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x1a8) >= 0) { A_sub_140B13780(*reinterpret_cast<u64*>(p + 0x198), &g_sub_140B13780, (u32)-6, 0); *reinterpret_cast<u64*>(p + 0x198) = 0; } if (d & 1) B_sub_140B13780(p, 0x1b0); return p; }

u8 sub_140B205A0(u8* p, u8* q) { p[0x159] = q[0x159]; u8* dst = p + 0x20; u8* src = q + 0x20; u64 n = 0x131; while (1) { u8 c = *src++; *dst++ = c; if (!c) break; if (--n == 0) { *dst = 0; break; } } *reinterpret_cast<u32*>(p + 0x154) = *reinterpret_cast<u32*>(q + 0x154); p[0x158] = q[0x158]; return 1; }


extern void A_sub_140B29620(u8*, u8*); extern void B_sub_140B29620(u8*, u8*); void sub_140B29620(u8* p, u8* q) { u8 x = 0; A_sub_140B29620(q, &x); p[0x20] = x; B_sub_140B29620(q, p + 0x28); }

extern void A_sub_140B29B70(u8*, u8*); void sub_140B29B70(u8* p, u8* q) { u8 x = 0; A_sub_140B29B70(q, &x); *reinterpret_cast<u32*>(p + 0x20) = x >> 5; *reinterpret_cast<u32*>(p + 0x24) = (u8)(x << 3) >> 4; }

extern void A_sub_140B1A620(u8*); void sub_140B1A620(u8* p) { *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<u16*>(p + 0xc) = 0; p[0xe] = 0; A_sub_140B1A620(p + 0x10); }

void sub_140B1A640(u8* p) { *reinterpret_cast<u16*>(p) = 0; *reinterpret_cast<u64*>(p + 4) = 0; }

void F1_sub_140B31B80(void*, u8*);
void F2_sub_140B31B80(void*, u32*);
void sub_140B31B80(u8* c, void* d) {
    F1_sub_140B31B80(d, c + 0x20);
    { u32 t = 0; F2_sub_140B31B80(d, &t); *(u32*)(c + 0x30) = t; }
    { u32 t = 0; F2_sub_140B31B80(d, &t); *(u32*)(c + 0x34) = t; }
    F1_sub_140B31B80(d, c + 0x38);
}

u64 F_140AB70D0_sub_140B037FD(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B052C9(u64, u64, u64, u64);
extern u8 g_rip_142C1FCD0;
u64 F_14020ACA0_sub_140B06280(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B066F0(u64, u64, u64, u64);
extern u8 g_rip_142C1F450;
u64 F_1404FEE30_sub_140B08EC3(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B0B470(u64, u64, u64, u64);
u64 F_140AEE7E0_sub_140B0BA70(u64, u64, u64, u64);
u64 F_140B622F0_sub_140B0BA70(u64, u64, u64, u64);
u64 F_140B666C0_sub_140B0BA70(u64, u64, u64, u64);
u64 F_142363660_sub_140B10500(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
u64 F_140209E60_sub_140B11AA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B11AA0(u64, u64, u64, u64);
u64 F_140209E60_sub_140B12870(u64, u64, u64, u64);
u64 F_140209E60_sub_140B12CA0(u64, u64, u64, u64);
extern u8 g_rip_142C1F268;
u64 F_140209E60_sub_140B12F60(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B12F60(u64, u64, u64, u64);
extern u8 g_rip_142C1EB90;
u64 F_140209E60_sub_140B13500(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B13500(u64, u64, u64, u64);
extern u8 g_rip_142C1EAE0;
u64 F_140209E60_sub_140B13740(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B13740(u64, u64, u64, u64);
extern u8 g_rip_142C1EB28;
u64 F_140209E60_sub_140B13A70(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B13A70(u64, u64, u64, u64);
u64 F_140209E60_sub_140B14530(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B14530(u64, u64, u64, u64);
u64 F_140209E60_sub_140B15050(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B15050(u64, u64, u64, u64);
u64 F_140209E60_sub_140B150D0(u64, u64, u64, u64);
u64 F_140B67420_sub_140B150D0(u64, u64, u64, u64);
u64 F_140209E60_sub_140B151F0(u64, u64, u64, u64);
u64 F_140A44BD0_sub_140B151F0(u64, u64, u64, u64);
extern u8 g_rip_142C1ECA8;
u64 F_140209E60_sub_140B153C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B153C0(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
u64 F_140209E60_sub_140B156F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B156F0(u64, u64, u64, u64);
u64 F_140209E60_sub_140B15730(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B15730(u64, u64, u64, u64);
extern u8 g_rip_142C1DD10;
u64 F_140209E60_sub_140B16110(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B16110(u64, u64, u64, u64);
u64 F_140A41C40_sub_140B16110(u64, u64, u64, u64);
u64 F_140B66CC0_sub_140B16110(u64, u64, u64, u64);
u64 F_140209E60_sub_140B16320(u64, u64, u64, u64);
u64 F_140AEE2B0_sub_140B16320(u64, u64, u64, u64);
u64 F_140AF9D40_sub_140B1B980(u64, u64, u64, u64);
u64 F_140AFA5F0_sub_140B1B980(u64, u64, u64, u64);
u64 F_1402A3C70_sub_140B1C660(u64, u64, u64, u64);
u64 F_1423635C0_sub_140B1C9B0(u64, u64, u64, u64);
u64 F_142363660_sub_140B1C9B0(u64, u64, u64, u64);
u64 F_140AF69B0_sub_140B1E840(u64, u64, u64, u64);
u64 F_140B05500_sub_140B1E880(u64, u64, u64, u64);
u64 F_140AFF5B0_sub_140B1EC30(u64, u64, u64, u64);
u64 F_140AF5360_sub_140B20710(u64, u64, u64, u64);
u64 F_140B03230_sub_140B20710(u64, u64, u64, u64);
u64 F_140B10470_sub_140B20710(u64, u64, u64, u64);
u64 F_1423635C0_sub_140B20710(u64, u64, u64, u64);
u64 F_142363660_sub_140B20710(u64, u64, u64, u64);
u64 F_1409A5350_sub_140B20A20(u64, u64, u64, u64);
u64 F_140B04B30_sub_140B20F30(u64, u64, u64, u64);
u64 F_140AF1A80_sub_140B20F60(u64, u64, u64, u64);
u64 F_DC9FF4B7_sub_140B20F60(u64, u64, u64, u64);
u64 F_140BE39F0_sub_140B21450(u64, u64, u64, u64);
u64 F_140AF6BE0_sub_140B22E60(u64, u64, u64, u64);
u64 F_1409A5350_sub_140B22FF0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B23A40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B23A40(u64, u64, u64, u64);
u64 F_140B96630_sub_140B23A40(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B23AE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B23AE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B23AE0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B23AE0(u64, u64, u64, u64);
u64 F_140B70820_sub_140B23AE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B23BA0(u64, u64, u64, u64);
u64 F_140B70820_sub_140B23BA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B23D20(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B23D70(u64, u64, u64, u64);
u64 F_18107CABD_sub_140B23D70(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B23F20(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2404F(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B2404F(u64, u64, u64, u64);
u64 F_140B76230_sub_140B2404F(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B240E0(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B243C4(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B243C4(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B244E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B244E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B244E0(u64, u64, u64, u64);
u64 F_141C45610_sub_140B244E0(u64, u64, u64, u64);
u64 F_140A9DAA0_sub_140B24970(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B249A0(u64, u64, u64, u64);
u64 F_140B78CB0_sub_140B249A0(u64, u64, u64, u64);
u64 F_140B96630_sub_140B249A0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B24A40(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B24A40(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B24A40(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B24B20(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B24B20(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B24B2F(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B24B2F(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B24FA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B25047(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B25530(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B25530(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B25530(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B25A30(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B25A30(u64, u64, u64, u64);
u64 F_140B76400_sub_140B25A30(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B27350(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B27350(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B27350(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B27FB0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B28270(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B28270(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B28400(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B28400(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B28450(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B28450(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B28450(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B285B0(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B285B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B28630(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B28F30(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B28F30(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B29D00(u64, u64, u64, u64);
u64 F_140C4AC10_sub_140B29D00(u64, u64, u64, u64);
u64 F_140B96FF0_sub_140B2D240(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B2EB4E(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B2EFF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2EFF0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B2EFF0(u64, u64, u64, u64);
u64 F_140B2D8A0_sub_140B2EFF0(u64, u64, u64, u64);
u64 F_140B7C5A0_sub_140B2EFF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2F900(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2FBB0(u64, u64, u64, u64);
u64 F_140B75C40_sub_140B2FBB0(u64, u64, u64, u64);
u64 F_140B96000_sub_140B2FBB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2FC40(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_140B31080(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B31080(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B31080(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B31080(u64, u64, u64, u64);
u64 F_140B70660_sub_140B31080(u64, u64, u64, u64);
u64 F_140BEB4E0_sub_140B31080(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B31220(u64, u64, u64, u64);
u64 F_140B3C5B0_sub_140B31220(u64, u64, u64, u64);
u64 F_140BEB1D0_sub_140B31220(u64, u64, u64, u64);
u64 F_140C49850_sub_140B317D1(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B31BE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B31F80(u64, u64, u64, u64);
u64 F_140B7ADA0_sub_140B31F80(u64, u64, u64, u64);
u64 F_140B99110_sub_140B31F80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B31FF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B31FF0(u64, u64, u64, u64);
u64 F_140B7BCC0_sub_140B31FF0(u64, u64, u64, u64);
u64 F_140BEB670_sub_140B31FF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B32020(u64, u64, u64, u64);
u64 F_140B7BCC0_sub_140B32020(u64, u64, u64, u64);
u64 F_140BEB670_sub_140B32020(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B321C0(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B321C0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B32850(u64, u64, u64, u64);
u64 F_140B3D630_sub_140B32850(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B330B0(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B330B0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140B330B0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B33160(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B33160(u64, u64, u64, u64);
u64 F_140B800F0_sub_140B33160(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B33790(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B33790(u64, u64, u64, u64);
u64 F_140B3B190_sub_140B34190(u64, u64, u64, u64);
u64 F_140B3D930_sub_140B34190(u64, u64, u64, u64);
u64 F_140B9D510_sub_140B34190(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B34AA0(u64, u64, u64, u64);
u64 F_1402AE5E0_sub_140B34AA0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B34AA0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B34D90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B34D90(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B34F80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B34F80(u64, u64, u64, u64);
u64 F_140B7B8D0_sub_140B34F80(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B34FE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B34FE0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B35B3F(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B35B3F(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B35B3F(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B35BC0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B35BC0(u64, u64, u64, u64);
u64 F_140BE7D60_sub_140B35BC0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B35FC0(u64, u64, u64, u64);
u64 F_140B7C380_sub_140B35FC0(u64, u64, u64, u64);
u64 F_140BEB970_sub_140B35FC0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B36580(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B36580(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B365B0(u64, u64, u64, u64);
u64 F_140B3B4E0_sub_140B365E0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B36950(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B36950(u64, u64, u64, u64);
u64 F_140B3CC70_sub_140B36FE2(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B37020(u64, u64, u64, u64);
u64 F_140C4FF30_sub_140B37020(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B37A95(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B37BE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B37BE0(u64, u64, u64, u64);
u64 F_140B31C20_sub_140B37BE0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B37E90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B37EE9(u64, u64, u64, u64);
u64 F_140BED3A0_sub_140B383C1(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B38670(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B38670(u64, u64, u64, u64);
u64 F_140B3D630_sub_140B38670(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B38C60(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B38C60(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B38E3F(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B38E3F(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B39270(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B39270(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B397D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B397D0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B39810(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B39810(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B39810(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B39810(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B39810(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B39950(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140B39950(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B39950(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3A4A0(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3A4A0(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3A520(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3A560(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3A560(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3A560(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3A630(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3A630(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3A630(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3A690(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3A69F(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3A69F(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3AE60(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3AE60(u64, u64, u64, u64);
u64 F_140B73A60_sub_140B3AE60(u64, u64, u64, u64);
u64 F_140C4AC10_sub_140B3AE60(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B3AF80(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3AF80(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3B210(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3B210(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3B210(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3B260(u64, u64, u64, u64);
u64 F_141C48990_sub_140B3B260(u64, u64, u64, u64);
u64 F_140C49850_sub_140B3C380(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B3C610(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3D700(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3D748(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B3E230(u64, u64, u64, u64);
u64 F_1402AE5E0_sub_140B3E230(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3E230(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3E810(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3E810(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B3E810(u64, u64, u64, u64);
u64 F_140B982A0_sub_140B3F007(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3F48B(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3F48B(u64, u64, u64, u64);
u64 F_140B98710_sub_140B3F48B(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3F530(u64, u64, u64, u64);
u64 F_140B7EB90_sub_140B3F530(u64, u64, u64, u64);
u64 F_140B40570_sub_140B3F810(u64, u64, u64, u64);

u64 sub_140B006BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r15);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(6ULL);
    return rax;
}

u64 sub_140B00854(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x211e00dULL)));
    zf = ((u32)((((u32)(rax)) | (0x211e00dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x211e00dULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140B008F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B01AF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_140B037FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsi))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB70D0_sub_140B037FD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r10 + r9*8);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    return rax;
}

u64 sub_140B0435E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(rdi);
    return rax;
}

u64 sub_140B04D83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140B052C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B052C9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B05714(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B057C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi - 0x73) = (u8)(((*(u8*)(rsi - 0x73)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rsi - 0x73)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x73)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc9ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc9ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + rax*8);
    return rax;
}

u64 sub_140B06280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142C1FCD0));
    rax = F_14020ACA0_sub_140B06280(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r10 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140B066F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((r14) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((r14) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_140B066F0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(r14 + rbx);
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_140B06E45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140B085AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F450));
    return rax;
}

u64 sub_140B08840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    return rax;
}

u64 sub_140B08EC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B08EC3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B0A930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140B0B463(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140B0B470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_14020ACA0_sub_140B0B470(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_140B0B487(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0B4A1;
    L_140B0B490:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0B490;
    L_140B0B4A1:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B0B649(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x23) = (u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rdi) = (u16)(r10);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rsi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 4));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 5));
    *(u8*)(rcx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 6));
    *(u8*)(rcx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 7));
    *(u8*)(rcx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 9));
    *(u8*)(rcx + 9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa));
    *(u8*)(rcx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb));
    *(u8*)(rcx + 0xb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140B0B6CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0xd));
    return rax;
}

u64 sub_140B0BA62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140B0BA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r9 = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rdx);
    rax = (u64)(rcx + 4);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(0x80ULL);
    L_140B0BA90:;
    r8 = (u64)(u32)(*(u8*)(r9 + rax));
    *(u8*)(rax) = (u8)((u8)(r8));
    rcx = (u64)(u32)(*(u8*)(r9 + rax + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B0BA90;
    rax = (u64)(u32)(*(u8*)(rdi + 0x104));
    rbp = (u64)(rdi + 0x130);
    *(u8*)(rbx + 0x104) = (u8)((u8)(rax));
    rsi = (u64)(rbx + 0x130);
    rax = (u64)(u32)(*(u16*)(rdi + 0x108));
    *(u16*)(rbx + 0x108) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10c));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x110));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x114));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x118));
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x11c));
    *(u8*)(rbx + 0x11c) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x120));
    *(u16*)(rbx + 0x120) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x128));
    *(u16*)(rbx + 0x128) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0BB41;
    rcx = (u64)(rsi);
    rax = F_140B666C0_sub_140B0BA70(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B622F0_sub_140B0BA70(rcx, rdx, r8, r9);
    L_140B0BB41:;
    rdx = (u64)(rdi + 0x148);
    rcx = (u64)(rbx + 0x148);
    rax = F_140AEE7E0_sub_140B0BA70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x5550));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x5550) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5554));
    *(u16*)(rbx + 0x5554) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5558));
    *(u16*)(rbx + 0x5558) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x555c));
    *(u16*)(rbx + 0x555c) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B0E605(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x84) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x85));
    *(u8*)(rbx + 0x85) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x86));
    *(u8*)(rbx + 0x86) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x87));
    *(u8*)(rbx + 0x87) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x88));
    *(u8*)(rbx + 0x88) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x89));
    *(u8*)(rbx + 0x89) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8a));
    *(u8*)(rbx + 0x8a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8b));
    *(u8*)(rbx + 0x8b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8c));
    *(u8*)(rbx + 0x8c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8d));
    *(u8*)(rbx + 0x8d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8e));
    *(u8*)(rbx + 0x8e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x8f));
    *(u8*)(rbx + 0x8f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x90));
    *(u8*)(rbx + 0x90) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x91));
    *(u8*)(rbx + 0x91) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140B10500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rax = F_142363660_sub_140B10500(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x64));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x68));
    *(u16*)(rbx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x6c));
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B11AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B11AD5;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B11AA0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    L_140B11AD5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B11AFB;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B11AA0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    L_140B11AFB:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B11B0E;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B11AA0(rcx, rdx, r8, r9);
    L_140B11B0E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B12870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rdi - 1)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rbx + 0x4e0) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B12891;
    rdx = (u64)(u32)(0x4f8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B12870(rcx, rdx, r8, r9);
    L_140B12891:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B12C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B12CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 1) = (u8)(((*(u8*)(rdi - 1)) - (0x48ULL)));
    zf = ((u8)(*(u8*)(rdi - 1)) == (u8)(0x48ULL)); cf = ((u8)(*(u8*)(rdi - 1)) < (u8)(0x48ULL)); sf = ((u8)(((*(u8*)(rdi - 1)) - (0x48ULL))) >> (7)) & 1; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B12CBE;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B12CA0(rcx, rdx, r8, r9);
    L_140B12CBE:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B12F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (*(u8*)(rax - 0x6a))));
    zf = ((u8)((((u8)(rdx)) & (*(u8*)(rax - 0x6a)))) == 0); sf = ((u8)((((u8)(rdx)) & (*(u8*)(rax - 0x6a)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbx = (rbx & ~0xFFULL) | (u8)(0x20ULL);
    rsp -= 8; *(u64*)rsp = (u64)(0x4821f802ULL);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B12FA5;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rdx = (u64)((u64)(&g_rip_142C1F268));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B12F60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    L_140B12FA5:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B12FB8;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B12F60(rcx, rdx, r8, r9);
    L_140B12FB8:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx - 0x1115d209)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(u32)(0x48ac1d58ULL);
    return rax;
}

u64 sub_140B131B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B13500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142C1EB90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B13500(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B13532;
    rdx = (u64)(u32)(0x48ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B13500(rcx, rdx, r8, r9);
    L_140B13532:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B136E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B13740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C1EAE0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B13740(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x170) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B13771;
    rdx = (u64)(u32)(0x188ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B13740(rcx, rdx, r8, r9);
    L_140B13771:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B13A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C1EB28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B13A70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x128) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B13AA1;
    rdx = (u64)(u32)(0x140ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B13A70(rcx, rdx, r8, r9);
    L_140B13AA1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B13F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B14530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B1455E;
    rcx = (u64)(*(u16*)(rcx + 0xb8));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B14530(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb8) = (u16)(0ULL);
    L_140B1455E:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B14571;
    rdx = (u64)(u32)(0xd0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B14530(rcx, rdx, r8, r9);
    L_140B14571:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B14580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140B146F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B15050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B15085;
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B15050(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(0ULL);
    L_140B15085:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B150AB;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B15050(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    L_140B150AB:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B150BE;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B15050(rcx, rdx, r8, r9);
    L_140B150BE:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B150D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B67420_sub_140B150D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B150FA;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_140B150D0(rcx, rdx, r8, r9);
    L_140B150FA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B151F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B151F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xb9ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xb9ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xb9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xecULL)));
    zf = ((u8)((((u8)(rax)) & (0xecULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xecULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x94f7869cULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x94f7869cULL)); cf = ((u32)((u32)(rax)) < (u32)(0x94f7869cULL)); sf = ((u32)((((u32)(rax)) - (0x94f7869cULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A44BD0_sub_140B151F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1523A;
    rdx = (u64)(u32)(0x88ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_140B151F0(rcx, rdx, r8, r9);
    L_140B1523A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B153C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B153F5;
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rdx = (u64)((u64)(&g_rip_142C1ECA8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B153C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(0ULL);
    L_140B153F5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B1541B;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142C1ECA8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B153C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_140B1541B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1542E;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B153C0(rcx, rdx, r8, r9);
    L_140B1542E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B156F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B15725;
    rcx = (u64)(*(u16*)(rcx + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B156F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(0ULL);
    L_140B15725:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B1574B;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B156F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    L_140B1574B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1575E;
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B156F0(rcx, rdx, r8, r9);
    L_140B1575E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B15730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B15730(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1575E;
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B15730(rcx, rdx, r8, r9);
    L_140B1575E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B15CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B16110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0xd0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140B1614E;
    rcx = (u64)(*(u16*)(rcx + 0xc0));
    rdx = (u64)((u64)(&g_rip_142C1DD10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B16110(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xc0) = (u16)(0ULL);
    L_140B1614E:;
    rcx = (u64)(rbx + 0x98);
    rax = F_140A41C40_sub_140B16110(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    rax = F_140A41C40_sub_140B16110(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x68);
    rax = F_140B66CC0_sub_140B16110(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B16182;
    rdx = (u64)(u32)(0xd8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B16110(rcx, rdx, r8, r9);
    L_140B16182:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B16320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B16320(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp - 0x713e67af) = (u8)(((*(u8*)(rbp - 0x713e67af)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbp - 0x713e67af)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x713e67af)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax + 0x48) = (u8)(((*(u8*)(rax + 0x48)) ^ ((u8)(r15))));
    zf = ((u8)(((*(u8*)(rax + 0x48)) ^ ((u8)(r15)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x48)) ^ ((u8)(r15)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AEE2B0_sub_140B16320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B1A100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    *(u16*)(rcx + 4) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_140B1B980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rbx = (u64)(rdx);
    *(u16*)(rcx + 0x20) = (u16)((u16)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 0x22));
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x22) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AFA5F0_sub_140B1B980(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rdi + 0x40);
    rax = F_140AF9D40_sub_140B1B980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x13fec506) = (u8)(0x8eULL);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (*(u8*)(rbx + 0x48))));
    zf = ((u8)((((u8)(rbx)) & (*(u8*)(rbx + 0x48)))) == 0); sf = ((u8)((((u8)(rbx)) & (*(u8*)(rbx + 0x48)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AF9D40_sub_140B1B980(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1BAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B1C660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rbx = (u64)(rdx);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402A3C70_sub_140B1C660(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rdi + 0x40);
    rax = F_1402A3C70_sub_140B1C660(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B1C9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1423635C0_sub_140B1C9B0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1C9C9;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140B1C9B0(rcx, rdx, r8, r9);
    L_140B1C9C9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B1D0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x41892440) = (u8)(((*(u8*)(rbx + 0x41892440)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x41892440)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x41892440)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x2c));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140B1DEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x2d));
    *(u8*)(rcx + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2e));
    *(u8*)(rcx + 0x2e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x2f));
    *(u8*)(rcx + 0x2f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    return rax;
}

u64 sub_140B1E840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x8bULL)));
    zf = ((u8)((((u8)(rax)) & (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x428b2841) = (u8)(((*(u8*)(rcx + 0x428b2841)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rcx + 0x428b2841)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rcx + 0x428b2841)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rcx + 0x428b2841)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AF69B0_sub_140B1E840(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B1E880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x28ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140B05500_sub_140B1E880(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1EC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140AFF5B0_sub_140B1EC30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1EC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx + 0x20);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(rcx + 0x1b0);
    r9 = (u64)(u32)(0x190ULL);
    L_140B1EC90:;
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    r8 = (u64)(r8 + 4);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    rcx = (u64)(u32)(*(u16*)(rdx + r8 - 4));
    *(u16*)(r8 - 4) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx + rax + 0x7cf));
    *(u8*)(rax + 0x7cf) = (u8)((u8)(rcx));
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B1EC90;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140B1FC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x152));
    *(u8*)(rcx + 0x152) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x153));
    *(u8*)(rcx + 0x153) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x154));
    return rax;
}

u64 sub_140B20710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rsi + 0x50);
    rax = F_140AF5360_sub_140B20710(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x68);
    rcx = (u64)(rsi + 0x68);
    rax = F_140B03230_sub_140B20710(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x80);
    rcx = (u64)(rsi + 0x80);
    rax = F_140B10470_sub_140B20710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0xf0));
    rbx = (u64)(rbp + 0x118);
    *(u8*)(rsi + 0xf0) = (u8)((u8)(rax));
    rdi = (u64)(rsi + 0x118);
    rax = (u64)(u32)(*(u8*)(rbp + 0xf8));
    *(u8*)(rsi + 0xf8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0xf9));
    *(u8*)(rsi + 0xf9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0xfa));
    *(u8*)(rsi + 0xfa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0xfb));
    *(u8*)(rsi + 0xfb) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp + 0x100));
    *(u16*)(rsi + 0x100) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x108));
    *(u16*)(rsi + 0x108) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x110));
    *(u16*)(rsi + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x114));
    *(u16*)(rsi + 0x114) = (u16)((u32)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B207E1;
    rcx = (u64)(rdi);
    rax = F_1423635C0_sub_140B20710(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B207E1;
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_142363660_sub_140B20710(rcx, rdx, r8, r9);
    L_140B207E1:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x128));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x128) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x12c));
    *(u8*)(rsi + 0x12c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x130));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rsi + 0x130) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B20A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x28ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1409A5350_sub_140B20A20(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B20F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B04B30_sub_140B20F30(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x38);
    rcx = (u64)(rdi + 0x38);
    rax = F_140B04B30_sub_140B20F30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B20F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AF1A80_sub_140B20F60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return F_DC9FF4B7_sub_140B20F60(rcx, rdx, r8, r9);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B21280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(rdx);
    r9 = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(r9);
    r11 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rdx + 0x20));
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x18));
    *(u16*)(r9 + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x30));
    return rax;
}

u64 sub_140B212B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    *(u16*)(rdx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x1c));
    *(u16*)(rdx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x34));
    *(u16*)(rdx + 0x34) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rdx = (u64)(*(u16*)(r11 + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_140B21450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BE39F0_sub_140B21450(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    r8 = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(rdx + 0x28);
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    return rax;
}

u64 sub_140B21570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x428b3841)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x89ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x8bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x46));
    rdx = (u64)(((rdx) + (0x48ULL)));
    zf = ((u64)(((rdx) + (0x48ULL))) == 0); sf = ((u64)(((rdx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B21830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    return rax;
}

u64 sub_140B21E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140B22230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B22C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    r9 = (u64)(rdx + 0xc);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r8 = (u64)(rcx + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    r10 = (u64)(rdx);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    r11 = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0xd0));
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0xd8));
    rdx = (u64)(u32)(0x3fULL);
    *(u16*)(rcx + 0xd8) = (u16)((u32)(rax));
    L_140B22CB1:;
    rax = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)(r8 + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B22CD0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B22CB1;
    *(u8*)(r8) = (u8)((u8)(rdx));
    L_140B22CD0:;
    rcx = (u64)(((rcx) + (0x4cULL)));
    zf = ((u64)(((rcx) + (0x4cULL))) == 0); sf = ((u64)(((rcx) + (0x4cULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r10 + 0x4c);
    r8 = (u64)(u32)(0x7fULL);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140B22E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x158) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AF6BE0_sub_140B22E60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B22FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    return rax;
}

u64 sub_140B22FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1409A5350_sub_140B22FF0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B23400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B23A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B23A40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B23A40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0xc0427937ULL);
    rbp = (u64)(u32)(0xf4b45ac0ULL);
    rdi = (u64)(u32)(0x20c18348ULL);
    return F_140B96630_sub_140B23A40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B23A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x48302444) = (u16)((*(u16*)(rbx + 0x48302444)) - 1); zf = ((u16)(*(u16*)(rbx + 0x48302444)) == 0);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0xc0427937ULL);
    return rax;
}

u64 sub_140B23AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B23AE0:;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rsi);
    rax = F_1405B81C0_sub_140B23AE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(rbx + 8);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B23AE0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0x5819dea6ULL);
    rax = (u64)(((rax) ^ (0x57565340ULL)));
    zf = ((u64)(((rax) ^ (0x57565340ULL))) == 0); sf = ((u64)(((rax) ^ (0x57565340ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    rdx = (u64)(rsp + 0x50);
    r15 = (u64)(rcx);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B23AE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u8*)(r15 + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B23AE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B23AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15 + 0x28);
    rax = F_1402C8CF0_sub_140B23AE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    r14 = (u64)(r15 + 0x40);
    rcx = (u64)(r14);
    rax = F_140B70820_sub_140B23AE0(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r15 + 0x30)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B23BF5;
    rbx = (u64)(u32)((u32)(r12));
    L_140B23BD0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23AE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B23BD0;
    L_140B23BF5:;
    rsi = (u64)((long long)(short)(*(u16*)(r15 + 0x48)));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B23C34;
    rbx = (u64)(r12);
    L_140B23C10:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23AE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B23C10;
    L_140B23C34:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B23BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23BA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    r14 = (u64)(r15 + 0x40);
    rcx = (u64)(r14);
    rax = F_140B70820_sub_140B23BA0(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r15 + 0x30)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B23BF5;
    rbx = (u64)(u32)((u32)(r12));
    L_140B23BD0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x28));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B23BD0;
    L_140B23BF5:;
    rsi = (u64)((long long)(short)(*(u16*)(r15 + 0x48)));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B23C34;
    rbx = (u64)(r12);
    L_140B23C10:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B23C10;
    L_140B23C34:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B23D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B23D20:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B23D20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B23D20;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B23D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_18107CABD_sub_140B23D70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B23D70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(rbx);
    *(u8*)(rbp + 0x48) = (u8)(0ULL);
    return rax;
}

u64 sub_140B23F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + rsi) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B23F20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B2404F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B2404F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rbx + 0x20);
    rcx = (u64)(r14);
    rax = F_140B76230_sub_140B2404F(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x28)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B240C9;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r15));
    L_140B24080:;
    rbx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rax = F_1405B81C0_sub_140B2404F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + rdi) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rax = F_1405B81C0_sub_140B2404F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + rdi + 8) = (u16)(rax);
    rdi = (u64)(rdi + 0x10);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B24080;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_140B240C9:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B240E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi);
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140B240E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsi + 0x20);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B243C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) & ((u8)(rbp))));
    zf = ((u8)((((u8)(r8)) & ((u8)(rbp)))) == 0); sf = ((u8)((((u8)(r8)) & ((u8)(rbp)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x548bffa9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + 0x28);
    rcx = (u64)(rsi);
    rax = F_1402C8CF0_sub_140B243C4(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x30)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B24414;
    rbx = (u64)(u32)((u32)(r14));
    L_140B243F0:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B243C4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B243F0;
    L_140B24414:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140B244E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B244E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B244E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi + 0x44);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rax = F_141C45610_sub_140B244E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B244E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x64) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B244E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B244E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x60) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B248B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140B24970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B24970:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140A9DAA0_sub_140B24970(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B24970;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B249A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B249A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_140B78CB0_sub_140B249A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B24A0C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B249F0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B96630_sub_140B249A0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B249F0;
    L_140B24A0C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B24A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B24A40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B24A40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B24A40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B24B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B24B20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B24B20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B24B20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B24B20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B24B2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B24B2F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B24B2F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B24B2F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B24B2F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B24FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(r14 + 0x78) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140B24FA0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r14 + 0x30) = (u8)(0ULL);
    rdx = (u64)(r14 + 0x78);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x78));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140B24FA0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rbx + r14 + 0x78) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B25047(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25047(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25047(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25047(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25047(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140B25530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B25530(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B2556E;
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    L_140B2556E:;
    rax = (u64)(u32)((u8)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B25580;
    *(u8*)(rbx + 0x34) = (u8)((u8)(rax));
    L_140B25580:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x40)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B2558B;
    *(u8*)(rbx + 0x40) = (u8)((u8)(rcx));
    L_140B2558B:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B25530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B25530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B255DE;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140B25530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    L_140B255DE:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x34)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B255FC;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B25530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    L_140B255FC:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x40)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B2561D;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140B25530(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    L_140B2561D:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B25A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B25A30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_140B76400_sub_140B25A30(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B25A30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25A30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B25A30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B25EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B26380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B26640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_140B26BD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B27350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B27350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B27350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140B27350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(rsi + 0x24);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B27350(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x24) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B27FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(r15 + 0xb1) = (u16)((u32)(rax));
    rax = F_1405B87B0_sub_140B27FB0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0x30) = (u8)(0ULL);
    rbx = (u64)(u32)(*(u16*)(r15 + 0xb1));
    rdx = (u64)(r15 + 0xb1);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_140B27FB0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0xb1) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B28270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B28270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B28270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B28400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x40) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B28400(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x44) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140B28400(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x41) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B28450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B28450(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B81C0_sub_140B28450(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B28450(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B28450(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x39) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B285B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(rdx);
    rbx = (u64)(rdx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B285EE;
    r8 = (u64)(u32)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdx + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdx + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_1405B88B0_sub_140B285B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140B285EE:;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rdx = (u64)(rsp + 0x40);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B285B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B285B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B285B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B285B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B285B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B28630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1405B8120_sub_140B28630(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B28630(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B28630(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B28690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r15 = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140B28F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B28F30(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B28F30(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B28F30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x40) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B28F30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x41) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B28F30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x42) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B28F30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x43) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B29D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B29D00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B29D4C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B29D30:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140C4AC10_sub_140B29D00(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B29D30;
    L_140B29D4C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2D240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + rcx*4 + 0x74)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + rcx*4 + 0x74)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x58));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B2D272;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    L_140B2D253:;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)((u8)(r15));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B96FF0_sub_140B2D240(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xc0ULL)));
    zf = ((u64)(((rbx) + (0xc0ULL))) == 0); sf = ((u64)(((rbx) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B2D253;
    L_140B2D272:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2D7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2EB4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140B2EB4E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    return rax;
}

u64 sub_140B2EFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B2EFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B2EFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B2EFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x8c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B2EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    r15 = (u64)(rbp + 0x198);
    rcx = (u64)(r15);
    rax = F_140B7C5A0_sub_140B2EFF0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)((u8)(r14));
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B2EFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(rbp + 0x90);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rbx);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rax));
    rax = F_140B2D8A0_sub_140B2EFF0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdx = (u64)(rbp + 0x28);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405B87B0_sub_140B2EFF0(rcx, rdx, r8, r9);
    *(u8*)(rdi + rbp + 0x28) = (u8)((u8)(r14));
    rbp = (u64)((long long)(short)(*(u16*)(rbp + 0x1a0)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B2F12F;
    L_140B2F0D0:;
    rsi = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rsi = (u64)(((rsi) + (r14)));
    zf = ((u64)(((rsi) + (r14))) == 0); sf = ((u64)(((rsi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B2EFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rdi = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140B2EFF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsi);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B2EFF0(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x101ULL)));
    zf = ((u64)(((r14) + (0x101ULL))) == 0); sf = ((u64)(((r14) + (0x101ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rsi) = (u8)(0ULL);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B2F0D0;
    L_140B2F12F:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2F540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + (0ULL)));
    zf = ((u16)(((*(u16*)(rsi)) + (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsi)) + (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B2F900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B2F900(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B2F900(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_140B2FBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B2FBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B2FBB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x28);
    rcx = (u64)(r14);
    rax = F_140B75C40_sub_140B2FBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B2FC2C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B2FC10:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B96000_sub_140B2FBB0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B2FC10;
    L_140B2FC2C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2FC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2FC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B30040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B30C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140B3106B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B31080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    r15 = (u64)(u32)((u8)(r8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140BEB4E0_sub_140B31080(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B31080(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rsi + 0xa0);
    rax = F_140B70660_sub_140B31080(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B31080(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    r13 = (u64)(rsi + 0xb8);
    rcx = (u64)(r13);
    rax = F_1403EEEE0_sub_140B31080(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B31080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xd0) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B31080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u8*)(rsi + 0x100) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140B31080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140B31220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsi + 0x110);
    r14 = (u64)(u32)(6ULL);
    L_140B31230:;
    r8 = (u64)(u32)((u8)(r15));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140BEB1D0_sub_140B31220(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B31230;
    { u8 _a = (u8)(*(u8*)(rsi + 0xf0)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B31265;
    r8 = (u64)(u32)((u8)(r15));
    rcx = (u64)(rsi + 0xd8);
    rdx = (u64)(rdi);
    rax = F_140B3C5B0_sub_140B31220(rcx, rdx, r8, r9);
    L_140B31265:;
    { u8 _a = (u8)(*(u8*)(rsi + 0xfc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B31288;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    rax = F_1405B8120_sub_140B31220(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    *(u16*)(rsi + 0xf8) = (u16)((u32)(rax));
    L_140B31288:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B317D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C49850_sub_140B317D1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B317E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_140B31BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B31BE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B31F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B31F80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B31F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x28);
    rcx = (u64)(r14);
    rax = F_140B7ADA0_sub_140B31F80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B31FDC;
    rdi = (u64)(u32)((u32)(rax));
    L_140B31FC0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B99110_sub_140B31F80(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B31FC0;
    L_140B31FDC:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B31FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140B31FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B31FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B31FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x28);
    rcx = (u64)(r14);
    rax = F_140B7BCC0_sub_140B31FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3208C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B32070:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BEB670_sub_140B31FF0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B32070;
    L_140B3208C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B32020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B32020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B32020(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x28);
    rcx = (u64)(r14);
    rax = F_140B7BCC0_sub_140B32020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3208C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B32070:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BEB670_sub_140B32020(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B32070;
    L_140B3208C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B321B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B321C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(rdx);
    rdi = (u64)(rdx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B321F7;
    r8 = (u64)(u32)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdx + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdx + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsp + 0x58);
    rax = F_1405B88B0_sub_140B321C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140B321F7:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B321C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B321C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rbx = (u64)(u32)(rbp + 8);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    L_140B32240:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B321C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + rcx) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B32240;
    rbx = (u64)(u32)(0x24ULL);
    L_140B32270:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B321C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + rcx) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(0x38ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B32270;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B321C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B321C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B32850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rdi = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B32850(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B3D630_sub_140B32850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B33090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B330B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rsi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B330B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B330B0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rcx = (u64)(rbx);
    rax = F_1405B88B0_sub_140B330B0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B33134;
    { u16 _a = (u16)(*(u16*)(rdi + 0x14)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_140B3311C;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rdi + 0x10);
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rdi);
    r9 = (u64)(rdi + 0x14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_140B3311C:;
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x14) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x1c) = (u16)((u32)(r14));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rbp));
    goto L_140B3314D;
    L_140B33134:;
    rdx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_1405B9730_sub_140B330B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    L_140B3314D:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B33160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B33160(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B33160(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r14 = (u64)(rdi + 0x30);
    rcx = (u64)(r14);
    rax = F_140B800F0_sub_140B33160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B331D8;
    rdi = (u64)(u32)((u32)(rax));
    L_140B331C0:;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_140B33160(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B331C0;
    L_140B331D8:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B332E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B33790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B33790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B33790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B33790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B33790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B33810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B33D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_140B34190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = F_140B3D930_sub_140B34190(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x538)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B341B4;
    rcx = (u64)(rbx + 0x408);
    r8 = (u64)(u32)((u8)(r14));
    rdx = (u64)(rdi);
    rax = F_140B9D510_sub_140B34190(rcx, rdx, r8, r9);
    L_140B341B4:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x54c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B341D0;
    rcx = (u64)(rbx + 0x540);
    r8 = (u64)(u32)((u8)(r14));
    rdx = (u64)(rdi);
    rax = F_140B3B190_sub_140B34190(rcx, rdx, r8, r9);
    L_140B341D0:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B34AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B34AA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_1402AE5E0_sub_140B34AA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B34B08;
    rdi = (u64)(u32)((u32)(rax));
    L_140B34AF0:;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_140B34AA0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B34AF0;
    L_140B34B08:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B34D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xffULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140B34D90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0xc) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_140B34D90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rsi + 0x10) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_140B34D90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rsi + 0x92) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(r13));
    rax = F_1405B8080_sub_140B34D90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rsi + 0x11);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140B34F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B34F80(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B34F80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B34F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rbx + 0x58);
    rcx = (u64)(r14);
    rax = F_140B7B8D0_sub_140B34F80(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x60)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140B34FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B34FE0:;
    rdi = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1402AA370_sub_140B34FE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B34FE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B34FE0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B35B3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r8))));
    zf = ((u8)((((u8)(r8)) + ((u8)(r8)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> (7ULL)));
    zf = ((u8)((((u8)(r8)) >> (7ULL))) == 0); sf = ((u8)((((u8)(r8)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x159) = (u8)((u8)(r8));
    rax = F_1405B8120_sub_140B35B3F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x154) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B35B3F(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x158) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140B35B3F(rcx, rdx, r8, r9);
    *(u8*)(rbx + rbp + 0x20) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B35BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B81C0_sub_140B35BC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140B35BC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = F_1402AA370_sub_140B35BC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x40);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140BE7D60_sub_140B35BC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B35FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B35FC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_140B7C380_sub_140B35FC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3602C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B36010:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BEB970_sub_140B35FC0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B36010;
    L_140B3602C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B36580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) & ((u8)(rax))));
    zf = ((u8)((((u8)(r15)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r15)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140B36580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B36580(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B365B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rdi = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B365B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_140B365E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B3B4E0_sub_140B365E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B36950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xffULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    rax = F_1402AA370_sub_140B36950(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x38);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B36950(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B36950(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B36950(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140B36FE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B3CC70_sub_140B36FE2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B37000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    return rax;
}

u64 sub_140B37020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402AA370_sub_140B37020(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C4FF30_sub_140B37020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B37A95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r12));
    L_140B37AA0:;
    rbx = (u64)(*(u16*)(r15 + 0x30));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B37A95(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(rbx + rdi*8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B37A95(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + rdi*8 + 4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B37AA0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140B37BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rbx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140B37BE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x30);
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    rax = F_140B31C20_sub_140B37BE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B37BE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140B37C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xa8ULL)));
    zf = ((u8)((((u8)(rax)) + (0xa8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xa8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48402444) = (u16)((*(u16*)(rbx + 0x48402444)) - 1); zf = ((u16)(*(u16*)(rbx + 0x48402444)) == 0);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x8c) = (u16)((u32)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B37E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B37E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x1c)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B37EC2;
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B37E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    L_140B37EC2:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B37EDE;
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B37E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    L_140B37EDE:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x2c)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B37EFA;
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B37E90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    L_140B37EFA:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B37EE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B37EE9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B383C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140BED3A0_sub_140B383C1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B38670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B38670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B38670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u8*)(rbx + 0xc4) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B38670(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x38);
    r8 = (u64)(u32)((u8)(rdi));
    *(u8*)(rbx + 0xc5) = (u8)((u8)(rax));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B3D630_sub_140B38670(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B38C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B38C60:;
    rbx = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1402AA370_sub_140B38C60(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rcx = (u64)(rsi);
    rax = F_1405B81C0_sub_140B38C60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B38C60;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B38E3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B38E3F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x21) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B38E3F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B39270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rbx));
    L_140B39280:;
    r14 = (u64)(*(u16*)(r13));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x38) = (u16)((u32)(rbx));
    r14 = (u64)(((r14) + (r15)));
    zf = ((u64)(((r14) + (r15))) == 0); sf = ((u64)(((r14) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(r14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x38) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    rbx = (u64)(r14 + 0x10);
    *(u16*)(r14 + 0xc) = (u16)((u32)(rax));
    rdi = (u64)(u32)(3ULL);
    L_140B392F0:;
    rdx = (u64)(rbp + 0x38);
    *(u16*)(rbp + 0x38) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x38));
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(rbx + 4);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B392F0;
    rdx = (u64)(rbp + 0x38);
    *(u8*)(rbp + 0x38) = (u8)((u8)(rdi));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u8*)(r14 + 0x1c) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x38) = (u8)((u8)(rdi));
    rax = F_1405B8080_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    r15 = (u64)(((r15) + (0x20ULL)));
    zf = ((u64)(((r15) + (0x20ULL))) == 0); sf = ((u64)(((r15) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x1d) = (u8)((u8)(rax));
    rbx = (u64)(rdi);
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B39280;
    r13 = (u64)(*(u16*)(rbp + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbp + 0x30);
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x38);
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x38) = (u8)(0ULL);
    rbx = (u64)(u32)(rax*8);
    rax = F_1405B8080_sub_140B39270(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x38));
    rdx = (u64)(r13 + 0x50);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B397D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140B397D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B397D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B397D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B39810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rsi = (u64)(u32)((u8)(r8));
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B39810(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rax = F_1405B81C0_sub_140B39810(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B39810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(r14));
    rax = F_1405B8080_sub_140B39810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    rax = F_1405B8120_sub_140B39810(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rcx = (u64)(rbx);
    rax = F_1405B88B0_sub_140B39810(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140B39950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B88B0_sub_140B39950(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    L_140B39980:;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140B39950(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + rcx) = (u16)(rax);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(0x420ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B39980;
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbp));
    rcx = (u64)(rdi);
    rax = F_1405B8080_sub_140B39950(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rcx + 0x420) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B39DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsi + 0x38);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B3A4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140B3A4A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(r14 + 0x58) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B3A4A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((u8)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (7ULL)));
    zf = ((u8)((((u8)(rdx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rax = (u64)(u32)(rcx + rcx);
    rcx = (u64)(r12);
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x68) = (u16)((u32)(rdx));
    rdx = (u64)(rbp + 0x40);
    rax = F_1405B8080_sub_140B3A4A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rcx = (u64)(r14 + 0x50);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(r15));
    *(u16*)(r14 + 0x78) = (u16)((u32)(rax));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x58));
    rax = F_141C48990_sub_140B3A4A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x68));
    rcx = (u64)(r14 + 0x60);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rax = F_141C48990_sub_140B3A4A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x78));
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rcx = (u64)(r14 + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140B3A4A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3A520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141C48990_sub_140B3A520(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x78));
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rcx = (u64)(r14 + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140B3A520(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3A560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rbp = (u64)(rcx);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r15);
    r14 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B3A560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3A560(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) << (7ULL)));
    zf = ((u8)((((u8)(rbx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rbx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140B3A560(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rbp + 0x28);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(r14));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (7ULL)));
    zf = ((u8)((((u8)(r8)) << (7ULL))) == 0); sf = ((u8)((((u8)(r8)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rdx = (u64)(u32)((u8)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u32)(rdx));
    rdx = (u64)(r15);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x30));
    rax = F_141C48990_sub_140B3A560(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x40));
    rcx = (u64)(rbp + 0x38);
    r9 = (u64)(u32)((u8)(r14));
    rdx = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140B3A560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3A630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    r14 = (u64)(rcx);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(r12);
    r15 = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140B3A630(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(r12);
    *(u8*)(r14 + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B3A630(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(r12);
    *(u16*)(r14 + 0x24) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3A630(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B3A630(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) << (5ULL)));
    zf = ((u32)((((u32)(rbx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (5ULL)));
    zf = ((u8)((((u8)(rdi)) << (5ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3A630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(r14 + 0x28);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u8)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (5ULL)));
    zf = ((u8)((((u8)(r8)) << (5ULL))) == 0); sf = ((u8)((((u8)(r8)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rdx = (u64)(u32)((u8)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x50) = (u16)((u32)(rdx));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x30));
    rax = F_141C48990_sub_140B3A630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(r14 + 0x38);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rax = F_141C48990_sub_140B3A630(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x50));
    rcx = (u64)(r14 + 0x48);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140B3A630(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3A690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3A690(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x60));
    return rax;
}

u64 sub_140B3A69F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    rax = F_1405B8080_sub_140B3A69F(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) << (5ULL)));
    zf = ((u32)((((u32)(rbx)) << (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) << (5ULL)));
    zf = ((u8)((((u8)(rdi)) << (5ULL))) == 0); sf = ((u8)((((u8)(rdi)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x40) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3A69F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(r14 + 0x28);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u8)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << (5ULL)));
    zf = ((u8)((((u8)(r8)) << (5ULL))) == 0); sf = ((u8)((((u8)(r8)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rdx = (u64)(u32)((u8)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x50) = (u16)((u32)(rdx));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x30));
    rax = F_141C48990_sub_140B3A69F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x40));
    rcx = (u64)(r14 + 0x38);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rax = F_141C48990_sub_140B3A69F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x50));
    rcx = (u64)(r14 + 0x48);
    r9 = (u64)(u32)((u8)(r15));
    rdx = (u64)(r12);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C48990_sub_140B3A69F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3AD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140B3AE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B3AE60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_140B73A60_sub_140B3AE60(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B3AE60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3AEEC;
    rdi = (u64)(u32)((u32)(rax));
    L_140B3AED0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140C4AC10_sub_140B3AE60(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B3AED0;
    L_140B3AEEC:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3AF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x40) = (u16)((u16)(rbx));
    rax = F_1405B80D0_sub_140B3AF80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x1a) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3AF80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3AF80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3AF80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3AF80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3AF80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_140B3B210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rsi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B3B210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B3B210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140B3B210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    rax = F_1405B8080_sub_140B3B210(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B3B296;
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_140B3B296:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B3B2B9;
    rax = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B3B2B9;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx + 8);
    r9 = (u64)(u32)((u8)(rsi));
    rdx = (u64)(rdi);
    rax = F_141C48990_sub_140B3B210(rcx, rdx, r8, r9);
    L_140B3B2B9:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3B260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbp));
    rax = F_1405B8080_sub_140B3B260(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B3B296;
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u8)(rax));
    L_140B3B296:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B3B2B9;
    rax = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B3B2B9;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx + 8);
    r9 = (u64)(u32)((u8)(rsi));
    rdx = (u64)(rdi);
    rax = F_141C48990_sub_140B3B260(rcx, rdx, r8, r9);
    L_140B3B2B9:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3BF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_140B3C380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140C49850_sub_140B3C380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3C610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    r13 = (u64)(u32)((u8)(r8));
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140B3C610(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140B3D700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B3D700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u8*)(rdi) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3D700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140B3D748(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 1) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3D748(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3D748(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B3D9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3DDA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 6) = (u8)((u8)(rdx));
    *(u8*)(rdi + 5) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3E230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140B3E230(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r14 = (u64)(rdi + 8);
    rcx = (u64)(r14);
    rax = F_1402AE5E0_sub_140B3E230(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3E269;
    rdi = (u64)(u32)((u32)(rax));
    L_140B3E251:;
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA370_sub_140B3E230(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B3E251;
    L_140B3E269:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3E5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(rdx);
    rbx = (u64)(rdx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140B3E810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3E810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3E810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B3E810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B3E810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rbx = (u64)(u32)(rax + rax);
    rax = F_1405B8080_sub_140B3E810(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(rsi + 0x2c);
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B3E810(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x2c) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3EE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    return rax;
}

u64 sub_140B3F007(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140B982A0_sub_140B3F007(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xf0);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B982A0_sub_140B3F007(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3F48B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B3F48B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B3F48B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3F48B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rax = F_1405B8080_sub_140B3F48B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x30);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    *(u8*)(rbx + 0x29) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B98710_sub_140B3F48B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3F530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3F530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3F530(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rbx + 0x28);
    rcx = (u64)(r14);
    rax = F_140B7EB90_sub_140B3F530(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x30)));
    return rax;
}

u64 sub_140B3F810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_140B3F83F;
    rbx = (u64)(u32)((u32)(rax));
    L_140B3F820:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(r13));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_140B40570_sub_140B3F810(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x258ULL)));
    zf = ((u64)(((rdi) + (0x258ULL))) == 0); sf = ((u64)(((rdi) + (0x258ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B3F820;
    L_140B3F83F:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142C1F6A0;
extern u8 g_rip_142C1F6A1;
u64 F_14020ACA0_sub_140B015A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B015A0(u64, u64, u64, u64);
u64 F_140A40A20_sub_140B015A0(u64, u64, u64, u64);
u64 F_140AC1F30_sub_140B015A0(u64, u64, u64, u64);
u64 F_140AEA8B0_sub_140B015A0(u64, u64, u64, u64);
extern u8 g_rip_142C1F0B8;
extern u8 g_rip_142C1F0B9;
u64 F_14020ACA0_sub_140B02188(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B02188(u64, u64, u64, u64);
u64 F_140AB6580_sub_140B02188(u64, u64, u64, u64);
u64 F_140AC2000_sub_140B02188(u64, u64, u64, u64);
u64 F_140AED480_sub_140B02188(u64, u64, u64, u64);
extern u8 g_rip_142C1F010;
extern u8 g_rip_142C1F011;
u64 F_14020ACA0_sub_140B0383C(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B0383C(u64, u64, u64, u64);
u64 F_140A40CA0_sub_140B0383C(u64, u64, u64, u64);
u64 F_140AB70D0_sub_140B0383C(u64, u64, u64, u64);
extern u8 g_rip_142C1FDF8;
extern u8 g_rip_142C1FDF9;
u64 F_14020ACA0_sub_140B04449(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B04449(u64, u64, u64, u64);
u64 F_1408BB680_sub_140B04449(u64, u64, u64, u64);
extern u8 g_rip_142C1ECA9;
u64 F_14020AD90_sub_140B04B81(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B04B81(u64, u64, u64, u64);
u64 F_140AB29E0_sub_140B04B81(u64, u64, u64, u64);
u64 F_140B04CF4_sub_140B04B81(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B04C6F(u64, u64, u64, u64);
u64 F_140AB29E0_sub_140B04C6F(u64, u64, u64, u64);
extern u8 g_rip_142C1EF20;
extern u8 g_rip_142C1EF21;
u64 F_14020ACA0_sub_140B05445(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B05445(u64, u64, u64, u64);
u64 F_140AB7870_sub_140B05445(u64, u64, u64, u64);
u64 F_140B053BC_sub_140B05445(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B077FD(u64, u64, u64, u64);
extern u8 g_rip_142BE6C69;
u64 F_14020ACA0_sub_140B0F9F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B0F9F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B0F9F0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140B10E10(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B10E10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B10E10(u64, u64, u64, u64);
extern u8 g_rip_142C1E520;
u64 F_140209E60_sub_140B12140(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B12140(u64, u64, u64, u64);
u64 F_140A3FEB0_sub_140B12140(u64, u64, u64, u64);
u64 F_140209E60_sub_140B12630(u64, u64, u64, u64);
u64 F_140209E60_sub_140B134D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B134D0(u64, u64, u64, u64);
u64 F_140A3F6A0_sub_140B134D0(u64, u64, u64, u64);
u64 F_140209E60_sub_140B13A30(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B13A30(u64, u64, u64, u64);
u64 F_140A40D00_sub_140B13A30(u64, u64, u64, u64);
extern u8 g_rip_142C1F2F0;
u64 F_140209E60_sub_140B15C40(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B15C40(u64, u64, u64, u64);
u64 F_140A40DD0_sub_140B15C40(u64, u64, u64, u64);
u64 F_140B041B0_sub_140B1E7F0(u64, u64, u64, u64);
u64 F_140B04D10_sub_140B1E7F0(u64, u64, u64, u64);
u64 F_140AF3710_sub_140B1F0C0(u64, u64, u64, u64);
u64 F_140AF3930_sub_140B1F0C0(u64, u64, u64, u64);
u64 F_1409A5350_sub_140B22CF0(u64, u64, u64, u64);
extern u8 g_rip_CDFB35BD;
u64 F_1405B8080_sub_140B256E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B256E0(u64, u64, u64, u64);
u64 F_140B76400_sub_140B256E0(u64, u64, u64, u64);
u64 F_140BE5D50_sub_140B256E0(u64, u64, u64, u64);
extern u8 g_rip_1426EFB70;
u64 F_14020AD90_sub_140B318C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B336E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B336E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3A20E(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B3A20E(u64, u64, u64, u64);
u64 F_140BED800_sub_140B3A20E(u64, u64, u64, u64);
u64 F_140B9C9B0_sub_140B3AE14(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B3C3A0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B3C3A0(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140B3C3A0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3C3A0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B3C3A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_140B3F7A1(u64, u64, u64, u64);

u64 sub_140B015A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(r8 + rcx);
    r8 = (u64)(r9);
    rax = F_140AC1F30_sub_140B015A0(rcx, rdx, r8, r9);
    rbx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x78ULL)));
    rdi = (u64)(rax);
    rax = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(((rbx) + (*(u16*)(r14))));
    zf = ((u64)(((rbx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((long long)(rax) * (long long)(0x78ULL)));
    rbp = (u64)(((rbp) + (*(u16*)(r14))));
    zf = ((u64)(((rbp) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B015F7;
    L_140B015D0:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B015E6;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_140AEA8B0_sub_140B015A0(rcx, rdx, r8, r9);
    L_140B015E6:;
    rdi = (u64)(((rdi) + (0x78ULL)));
    zf = ((u64)(((rdi) + (0x78ULL))) == 0); sf = ((u64)(((rdi) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x78ULL)));
    zf = ((u64)(((rbx) + (0x78ULL))) == 0); sf = ((u64)(((rbx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B015D0;
    rax = (u64)(*(u16*)(r14 + 8));
    L_140B015F7:;
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_140B016DF;
    rdx = (u64)(r8 + r9);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rcx = (u64)(r9);
    rax = F_140A40A20_sub_140B015A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B01638;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F6A0));
    rax = F_14020AD90_sub_140B015A0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    L_140B01638:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F6A0));
    rcx = (u64)((u64)(&g_rip_142C1F6A1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B01666;
    L_140B01650:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B01650;
    L_140B01666:;
    rcx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x78ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C1F6A0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B015A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(rax);
    rbp = (u64)(((long long)(rcx) * (long long)(0x78ULL)));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B016C8;
    L_140B016A1:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B016B7;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_140AEA8B0_sub_140B015A0(rcx, rdx, r8, r9);
    L_140B016B7:;
    rdi = (u64)(((rdi) + (0x78ULL)));
    zf = ((u64)(((rdi) + (0x78ULL))) == 0); sf = ((u64)(((rdi) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x78ULL)));
    zf = ((u64)(((rbx) + (0x78ULL))) == 0); sf = ((u64)(((rbx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B016A1;
    rcx = (u64)(*(u16*)(r14 + 8));
    L_140B016C8:;
    *(u16*)(rsi + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140B016DF:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B0173E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(rdx) * (long long)(0x38ULL)));
    return rax;
}

u64 sub_140B02188(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x45) = (u8)(((*(u8*)(rdi + 0x45)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdi + 0x45)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x45)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rcx + r8*8);
    r8 = (u64)(rbx);
    rax = F_140AC2000_sub_140B02188(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rcx + rcx*4);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(r9 + rdx*8);
    r8 = (u64)(rcx + rcx*4);
    rcx = (u64)(r9 + r8*8);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    r8 = (u64)(rax);
    rax = F_140AB6580_sub_140B02188(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    goto L_140B022A3;
    rbp = (u64)(rbx + r8*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B021F6;
    L_140B021E0:;
    rcx = (u64)(rbx + 0x10);
    rax = F_140AED480_sub_140B02188(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B021E0;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_140B021F6:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B02216;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F0B8));
    rax = F_14020AD90_sub_140B02188(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_140B02216:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F0B8));
    rcx = (u64)((u64)(&g_rip_142C1F0B9));
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B02248;
    L_140B02232:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B02232;
    L_140B02248:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F0B8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B02188(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    r8 = (u64)(rdx + rdx*4);
    rdx = (u64)(rcx + r8*8);
    r8 = (u64)(rax);
    rax = F_140AB6580_sub_140B02188(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (r14)));
    zf = ((u64)(((rcx) & (r14))) == 0); sf = ((u64)(((rcx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    L_140B022A3:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B0383C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A40CA0_sub_140B0383C(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B03862;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F010));
    rax = F_14020AD90_sub_140B0383C(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_140B03862:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F010));
    rcx = (u64)((u64)(&g_rip_142C1F011));
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B03896;
    L_140B03880:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B03880;
    L_140B03896:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F010));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B0383C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*4);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB70D0_sub_140B0383C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B04449(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x3bULL)));
    zf = ((u8)((((u8)(rax)) + (0x3bULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x3bULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*8);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408BB680_sub_140B04449(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_140B04534;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B044A1;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FDF8));
    rax = F_14020AD90_sub_140B04449(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140B044A1:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FDF8));
    rcx = (u64)((u64)(&g_rip_142C1FDF9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B044D6;
    L_140B044C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B044C0;
    L_140B044D6:;
    rcx = (u64)(rdx + rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FDF8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B04449(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*8);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1408BB680_sub_140B04449(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    L_140B04534:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B04B81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B04B81(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdi = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B04C3D;
    rdi = (u64)(*(u16*)(rsi));
    rcx = (u64)(r8 + r8*4);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx + rdx*4);
    rdx = (u64)(*(u16*)(r14));
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B04B81(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rbx + rdi);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB29E0_sub_140B04B81(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_140B04CF4_sub_140B04B81(rcx, rdx, r8, r9);
    L_140B04C3D:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B04C61;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1ECA8));
    rax = F_14020AD90_sub_140B04B81(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140B04C61:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1ECA8));
    rcx = (u64)((u64)(&g_rip_142C1ECA9));
    return rax;
}

u64 sub_140B04C6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B04C96;
    L_140B04C80:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B04C80;
    L_140B04C96:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1ECA8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B04C6F(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*4);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB29E0_sub_140B04C6F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B05445(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) { rcx = (u64)(u32)(*(u16*)(rbp + 0x3345fa43)); }
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C1EF20));
    rax = F_14020AD90_sub_140B05445(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1EF20));
    rcx = (u64)((u64)(&g_rip_142C1EF21));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B05496;
    L_140B05480:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B05480;
    L_140B05496:;
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0xe0ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C1EF20));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B05445(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0xe0ULL)));
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = F_140AB7870_sub_140B05445(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    return F_140B053BC_sub_140B05445(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B05B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rbx) = (u16)(r15);
    *(u16*)(rbx + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 8) = (u16)(r15);
    rax = (u64)(0xfc0fc0fc0fc0fc1ULL);
    rcx = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x208ULL)));
    rbx = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(rdx);
    return rax;
}

u64 sub_140B0705C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rbx = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_140B077FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B077FD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140B08A03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x16) = (u8)(((*(u8*)(rbp - 0x16)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x16)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x16)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B0927C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B0F9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x8d));
    *(u8*)(rcx + 0x8d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x8e));
    *(u8*)(rcx + 0x8e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x8f));
    *(u8*)(rcx + 0x8f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x90));
    *(u8*)(rcx + 0x90) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x91));
    *(u8*)(rcx + 0x91) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x92));
    *(u8*)(rcx + 0x92) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x93));
    *(u8*)(rcx + 0x93) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x94));
    *(u8*)(rcx + 0x94) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x95));
    *(u8*)(rcx + 0x95) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x96));
    *(u8*)(rcx + 0x96) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x97));
    *(u8*)(rcx + 0x97) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x98));
    *(u8*)(rcx + 0x98) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x99));
    *(u8*)(rcx + 0x99) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9a));
    *(u8*)(rcx + 0x9a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9b));
    *(u8*)(rcx + 0x9b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9c));
    *(u8*)(rcx + 0x9c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9d));
    *(u8*)(rcx + 0x9d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9e));
    *(u8*)(rcx + 0x9e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x9f));
    *(u8*)(rcx + 0x9f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa0));
    *(u8*)(rcx + 0xa0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa1));
    *(u8*)(rcx + 0xa1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa2));
    *(u8*)(rcx + 0xa2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa3));
    *(u8*)(rcx + 0xa3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa4));
    *(u8*)(rcx + 0xa4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa5));
    *(u8*)(rcx + 0xa5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa6));
    *(u8*)(rcx + 0xa6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa7));
    *(u8*)(rcx + 0xa7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa8));
    *(u8*)(rcx + 0xa8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xa9));
    *(u8*)(rcx + 0xa9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xaa));
    r14 = (u64)(rdx + 0xe0);
    *(u8*)(rcx + 0xaa) = (u8)((u8)(rax));
    rdi = (u64)(rcx + 0xe0);
    rax = (u64)(u32)(*(u8*)(rdx + 0xab));
    *(u8*)(rcx + 0xab) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xac));
    *(u8*)(rcx + 0xac) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xad));
    *(u8*)(rcx + 0xad) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xae));
    *(u8*)(rcx + 0xae) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xaf));
    *(u8*)(rcx + 0xaf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb0));
    *(u8*)(rcx + 0xb0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb1));
    *(u8*)(rcx + 0xb1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb2));
    *(u8*)(rcx + 0xb2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb3));
    *(u8*)(rcx + 0xb3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb4));
    *(u8*)(rcx + 0xb4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb5));
    *(u8*)(rcx + 0xb5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb6));
    *(u8*)(rcx + 0xb6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb7));
    *(u8*)(rcx + 0xb7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb8));
    *(u8*)(rcx + 0xb8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xb9));
    *(u8*)(rcx + 0xb9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xba));
    *(u8*)(rcx + 0xba) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbb));
    *(u8*)(rcx + 0xbb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbc));
    *(u8*)(rcx + 0xbc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbd));
    *(u8*)(rcx + 0xbd) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbe));
    *(u8*)(rcx + 0xbe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xbf));
    *(u8*)(rcx + 0xbf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc0));
    *(u8*)(rcx + 0xc0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc1));
    *(u8*)(rcx + 0xc1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc2));
    *(u8*)(rcx + 0xc2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc3));
    *(u8*)(rcx + 0xc3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc4));
    *(u8*)(rcx + 0xc4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc5));
    *(u8*)(rcx + 0xc5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc6));
    *(u8*)(rcx + 0xc6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc7));
    *(u8*)(rcx + 0xc7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc8));
    *(u8*)(rcx + 0xc8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xc9));
    *(u8*)(rcx + 0xc9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xca));
    *(u8*)(rcx + 0xca) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0xcb));
    *(u8*)(rcx + 0xcb) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdx + 0xd0));
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0xd8));
    *(u16*)(rcx + 0xd8) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0FEF6;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rcx + 0xe8));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B0FD8B;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rdx*4);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B0F9F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 0xe8) = (u16)(rax);
    goto L_140B0FEF6;
    L_140B0FD8B:;
    r8 = (u64)(*(u16*)(rsi + 0xf0));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rax = (u64)(r8);
    r15 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B0FE12;
    rdi = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx*4);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rdi);
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B0F9F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(rcx + r10*4);
    rdx = (u64)(rcx + rax*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0FE06;
    L_140B0FDF0:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    r8 = (u64)(r8 + 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0FDF0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140B0FE06:;
    *(u16*)(rsi + 0xe8) = (u16)(r10);
    goto L_140B0FEF1;
    L_140B0FE12:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B0FE3B;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B0F9F0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rdx = (u64)(*(u16*)(rbx + 0xe8));
    L_140B0FE3B:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6C68));
    rcx = (u64)((u64)(&g_rip_142BE6C69));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0FE76;
    L_140B0FE60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B0FE60;
    L_140B0FE76:;
    rcx = (u64)(rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE6C68));
    rax = F_14020ACA0_sub_140B0F9F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r10 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0FED9;
    L_140B0FEC0:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rcx));
    r8 = (u64)(r8 + 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0FEC0;
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    L_140B0FED9:;
    *(u16*)(rsi + 0xe8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r10);
    *(u16*)(rsi + 0xf0) = (u16)(rax);
    L_140B0FEF1:;
    r15 = (u64)(*(u16*)(rsp + 0x40));
    L_140B0FEF6:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B10E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x218));
    *(u16*)(rsi + 0x218) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x21c));
    *(u16*)(rsi + 0x21c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x220));
    *(u16*)(rsi + 0x220) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x224));
    *(u16*)(rsi + 0x224) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x228));
    *(u16*)(rsi + 0x228) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x22c));
    *(u16*)(rsi + 0x22c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x230));
    *(u16*)(rsi + 0x230) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x234));
    *(u16*)(rsi + 0x234) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x238));
    *(u16*)(rsi + 0x238) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B11036;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x248));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B10EBE;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rdx*4);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B10E10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 0x248) = (u16)(rax);
    goto L_140B11036;
    L_140B10EBE:;
    r8 = (u64)(*(u16*)(rsi + 0x250));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rax = (u64)(r8);
    r15 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B10F52;
    rdi = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx*4);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rdi);
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B10E10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(*(u16*)(rsi + 0x248));
    r9 = (u64)(rcx + r10*4);
    rdx = (u64)(rcx + rax*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B10F46;
    L_140B10F30:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    r8 = (u64)(r8 + 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B10F30;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140B10F46:;
    *(u16*)(rsi + 0x248) = (u16)(r10);
    goto L_140B11031;
    L_140B10F52:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B10F7B;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B10E10(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rdx = (u64)(*(u16*)(rbx + 0x248));
    L_140B10F7B:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6C68));
    rcx = (u64)((u64)(&g_rip_142BE6C69));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B10FB6;
    L_140B10FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B10FA0;
    L_140B10FB6:;
    rcx = (u64)(rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE6C68));
    rax = F_14020ACA0_sub_140B10E10(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r10 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B11019;
    L_140B11000:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rcx));
    r8 = (u64)(r8 + 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B11000;
    rcx = (u64)(*(u16*)(rbx + 0x248));
    L_140B11019:;
    *(u16*)(rsi + 0x248) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r10);
    *(u16*)(rsi + 0x250) = (u16)(rax);
    L_140B11031:;
    r15 = (u64)(*(u16*)(rsp + 0x40));
    L_140B11036:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B12140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rdi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(((i32)(*(u16*)(rbx + 0x28)) * (i32)(0x20a8ULL)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3FEB0_sub_140B12140(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B1218F;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142C1E520));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B12140(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_140B1218F:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B121A2;
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B12140(rcx, rdx, r8, r9);
    L_140B121A2:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B12630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rbp)); rbp = (u64)(u32)(*(u16*)(rdi - 1)); *(u16*)(rdi - 1) = (u16)(_xt); }
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1264E;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B12630(rcx, rdx, r8, r9);
    L_140B1264E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B134D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rdi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(((i32)(*(u16*)(rbx + 0x38)) * (i32)(0x150ULL)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3F6A0_sub_140B134D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B1351F;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142C1EB90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B134D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    L_140B1351F:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B13532;
    rdx = (u64)(u32)(0x48ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B134D0(rcx, rdx, r8, r9);
    L_140B13532:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B13A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x128));
    rdi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(((i32)(*(u16*)(rbx + 0x130)) * (i32)(0x98ULL)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A40D00_sub_140B13A30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x138)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B13A8E;
    rcx = (u64)(*(u16*)(rbx + 0x128));
    rdx = (u64)((u64)(&g_rip_142C1EB28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B13A30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x128) = (u16)(0ULL);
    L_140B13A8E:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B13AA1;
    rdx = (u64)(u32)(0x140ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B13A30(rcx, rdx, r8, r9);
    L_140B13AA1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B15C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(((i32)(*(u16*)(rbx + 0x30)) * (i32)(0x38ULL)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A40DD0_sub_140B15C40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B15C8C;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142C1F2F0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B15C40(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    L_140B15C8C:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B15C9F;
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140B15C40(rcx, rdx, r8, r9);
    L_140B15C9F:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B1B130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B1DB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)(0xe4ULL);
    rax = (u64)(u32)(*(u16*)(0x64f7a34f1796ae86));
    rsp -= 8; *(u64*)rsp = (u64)(0x70ULL);
    rax = (u64)(rcx + 0x20);
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0xc8ULL);
    L_140B1DB50:;
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rdx + rax + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B1DB50;
    return rax;
}

u64 sub_140B1E7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r11 + 0x128);
    rcx = (u64)(rbx + 0x128);
    rax = F_140B041B0_sub_140B1E7F0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x28ec8348c1ad915f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B04D10_sub_140B1E7F0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1F0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x8bULL)));
    zf = ((u8)((((u8)(rax)) & (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x7d)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x7d)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    return rax;
    *(u8*)(r8 - 0x7d) = (u8)(((*(u8*)(r8 - 0x7d)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x7d)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x7d)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x7d)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) << (0xe8ULL)));
    zf = ((u16)(((*(u16*)(rax)) << (0xe8ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) << (0xe8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rbp + rdi*8 - 1)) * (i32)(0x48ULL)));
    rdx = (u64)(u32)(rbx + 0x48);
    rcx = (u64)(rdi + 0x48);
    rax = F_140AF3710_sub_140B1F0C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x60);
    rcx = (u64)(rdi + 0x60);
    rax = F_140AF3930_sub_140B1F0C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B22630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rax + 0x1046b60f) = (u8)(((*(u8*)(rcx + rax + 0x1046b60f)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rbp + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B22CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rdx = (u64)(r10 + 0xe0);
    rcx = (u64)(r11 + 0xe0);
    rax = F_1409A5350_sub_140B22CF0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B235C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax - 0x18000000));
    *(u16*)(&g_rip_CDFB35BD) = (u16)(((*(u16*)(&g_rip_CDFB35BD)) - (0xd097ULL) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B256E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B256E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B2572F;
    rdi = (u64)(u32)((u32)(rax));
    L_140B25710:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BE5D50_sub_140B256E0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x198ULL)));
    zf = ((u64)(((rbx) + (0x198ULL))) == 0); sf = ((u64)(((rbx) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B25710;
    L_140B2572F:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi - 0x69) = (u16)(((*(u16*)(rdi - 0x69)) + (0x40af6d3aULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) - (0x47ebb0b2ULL) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B256E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x20);
    rcx = (u64)(r14);
    rax = F_140B76400_sub_140B256E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140B2E5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | (0x93ULL)));
    zf = ((u8)(((*(u8*)(rdi)) | (0x93ULL))) == 0); sf = ((u8)(((*(u8*)(rdi)) | (0x93ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x14883) = (u8)((((u8)(*(u8*)(rax + 0x14883)) >> ((0ULL) & 7)) | ((u8)(*(u8*)(rax + 0x14883)) << ((8 - ((0ULL) & 7)) & 7))));
    rax = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_140B318C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B318C0:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B318E3;
    { u8 _a = (u8)(*(u8*)(rbx + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B318E3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426EFB70));
    r8 = (u64)(u32)(0x82ULL);
    rax = F_14020AD90_sub_140B318C0(rcx, rdx, r8, r9);
    L_140B318E3:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B318C0;
    r14 = (u64)(((r14) - (*(u16*)(r12))));
    zf = ((u64)(r14) == (u64)(*(u16*)(r12))); cf = ((u64)(r14) < (u64)(*(u16*)(r12))); sf = ((u64)(((r14) - (*(u16*)(r12)))) >> (63)) & 1; of = 0;
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(r14)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 8) = (u16)(rdx);
    return rax;
}

u64 sub_140B336E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B336E0:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B336E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B336E0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x7b94970f4f5dcdb9));
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1405B8080_sub_140B336E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B336E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B336E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B34988(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rsi + rdi*2) = (u8)((*(u8*)(rsi + rdi*2)) + 1); zf = ((u8)(*(u8*)(rsi + rdi*2)) == 0);
    *(u16*)(0x18245c89489943cc) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140B3A20E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B3A20E(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x38) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x5c8948202d66b97d));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B3A20E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbx + 0x28);
    r8 = (u64)(u32)((u8)(rdi));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140BED800_sub_140B3A20E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B3AE14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140B3AE3D;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u8)(r8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = F_140B9C9B0_sub_140B3AE14(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x48);
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(rsi);
    L_140B3AE3D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B3C3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B3C3A0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u16)(r15));
    rax = F_1405B80D0_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x1c) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u16)(r15));
    rax = F_1405B80D0_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x1e) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u16)(r15));
    rax = F_1405B80D0_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u16)(r15));
    rax = F_1405B80D0_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x22) = (u16)((u16)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x20) = (u8)((u8)(r15));
    rax = F_1405B8080_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    *(u8*)(rdi + 0x99) = (u8)((u8)(rax));
    rcx = (u64)(rsi);
    *(u8*)(rbp + 0x20) = (u8)((u8)(r15));
    rax = F_1405B8080_sub_140B3C3A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (7ULL)));
    zf = ((u8)((((u8)(rcx)) << (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rdi + 0x90)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B3C519;
    *(u8*)(rdi + 0x90) = (u8)((u8)(rax));
    L_140B3C519:;
    rdx = (u64)(rbp + 0x20);
    *(u8*)(rbp + 0x20) = (u8)((u8)(r15));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x20));
    rdx = (u64)(rdi + 0x34);
    rbx = (u64)(u32)(*(u16*)(rdi + 0x34));
    rcx = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    *(u8*)(rdi + 0x98) = (u8)((u8)(rax));
    rax = F_1405B87B0_sub_140B3C3A0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi + 0x34) = (u8)((u8)(r15));
    { u8 _a = (u8)(*(u8*)(rdi + 0x90)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B3C594;
    rdx = (u64)(rdi + 0x78);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140B3C3A0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x88) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140B3C3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rdi + 0x8c) = (u16)((u32)(rax));
    L_140B3C594:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3F7A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x258ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(r14))));
    zf = ((u64)(((rbx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (*(u16*)(r14))));
    zf = ((u64)(((rbp) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B3F7F8;
    rsi = (u64)(rbx + 0x250);
    L_140B3F7C0:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B3F7E0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x258ULL);
    rcx = (u64)(rbx);
    rax = F_1404FF610_sub_140B3F7A1(rcx, rdx, r8, r9);
    *(u16*)(rsi - 0x10) = (u16)(rdi);
    *(u16*)(rsi - 8) = (u16)(rdi);
    *(u16*)(rsi) = (u16)(rdi);
    L_140B3F7E0:;
    rbx = (u64)(((rbx) + (0x258ULL)));
    zf = ((u64)(((rbx) + (0x258ULL))) == 0); sf = ((u64)(((rbx) + (0x258ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x258ULL)));
    zf = ((u64)(((rsi) + (0x258ULL))) == 0); sf = ((u64)(((rsi) + (0x258ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B3F7C0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    L_140B3F7F8:;
    rbp = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(r14 + 8) = (u16)(r15);
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

extern u8 g_rip_142C1EE80;
extern u8 g_rip_142C1EE81;
u64 F_14020ACA0_sub_140B03D69(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B03D69(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B03D69(u64, u64, u64, u64);
extern u8 g_rip_142C1E5D0;
extern u8 g_rip_142C1E5D1;
u64 F_14020ACA0_sub_140B0A430(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B0A430(u64, u64, u64, u64);
extern u8 g_rip_142C1FD90;
extern u8 g_rip_142C1FD91;
u64 F_14020ACA0_sub_140B0A7A8(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B0A7A8(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B0A7A8(u64, u64, u64, u64);
extern u8 g_rip_142C1DEF8;
extern u8 g_rip_142C1DEF9;
u64 F_14020ACA0_sub_140B0AB87(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B0AB87(u64, u64, u64, u64);
u64 F_1402240A0_sub_140B0AB87(u64, u64, u64, u64);
u64 F_140A41360_sub_140B0AB87(u64, u64, u64, u64);
u64 F_140AC34C0_sub_140B0AB87(u64, u64, u64, u64);
u64 F_140AC7BD0_sub_140B0AB87(u64, u64, u64, u64);
u64 F_140B0ADB6_sub_140B0AB87(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
extern u8 g_rip_142BE6BE0;
u64 F_14020AD90_sub_140B0C762(u64, u64, u64, u64);
u64 F_140443350_sub_140B0C762(u64, u64, u64, u64);
u64 F_140A420E0_sub_140B0C762(u64, u64, u64, u64);
u64 F_140B62AC0_sub_140B0C762(u64, u64, u64, u64);
u64 F_140B663C0_sub_140B0C762(u64, u64, u64, u64);
extern u8 g_rip_142C1FD60;
extern u8 g_rip_142C1FD61;
u64 F_14020ACA0_sub_140B0D500(u64, u64, u64, u64);
u64 F_14020AD90_sub_140B0D500(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140B0D500(u64, u64, u64, u64);
u64 F_140C496E0_sub_140B1A190(u64, u64, u64, u64);
u64 F_1402B9230_sub_140B1E2A0(u64, u64, u64, u64);
u64 F_140AFB7C0_sub_140B22A40(u64, u64, u64, u64);
u64 F_1409DD190_sub_140B22A90(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B248C0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B248C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B248C0(u64, u64, u64, u64);
u64 F_140A9DAA0_sub_140B248C0(u64, u64, u64, u64);
u64 F_140B74BB0_sub_140B248C0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B25000(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B26160(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B27594(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B27594(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B275D0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B2AAB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2AAB0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B2AB60(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2AB60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140B2B460(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140B2B460(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2B650(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B2B650(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2B69D(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2BB10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2CE60(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B2CE60(u64, u64, u64, u64);
u64 F_1402AA370_sub_140B2EE9D(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B2EE9D(u64, u64, u64, u64);
u64 F_140B3B190_sub_140B300B0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B35A70(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140B35A70(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B35AC3(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B36A00(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B36A00(u64, u64, u64, u64);
u64 F_1402C8CF0_sub_140B3E720(u64, u64, u64, u64);
u64 F_1405B8120_sub_140B3E720(u64, u64, u64, u64);

u64 sub_140B03D69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rdi));
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbx);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((r14) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((r14) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rax = F_1404FEE30_sub_140B03D69(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(r14 + rbx);
    rax = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r9);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rsi))));
    zf = ((u64)(((r8) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rsi))));
    zf = ((u64)(((rax) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B03DC8;
    L_140B03DB0:;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B03DB0;
    r9 = (u64)(*(u16*)(rsi + 8));
    L_140B03DC8:;
    *(u16*)(rdi + 8) = (u16)(r9);
    goto L_140B03E9A;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B03DF7;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1EE80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B03D69(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rsi + 8));
    L_140B03DF7:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1EE80));
    rdx = (u64)((u64)(&g_rip_142C1EE81));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B03E26;
    L_140B03E10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B03E10;
    L_140B03E26:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1EE80));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B03D69(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    r10 = (u64)(rax);
    r9 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    r8 = (u64)(r9);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B03E88;
    L_140B03E70:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B03E70;
    r9 = (u64)(*(u16*)(rsi + 8));
    L_140B03E88:;
    *(u16*)(rdi + 8) = (u16)(r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r10);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_140B03E9A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)(0x50ULL);
    return rax;
}

u64 sub_140B0A430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140B0A430:;
    xmm[0] = (u64)(*(u16*)(rax));
    r8 = (u64)(r8 + 0x18);
    *(u16*)(r8 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0A430;
    r10 = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140B0A536;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B0A481;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1E5D0));
    rax = F_14020AD90_sub_140B0A430(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140B0A481:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1E5D0));
    rcx = (u64)((u64)(&g_rip_142C1E5D1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0A4B6;
    L_140B0A4A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B0A4A0;
    L_140B0A4B6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1E5D0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B0A430(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0A524;
    L_140B0A500:;
    xmm[0] = (u64)(*(u16*)(rdx));
    r8 = (u64)(r8 + 0x18);
    *(u16*)(r8 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0A500;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140B0A524:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140B0A536:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B0A7A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsi));
    rcx = (u64)(r8 + r8*2);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B0A7A8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rax*4);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0A831;
    L_140B0A810:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0A810;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140B0A831:;
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140B0A913;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B0A85E;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FD90));
    rax = F_14020AD90_sub_140B0A7A8(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140B0A85E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FD90));
    rcx = (u64)((u64)(&g_rip_142C1FD91));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0A896;
    L_140B0A880:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B0A880;
    L_140B0A896:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FD90));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B0A7A8(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0A901;
    L_140B0A8E0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0A8E0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140B0A901:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140B0A913:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B0AB87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x88) = (u16)(rbx);
    *(u16*)(rsp + 0x90) = (u16)(rbp);
    *(u16*)(rsp + 0x98) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    r12 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (6ULL)));
    zf = ((u64)(((r8) << (6ULL))) == 0); sf = ((u64)(((r8) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B0AC84;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(r8 + rcx);
    r8 = (u64)(r9);
    rax = F_140AC34C0_sub_140B0AB87(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 8));
    rbx = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(rdx);
    rbp = (u64)(((rbp) << (6ULL)));
    zf = ((u64)(((rbp) << (6ULL))) == 0); sf = ((u64)(((rbp) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (*(u16*)(r15))));
    zf = ((u64)(((rbp) + (*(u16*)(r15)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(r15)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (6ULL)));
    zf = ((u64)(((rbx) << (6ULL))) == 0); sf = ((u64)(((rbx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(r15))));
    zf = ((u64)(((rbx) + (*(u16*)(r15)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r15)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0AC7B;
    rdi = (u64)(rax + 0x10);
    L_140B0AC10:;
    rsi = (u64)(rdi - 0x10);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0AC6A;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rsi) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi - 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0AC4A;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140B0AB87(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    L_140B0AC4A:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_140AC7BD0_sub_140B0AB87(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    L_140B0AC6A:;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0AC10;
    rdx = (u64)(*(u16*)(r15 + 8));
    L_140B0AC7B:;
    *(u16*)(r14 + 8) = (u16)(rdx);
    return F_140B0ADB6_sub_140B0AB87(rcx, rdx, r8, r9);
    L_140B0AC84:;
    rdx = (u64)(r8 + r9);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x80));
    rcx = (u64)(r9);
    rax = F_140A41360_sub_140B0AB87(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B0ACBF;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1DEF8));
    rax = F_14020AD90_sub_140B0AB87(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbx);
    L_140B0ACBF:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1DEF8));
    rdx = (u64)((u64)(&g_rip_142C1DEF9));
    rcx = (u64)(*(u16*)(r15 + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0ACF6;
    L_140B0ACE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B0ACE0;
    L_140B0ACF6:;
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1DEF8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B0AB87(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r15));
    r13 = (u64)(rax);
    return rax;
}

u64 sub_140B0C762(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rdx + 0x50);
    rax = (u64)(u32)(*(u8*)(rdx + 0x3e));
    rsi = (u64)(rcx + 0x50);
    *(u8*)(rcx + 0x3e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3f));
    *(u8*)(rcx + 0x3f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x40));
    *(u8*)(rcx + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x41));
    *(u8*)(rcx + 0x41) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x42));
    *(u8*)(rcx + 0x42) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x43));
    *(u8*)(rcx + 0x43) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x44));
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x45));
    *(u8*)(rcx + 0x45) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x46));
    *(u8*)(rcx + 0x46) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x47));
    *(u8*)(rcx + 0x47) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x48));
    *(u8*)(rcx + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x49));
    *(u8*)(rcx + 0x49) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4a));
    *(u8*)(rcx + 0x4a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4b));
    *(u8*)(rcx + 0x4b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x4c));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0C807;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B0C7FC;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6BE0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B0C762(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140B0C7FC:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B62AC0_sub_140B0C762(rcx, rdx, r8, r9);
    L_140B0C807:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x68));
    rbp = (u64)(rdi + 0xc8);
    *(u8*)(rbx + 0x68) = (u8)((u8)(rax));
    rsi = (u64)(rbx + 0xc8);
    rax = (u64)(u32)(*(u16*)(rdi + 0x6c));
    *(u16*)(rbx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x70));
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x74));
    *(u16*)(rbx + 0x74) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x7c));
    *(u16*)(rbx + 0x7c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rbx + 0x80) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x90));
    *(u16*)(rbx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x94));
    *(u16*)(rbx + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x98));
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x9c));
    *(u8*)(rbx + 0x9c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xa0));
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xa4));
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xa8));
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0xac));
    *(u8*)(rbx + 0xac) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0xad));
    *(u8*)(rbx + 0xad) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0xb0));
    *(u16*)(rbx + 0xb0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0xb8));
    *(u16*)(rbx + 0xb8) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xbc));
    *(u16*)(rbx + 0xbc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc0));
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc4));
    *(u16*)(rbx + 0xc4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0C90D;
    rcx = (u64)(rsi);
    rax = F_140A420E0_sub_140B0C762(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B663C0_sub_140B0C762(rcx, rdx, r8, r9);
    L_140B0C90D:;
    rbp = (u64)(rdi + 0xe0);
    rsi = (u64)(rbx + 0xe0);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0C94F;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140B0C944;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140B0C762(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140B0C944:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140443350_sub_140B0C762(rcx, rdx, r8, r9);
    L_140B0C94F:;
    rax = (u64)(u32)(*(u16*)(rdi + 0xf8));
    rcx = (u64)(rbx + 0x108);
    *(u16*)(rbx + 0xf8) = (u16)((u32)(rax));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0xfc));
    *(u16*)(rbx + 0xfc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x100));
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)(rdi + 0x108);
    L_140B0C990:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B0C990;
    xmm[0] = (u64)(*(u16*)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B0D500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0xa0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0xb0));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 0xc0));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(rsi + 0x16c);
    L_140B0D560:;
    rax = (u64)(u32)(*(u8*)(rdx + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + rcx + 1));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B0D560;
    r14 = (u64)(r15 + 0x370);
    rbx = (u64)(rsi + 0x370);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0D796;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x378));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B0D5E4;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdx + rdx*2);
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140B0D500(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 0x378) = (u16)(rax);
    goto L_140B0D796;
    L_140B0D5E4:;
    r8 = (u64)(*(u16*)(rsi + 0x380));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rax = (u64)(r8);
    rbp = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140B0D6AF;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rcx + rcx*2);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax*4);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140B0D500(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r9 = (u64)(rbx + rdi);
    r11 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r11 + r11*2);
    r10 = (u64)(rdx + rax*4);
    rax = (u64)(*(u16*)(rsi + 0x378));
    rcx = (u64)(rax + rax*2);
    r8 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0D6A3;
    L_140B0D680:;
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0D680;
    r11 = (u64)(*(u16*)(r14 + 8));
    L_140B0D6A3:;
    *(u16*)(rsi + 0x378) = (u16)(r11);
    goto L_140B0D78C;
    L_140B0D6AF:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140B0D6D6;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1FD60));
    rax = F_14020AD90_sub_140B0D500(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r15 + 0x378));
    L_140B0D6D6:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FD60));
    rcx = (u64)((u64)(&g_rip_142C1FD61));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B0D706;
    L_140B0D6F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140B0D6F0;
    L_140B0D706:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FD60));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140B0D500(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B0D774;
    L_140B0D750:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B0D750;
    r10 = (u64)(*(u16*)(r15 + 0x378));
    L_140B0D774:;
    *(u16*)(rsi + 0x378) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r11);
    *(u16*)(rsi + 0x380) = (u16)(rax);
    L_140B0D78C:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    L_140B0D796:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x388));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x388) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x38c));
    *(u16*)(rsi + 0x38c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(r15 + 0x390));
    *(u16*)(rsi + 0x390) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r15 + 0x3a0));
    *(u16*)(rsi + 0x3a0) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B1A190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140C496E0_sub_140B1A190(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B1A390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1A510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp) = (u16)(rax);
    *(u16*)(rsp + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x22d) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x2c) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x230) = (u16)(rax);
    *(u16*)(rcx + 0x238) = (u16)((u32)(rax));
    *(u8*)(rcx + 0x23c) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1A590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x12ULL);
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x90) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0xa0) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140B1A790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rdi)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rdi)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rdi)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(((*(u8*)(rsp + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    *(u8*)(rbx + 0xd8) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x88) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B1A800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rbp));
    *(u8*)(rdi + 0x34) = (u8)((u8)(rbp));
    *(u16*)(rdi + 0x38) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140B1BD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x60) = (u8)(((*(u8*)(rax - 0x60)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rdx + 0x60) = (u16)(xmm[0]);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140B1C250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140B1C7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_140B1CF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    *(u16*)(r8 + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)(*(u16*)(rdx + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 0x14));
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x2c));
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140B1D0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    xmm[0] = (u64)(*(u16*)(rax + 0x14));
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_140B1E2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x47) = (u8)(((*(u8*)(r9 - 0x47)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9 - 0x47)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x47)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    r10 = (u64)(rcx);
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    r11 = (u64)(rdx);
    rax = (u64)(u32)(*(u16*)(rdx + 0x8c));
    *(u16*)(rcx + 0x8c) = (u16)((u32)(rax));
    rax = (u64)(rdx + 0x90);
    rcx = (u64)(u32)((u32)(r9));
    L_140B1E2D0:;
    r8 = (u64)(r8 + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(r8 - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(r8 - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(r8 - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(r8 - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(r8 - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(r8 - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(r8 - 0x20) = (u16)(xmm[0]);
    *(u16*)(r8 - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B1E2D0;
    rax = (u64)(u32)(*(u8*)(rax));
    rdx = (u64)(r10 + 0x90);
    *(u8*)(r8) = (u8)((u8)(rax));
    rax = (u64)(rsp + 0x20);
    L_140B1E340:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B1E340;
    rcx = (u64)(u32)(*(u8*)(rax));
    r8 = (u64)(u32)(r9 + 0x63);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rcx = (u64)(r10 + 0x28);
    rdx = (u64)(r11 + 0x28);
    L_140B1E3B0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B1E3D0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B1E3B0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B1E3D0:;
    rdx = (u64)(r11 + 0x198);
    rcx = (u64)(r10 + 0x198);
    rax = F_1402B9230_sub_140B1E2A0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x138ULL)));
    zf = ((u64)(((rsp) + (0x138ULL))) == 0); sf = ((u64)(((rsp) + (0x138ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140B1EED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x1b8));
    xmm[2] = (u64)(*(u16*)(rdi + 0x1c8));
    xmm[3] = (u64)(*(u16*)(rdi + 0x1d8));
    xmm[0] = (u64)(*(u16*)(rdi + 0x1e8));
    *(u16*)(rbx + 0x1b8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x1c8) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x1d8) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x1e8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x1f0));
    xmm[2] = (u64)(*(u16*)(rdi + 0x200));
    xmm[3] = (u64)(*(u16*)(rdi + 0x210));
    xmm[0] = (u64)(*(u16*)(rdi + 0x220));
    *(u16*)(rbx + 0x1f0) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x200) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x210) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x220) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x228));
    xmm[2] = (u64)(*(u16*)(rdi + 0x238));
    xmm[3] = (u64)(*(u16*)(rdi + 0x248));
    xmm[0] = (u64)(*(u16*)(rdi + 0x258));
    *(u16*)(rbx + 0x228) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x238) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x248) = (u16)(xmm[3]);
    *(u16*)(rbx + 0x258) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B1EFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140B1F100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140B1F140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x38) = (u8)(((*(u8*)(rdx + 0x38)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[1] = (u64)(*(u16*)(rdx + 0x48));
    xmm[2] = (u64)(*(u16*)(rdx + 0x58));
    xmm[3] = (u64)(*(u16*)(rdx + 0x68));
    xmm[4] = (u64)(*(u16*)(rdx + 0x78));
    xmm[5] = (u64)(*(u16*)(rdx + 0x88));
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x48) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x58) = (u16)(xmm[2]);
    *(u16*)(rcx + 0x68) = (u16)(xmm[3]);
    *(u16*)(rcx + 0x78) = (u16)(xmm[4]);
    *(u16*)(rcx + 0x88) = (u16)(xmm[5]);
    return rax;
    return rax;
}

u64 sub_140B1F580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x58) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x68) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140B210A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    xmm[2] = (u64)(*(u16*)(rdx + 0x40));
    xmm[3] = (u64)(*(u16*)(rdx + 0x50));
    xmm[4] = (u64)(*(u16*)(rdx + 0x60));
    return rax;
}

u64 sub_140B21730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u8*)(rcx + 0x20) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x3c));
    return rax;
}

u64 sub_140B21910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x2c));
    xmm[0] = (u64)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    { u8 _a = (u8)(*(u8*)(rcx + 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140B22990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rcx + 0x30);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rsi = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    rsi = (u64)(((rsi) - (rcx)));
    zf = ((u64)(rsi) == (u64)(rcx)); cf = ((u64)(rsi) < (u64)(rcx)); sf = ((u64)(((rsi) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    rdi = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + rbx - 0x10));
    return rax;
}

u64 sub_140B22A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AFB7C0_sub_140B22A40(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140B22A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x85ULL)));
    zf = ((u8)((((u8)(rax)) & (0x85ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x85ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0 + 0x33) = (u8)(((*(u8*)(rax + 0 + 0x33)) << (0xc0ULL)));
    zf = ((u8)(((*(u8*)(rax + 0 + 0x33)) << (0xc0ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0 + 0x33)) << (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1409DD190_sub_140B22A90(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx + 0x2c);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rdi + 0x2c);
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    r8 = (u64)(u32)(0x200ULL);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x23c));
    *(u8*)(rbx + 0x23c) = (u8)((u8)(rax));
    L_140B22AF0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B22B10;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B22AF0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140B22B10:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x22d));
    *(u8*)(rbx + 0x22d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x230));
    *(u16*)(rbx + 0x230) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x234));
    *(u16*)(rbx + 0x234) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x238));
    *(u16*)(rbx + 0x238) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B22D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140B22D9A;
    *(u8*)(rcx + 0xb0) = (u8)((u8)(rax));
    L_140B22D9A:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x210));
    { u8 _a = (u8)(*(u8*)(rcx + 0x210)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140B22DAF;
    *(u8*)(rcx + 0x210) = (u8)((u8)(rax));
    L_140B22DAF:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx + 0xb8);
    rdi = (u64)(rcx + 0xb8);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x48));
    *(u16*)(rcx + 0x48) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x68));
    *(u16*)(rcx + 0x68) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x78));
    return rax;
}

u64 sub_140B248C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B248C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B248C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x30) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rdx + 0x79821c7)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u8)(r8));
    rax = F_1405B8080_sub_140B248C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B248C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rdi + 0x28);
    rcx = (u64)(r14);
    rax = F_140B74BB0_sub_140B248C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B2498C;
    rdi = (u64)(u32)((u32)(rax));
    L_140B24970:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140A9DAA0_sub_140B248C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B24970;
    L_140B2498C:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B25000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    r15 = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140B25000(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25000(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140B25000(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    return rax;
}

u64 sub_140B26160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B26160(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B27594(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B88B0_sub_140B27594(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B27594(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140B275D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B275D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B275D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B275D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B2AAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B2AAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B2AAB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x3c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B2AAB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B2AAB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B2AAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402AA370_sub_140B2AAB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140B2AB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140B2AB60(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2AB60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140B2B460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xc4) = (u16)(xmm[0]);
    *(u8*)(rbp + 0x10) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140B2B460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rsi + 0x24);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140B2B460(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + rsi + 0x24) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2B650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B2B67E;
    r8 = (u64)(u32)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdx + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdx + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_1405B88B0_sub_140B2B650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140B2B67E:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B2B650(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2B650(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2B650(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2B650(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2B69D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2B69D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2B69D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2B69D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B2BB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x24) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x20));
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbx);
    *(u16*)(rax + 0x2c) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x34) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x3c) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x44) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x4c) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(0ULL);
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2BB10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x20));
    xmm[0] = (u64)(*(u16*)(rbp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x58) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140B2CE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(rbp + 0x38);
    rax = F_1405B88B0_sub_140B2CE60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x38));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rdx = (u64)(rbp + 0x30);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rax + 0xc) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x14) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x1c) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140B2CE60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140B2EE9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rbp);
    rax = F_1402AA370_sub_140B2EE9D(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140B2EE9D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_140B300B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x29) = (u8)(((i32)(*(u8*)(rsi + 0x29)) >> (0x8bULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rsi + 0x29)) >> (0x8bULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rsi + 0x29)) >> (0x8bULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    L_140B300C0:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B3B190_sub_140B300B0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B300C0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B35A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(rdx);
    rbx = (u64)(rdx);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B35AAE;
    r8 = (u64)(u32)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdx + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdx + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdx + 0x1c)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rsp + 0x48);
    rax = F_1405B88B0_sub_140B35A70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140B35AAE:;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1405B8120_sub_140B35A70(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B35A70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x20));
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B35AC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B35AC3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x20));
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 4) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B36A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x64) = (u8)(((*(u8*)(rcx + rcx*4 + 0x64)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140B36A00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(0);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140B36A00(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r15 + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140B36A00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15 + 0x30);
    rax = F_1402C8CF0_sub_140B36A00(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B36A00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    r14 = (u64)(r15 + 0x48);
    rcx = (u64)(r14);
    rax = F_1402C8CF0_sub_140B36A00(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(r15 + 0x38)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B36AA7;
    rbx = (u64)(u32)((u32)(r12));
    L_140B36A82:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B36A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x30));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B36A82;
    L_140B36AA7:;
    rsi = (u64)((long long)(short)(*(u16*)(r15 + 0x50)));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B36AE4;
    rbx = (u64)(r12);
    L_140B36AC0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140B36A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B36AC0;
    L_140B36AE4:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140B3C230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x58) = (u16)(xmm[0]);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140B3E720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsp))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsp)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140B3E757;
    rax = (u64)(rcx + 0x18);
    L_140B3E730:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B3E74A;
    xmm[0] = (u64)(0);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(r13);
    *(u16*)(rax - 8) = (u16)(r13);
    *(u16*)(rax) = (u16)(r13);
    L_140B3E74A:;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140B3E730;
    L_140B3E757:;
    *(u16*)(r12 + 8) = (u16)(rdi);
    r15 = (u64)((long long)(short)(*(u16*)(r14 + 0x28)));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3E7EF;
    r14 = (u64)(r13);
    L_140B3E770:;
    rdi = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140B3E720(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(rdi + r14) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rax = F_1405B8120_sub_140B3E720(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)(rdi + r14);
    rcx = (u64)(rsi + 8);
    rax = F_1402C8CF0_sub_140B3E720(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(short)(*(u16*)(rdi + r14 + 0x10)));
    rbx = (u64)(r13);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140B3E7E5;
    L_140B3E7C0:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    rcx = (u64)(rbp);
    rax = F_1405B8120_sub_140B3E720(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140B3E7C0;
    L_140B3E7E5:;
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140B3E770;
    L_140B3E7EF:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
