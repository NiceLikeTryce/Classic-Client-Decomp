#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

bool sub_140A8E940(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31d9);
    return true;
}

bool sub_140A8F290(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x32dc);
    return true;
}

bool sub_140A92360(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31e3);
    return true;
}

bool sub_140A92760(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31bf);
    return true;
}

bool sub_140A93540(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x31f8);
    return true;
}

bool sub_140A935A0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x32db);
    return true;
}

bool sub_140A936E0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3187);
    return true;
}

bool sub_140A93AE0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3217);
    return true;
}

bool sub_140A93B40(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x321b);
    return true;
}

bool sub_140AA1C00(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3544);
    return true;
}

bool sub_140AA1F10(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3562);
    return true;
}

bool sub_140AA37A0(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x34d7);
    return true;
}

bool sub_140AA3B80(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3542);
    return true;
}

struct Elem42 {
    u8 data[0x128];
};

extern void dtor_elem42(Elem42* p);

void sub_140AAFF90(Elem42* begin, Elem42* end) {
    for (Elem42* p = begin; p != end; ++p) {
        if (p) {
            dtor_elem42(p);
        }
    }
}

extern void helper_write_ptr42(void* arg, void* p);

bool sub_140A91570(u8* self, void* arg) {
    helper_u32(arg, 0x32bd);
    helper_write_ptr42(arg, self + 0x20);
    return true;
}

extern void init_42(void* self, u32 a2, u32 a3, u32 a4, u32 a5);

void* sub_140AA67D0(void* self, u32 a2, u32 a3, u32 a4) {
    init_42(self, a2, a3, a4, 0x7fffffff);
    return self;
}

extern void helper_write_u32_42(void* p, u32 val);

bool sub_140A90850(u8* self, void* dst) {
    helper_u32(dst, 0x31ca);
    helper_write_u32_42(dst, **reinterpret_cast<u32**>(self + 0x20));
    return true;
}

bool sub_140A94780(u8* self, void* dst) {
    helper_u32(dst, 0x322f);
    helper_write_u32_42(dst, **reinterpret_cast<u32**>(self + 0x20));
    return true;
}

bool sub_140AA52F0(u8* self, void* dst) {
    helper_u32(dst, 0x34fa);
    helper_write_u32_42(dst, **reinterpret_cast<u32**>(self + 0x20));
    return true;
}

struct Pod16_42 { u64 lo, hi; };
extern void helper_pod16_42(void* dst, void* src);

bool sub_140A884D0(u8* dst, u8* src) {
    *reinterpret_cast<Pod16_42*>(dst + 0x38) = *reinterpret_cast<Pod16_42*>(src + 0x38);
    helper_pod16_42(dst + 0x20, src + 0x20);
    return true;
}

extern void wr_ptr_42(void* dst, void* p);
extern void wr_f32_42(void* dst, f32 v);

bool sub_140A8ECA0(u8* self, void* dst) {
    helper_u32(dst, 0x31d3);
    wr_ptr_42(dst, self + 0x20);
    wr_f32_42(dst, *reinterpret_cast<f32*>(self + 0x30));
    wr_f32_42(dst, *reinterpret_cast<f32*>(self + 0x34));
    wr_f32_42(dst, *reinterpret_cast<f32*>(self + 0x38));
    return true;
}

extern void wr_u8_42(void* dst, u8 v);

bool sub_140A8F930(u8* self, void* dst) {
    helper_u32(dst, 0x325b);
    wr_ptr_42(dst, self + 0x20);
    helper_write_u32_42(dst, *reinterpret_cast<u32*>(self + 0x30));
    helper_write_u32_42(dst, *reinterpret_cast<u32*>(self + 0x34));
    return true;
}

bool sub_140A90890(u8* self, void* dst) {
    helper_u32(dst, 0x3206);
    helper_write_u32_42(dst, **reinterpret_cast<u32**>(self + 0x20));
    return true;
}

bool sub_140A92530(u8* self, void* dst) {
    helper_u32(dst, 0x31db);
    wr_ptr_42(dst, self + 0x20);
    wr_f32_42(dst, *reinterpret_cast<f32*>(self + 0x30));
    wr_f32_42(dst, *reinterpret_cast<f32*>(self + 0x34));
    wr_f32_42(dst, *reinterpret_cast<f32*>(self + 0x38));
    return true;
}

bool sub_140A93FA0(u8* self, void* dst) {
    helper_u32(dst, 0x31ae);
    wr_ptr_42(dst, self + 0x20);
    wr_ptr_42(dst, self + 0x30);
    helper_write_u32_42(dst, *reinterpret_cast<u32*>(self + 0x40));
    return true;
}

bool sub_140AA3200(u8* self, void* dst) {
    helper_u32(dst, 0x34bf);
    wr_ptr_42(dst, self + 0x20);
    wr_u8_42(dst, self[0x30]);
    wr_u8_42(dst, self[0x31]);
    return true;
}

bool sub_140AA3960(u8* self, void* dst) {
    helper_u32(dst, 0x3537);
    wr_ptr_42(dst, self + 0x20);
    helper_write_u32_42(dst, *reinterpret_cast<u32*>(self + 0x30));
    helper_write_u32_42(dst, *reinterpret_cast<u32*>(self + 0x34));
    return true;
}


extern u8 vt_sub_140A9BA20;

extern u8 vt_sub_140A9AD30;
u8* sub_140A9AD30(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A9AD30; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }

extern u8 g1_sub_140AA9D60, g2_sub_140AA9D60;
u8* sub_140AA9D60(void* a, u8* b) { *reinterpret_cast<void**>(b + 8) = a; *reinterpret_cast<void**>(b) = &g1_sub_140AA9D60; *reinterpret_cast<void**>(b + 0x10) = &g2_sub_140AA9D60; return b; }

extern u8 vt_sub_140A3C850;
u8* sub_140A3C850(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A3C850; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A3CA70;
u8* sub_140A3CA70(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A3CA70; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A3CB00;
u8* sub_140A3CB00(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A3CB00; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A53520;
u8* sub_140A53520(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A53520; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A55720;
u8* sub_140A55720(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A55720; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A576E0;
u8* sub_140A576E0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A576E0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A58940;
u8* sub_140A58940(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A58940; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A7EE50;
u8* sub_140A7EE50(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A7EE50; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A802E0;
u8* sub_140A802E0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A802E0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A97F60;
u8* sub_140A97F60(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A97F60; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A9A660;
u8* sub_140A9A660(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A9A660; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A9A9D0;
u8* sub_140A9A9D0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A9A9D0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A9B970;
u8* sub_140A9B970(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A9B970; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_140A9BA40;
u8* sub_140A9BA40(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A9BA40; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 g1_sub_140AA9D20, g2_sub_140AA9D20;
u8* sub_140AA9D20(void* a, u8* b) { *reinterpret_cast<void**>(b + 8) = a; *reinterpret_cast<void**>(b) = &g1_sub_140AA9D20; *reinterpret_cast<void**>(b + 0x10) = &g2_sub_140AA9D20; return b; }
extern u8 g1_sub_140AA9D40, g2_sub_140AA9D40;
u8* sub_140AA9D40(void* a, u8* b) { *reinterpret_cast<void**>(b + 8) = a; *reinterpret_cast<void**>(b) = &g1_sub_140AA9D40; *reinterpret_cast<void**>(b + 0x10) = &g2_sub_140AA9D40; return b; }
extern u8 vt_sub_140AC8EF0;
u8* sub_140AC8EF0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_140AC8EF0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 g1_sub_140C79620, g2_sub_140C79620;
u8* sub_140C79620(void* a, u8* b) { *reinterpret_cast<void**>(b + 8) = a; *reinterpret_cast<void**>(b) = &g1_sub_140C79620; *reinterpret_cast<void**>(b + 0x10) = &g2_sub_140C79620; return b; }
extern u8 vt_sub_1424C0FF0;
u8* sub_1424C0FF0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424C0FF0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_1424C2460;
u8* sub_1424C2460(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424C2460; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_1424C4190;
u8* sub_1424C4190(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424C4190; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_1424C7FA0;
u8* sub_1424C7FA0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424C7FA0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_1424DA2B0;
u8* sub_1424DA2B0(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424DA2B0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_1424DA310;
u8* sub_1424DA310(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424DA310; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }
extern u8 vt_sub_1424DA350;
u8* sub_1424DA350(u8* p, u32 c) { *reinterpret_cast<void**>(p) = &vt_sub_1424DA350; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *reinterpret_cast<u32*>(b) = c; return p; }

extern u8 vt_sub_140AA7D50;
u8* sub_140AA7D50(u8* p, u32 a, u8 b) { *reinterpret_cast<void**>(p) = &vt_sub_140AA7D50; u8* e = p + 0x10; *reinterpret_cast<u8**>(p + 8) = e; *reinterpret_cast<u32*>(e) = a; e[4] = b; return p; }

bool sub_140A9D2C0(u8* d, u8* s) { d[0x20] = s[0x20]; d[0x21] = s[0x21]; d[0x22] = s[0x22]; d[0x23] = s[0x23]; return true; }

extern u8 vt_sub_140A9B010;
u8* sub_140A9B010(u8* p, u32 b, u8 c) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &vt_sub_140A9B010; *reinterpret_cast<u32*>(p + 0x20) = b; p[0x24] = c; return p; }

extern u8 vt_sub_140A80A20;

extern u8 g_sub_140A97A90; extern void A_sub_140A97A90(void*, void*, i32, u32); void sub_140A97A90(u8* a, u8* b) { for (; a != b; a += 0x20) { if (*reinterpret_cast<long long*>(a + 0x18) >= 0) { A_sub_140A97A90(*reinterpret_cast<void**>(a + 8), &g_sub_140A97A90, -6, 0); *reinterpret_cast<u64*>(a + 8) = 0; } } }

extern u8 vt_sub_140AA7EC0; struct S_sub_140AA7EC0 { void* a; u8 b; }; u8* sub_140AA7EC0(u8* p, u8 d, void* e) { *reinterpret_cast<void**>(p) = &vt_sub_140AA7EC0; S_sub_140AA7EC0* s = reinterpret_cast<S_sub_140AA7EC0*>(p + 0x10); *reinterpret_cast<S_sub_140AA7EC0**>(p + 8) = s; s->a = e; s->b = d; return p; }

extern void A_sub_140AA8FD0(void*); void sub_140AA8FD0(u8* p) { p[0] = 0; *reinterpret_cast<u64*>(p + 4) = 0; *reinterpret_cast<u32*>(p + 0xc) = 0; p[0x10] = 0; *reinterpret_cast<u64*>(p + 0x114) = 0; *reinterpret_cast<u64*>(p + 0x11c) = 0; *reinterpret_cast<u32*>(p + 0x124) = 0; A_sub_140AA8FD0(p + 0x128); *reinterpret_cast<u64*>(p + 0x138) = 0; }

extern void A_sub_140AAB4C0(); u8 sub_140AAB4C0(u8* p, u8* d) { if (p == d) return 0; A_sub_140AAB4C0(); *reinterpret_cast<u16*>(p + 0x18) = *reinterpret_cast<u16*>(d + 0x18); return 1; }


extern void A_sub_140AB4C30(void*, void*); u8* sub_140AB4C30(u8* a, u8* b, u8* c) { for (; a != b; a += 0x28, c += 0x28) { if (c) { *reinterpret_cast<u32*>(c) = *reinterpret_cast<u32*>(a); *reinterpret_cast<u32*>(c + 4) = *reinterpret_cast<u32*>(a + 4); *reinterpret_cast<u32*>(c + 8) = *reinterpret_cast<u32*>(a + 8); *reinterpret_cast<u32*>(c + 0xc) = *reinterpret_cast<u32*>(a + 0xc); A_sub_140AB4C30(c + 0x10, a + 0x10); } } return c; }

extern void A_sub_140C5DA40(); u8 sub_140C5DA40(u8* p, u8* d) { if (p == d) return 0; A_sub_140C5DA40(); *reinterpret_cast<u16*>(p + 0x18) = *reinterpret_cast<u16*>(d + 0x18); return 1; }



extern u8 g_sub_140A9BA20; u8* sub_140A9BA20(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A9BA20; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

u8 sub_140AABB90(u8* p) { if (*p) return 1; p += 0x10; for (u32 i = 0; i < 0x101; ++i, ++p) if (*p == 0) return 1; return 0; }

extern u8 g_sub_140A80A20; u8* sub_140A80A20(u8* p) { u32* a = reinterpret_cast<u32*>(p + 0x28); *reinterpret_cast<u32**>(p + 0x20) = a; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A80A20; *a = 0; return p; }

struct E_sub_140AB1740 { u8 p[148]; };
long long sub_140AB1740(E_sub_140AB1740* c, E_sub_140AB1740* d) { return d - c; }

struct E_sub_140AB1760 { u8 p[52]; };
long long sub_140AB1760(E_sub_140AB1760* c, E_sub_140AB1760* d) { return d - c; }

struct E_sub_140AB1780 { u8 p[648]; };
long long sub_140AB1780(E_sub_140AB1780* c, E_sub_140AB1780* d) { return d - c; }

struct E_sub_140AB17A0 { u8 p[2280]; };
long long sub_140AB17A0(E_sub_140AB17A0* c, E_sub_140AB17A0* d) { return d - c; }

struct E_sub_140AB1810 { u8 p[1120]; };
long long sub_140AB1810(E_sub_140AB1810* c, E_sub_140AB1810* d) { return d - c; }

u64 F_140BDB9F0_sub_140A81800(u64, u64, u64, u64);
extern u8 g_rip_142787C48;
extern u8 g_rip_142BE8028;
u64 F_14020ACA0_sub_140A85DF0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8BA60(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8BA60(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140A8BA60(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8BB43(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8BF30(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8BF30(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8C280(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140A8C280(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A8C280(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8C280(u64, u64, u64, u64);
u64 F_140C58D70_sub_140A8C280(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8C4A0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8C7C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8C7C0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8CA80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8CA80(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A8CA80(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8CA80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8D180(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8D240(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8D470(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8D470(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8D5B0(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140A8D5B0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8D780(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8D780(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8D780(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8D810(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8DF30(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8DF30(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8DF30(u64, u64, u64, u64);
u64 F_140A3E6B0_sub_140A8DF30(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8E490(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8E4C0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8E6B0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8ED60(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8ED60(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8F060(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8F060(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8F060(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8F0A0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8F220(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8F380(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8F690(u64, u64, u64, u64);
u64 F_140A8C0D0_sub_140A8F690(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A8F730(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8F730(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8F890(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8F890(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8F890(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8F8F0(u64, u64, u64, u64);
u64 F_140A8F992_sub_140A8F8F0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8FA80(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8FA80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8FA80(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A8FEC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8FEC0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8FEC0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8FEC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8FF30(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A90040(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A90490(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A90490(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A904F0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A904F0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A90710(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A90F80(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A90F80(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A90F80(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A90F80(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A90F80(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A91020(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A91020(u64, u64, u64, u64);
u64 F_D9EC3E9F_sub_140A91020(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A91530(u64, u64, u64, u64);
u64 F_140A6A060_sub_140A91A10(u64, u64, u64, u64);
u64 F_140A6A060_sub_140A91DF9(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A92650(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A92650(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A92650(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A92910(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A92910(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A92910(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A92910(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A92D00(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A92D00(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A93070(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A93070(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A93070(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A93070(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A93070(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A93300(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A93300(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A93620(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A93620(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A93E44(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A94070(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A94070(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140A94070(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A94940(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A94E50(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A94E50(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A94E50(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A94E50(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A95A50(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A95A50(u64, u64, u64, u64);
u64 F_140A8B860_sub_140A95BC8(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A95DA0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A960C0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A960C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A96140(u64, u64, u64, u64);
extern u8 g_rip_142C20218;
u64 F_1402003D0_sub_140A97400(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A97400(u64, u64, u64, u64);
extern u8 g_rip_14278B0C0;
u64 F_140BDB5E0_sub_140A9A9B0(u64, u64, u64, u64);
u64 F_140A5B280_sub_140A9CF30(u64, u64, u64, u64);
u64 F_140A9BD10_sub_140A9D0E0(u64, u64, u64, u64);
u64 F_140A9C2A0_sub_140A9D0E0(u64, u64, u64, u64);
u64 F_1423635C0_sub_140A9D240(u64, u64, u64, u64);
u64 F_142363660_sub_140A9D240(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A9F070(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A9F070(u64, u64, u64, u64);
u64 F_140BA8090_sub_140A9F070(u64, u64, u64, u64);
u64 F_1405B9730_sub_140A9F0B0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A9F930(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A9F930(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA0510(u64, u64, u64, u64);
u64 F_1405B9730_sub_140AA0510(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA0510(u64, u64, u64, u64);
u64 F_140A3E5F0_sub_140AA0510(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA05D0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA05D0(u64, u64, u64, u64);
u64 F_140BFB070_sub_140AA05D0(u64, u64, u64, u64);
u64 F_140A9EEC0_sub_140AA10A0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA15D0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140AA15D0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA15D0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA1710(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA1710(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA1710(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140AA1710(u64, u64, u64, u64);
u64 F_140C49AC0_sub_140AA1710(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA25A0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA25A0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA25A0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA25F0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA2800(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140AA290D(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA290D(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140AA3180(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA3180(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA3180(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA3370(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA3484(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA3484(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA34D0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA39B0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA39B0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA39D9(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140AA39D9(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA3A00(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA3E70(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA3E70(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA3E70(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA3E70(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140AA4100(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA4100(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA4100(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA4100(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA42E0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA42E0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA42E0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA42E0(u64, u64, u64, u64);
u64 F_1405B9730_sub_140AA4680(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA4740(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA4780(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA4780(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA4CD0(u64, u64, u64, u64);
u64 F_140AA0610_sub_140AA4CD0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA4FF0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA4FF0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA4FF0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA5140(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA5140(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA5260(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA5260(u64, u64, u64, u64);
u64 F_175B57CC2_sub_140AA5260(u64, u64, u64, u64);
u64 F_140BFB530_sub_140AA5DC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA5EE0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA5EE0(u64, u64, u64, u64);
extern u8 g_rip_142C20278;
extern u8 g_rip_142C202E0;
u64 F_14020AD90_sub_140AA6100(u64, u64, u64, u64);
u64 F_141C5A720_sub_140AA65D0(u64, u64, u64, u64);
extern u8 g_rip_14278BD40;
extern u8 g_rip_142850210;
u64 F_1405B8DB0_sub_140AA6750(u64, u64, u64, u64);
u64 F_140AACD80_sub_140AA6750(u64, u64, u64, u64);
u64 F_187594889_sub_140AA6940(u64, u64, u64, u64);
extern u8 g_rip_14278BE80;
u64 F_1405B8DB0_sub_140AA6D60(u64, u64, u64, u64);
extern u8 g_rip_14284E550;
u64 F_140AAC720_sub_140AA6F20(u64, u64, u64, u64);
extern u8 g_rip_14278CE98;
u64 F_14024E850_sub_140AA9350(u64, u64, u64, u64);
u64 F_140AA86C0_sub_140AA9380(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AA9730(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140AA9730(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AA9730(u64, u64, u64, u64);
u64 F_140AADA20_sub_140AA9730(u64, u64, u64, u64);
u64 F_1411CF300_sub_140AA9730(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AA98D0(u64, u64, u64, u64);
u64 F_140A89250_sub_140AA98D0(u64, u64, u64, u64);
u64 F_140AAC540_sub_140AAAECC(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AAB8C0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AAB8C0(u64, u64, u64, u64);
u64 F_1405B8F90_sub_140AAB8C0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AAB900(u64, u64, u64, u64);
u64 F_1411CF830_sub_140AAB900(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AABDB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AAC520(u64, u64, u64, u64);
extern u8 g_rip_14278BED0;
extern u8 g_rip_142850140;
u64 F_140AA9090_sub_140AACCE0(u64, u64, u64, u64);
u64 F_140AAC690_sub_140AACCE0(u64, u64, u64, u64);
u64 F_140AADB10_sub_140AACCE0(u64, u64, u64, u64);
u64 F_140AAC4B0_sub_140AADB10(u64, u64, u64, u64);
u64 F_140AAD460_sub_140AADB10(u64, u64, u64, u64);
u64 F_140AEA6C0_sub_140AB4540(u64, u64, u64, u64);
extern u8 g_rip_142C1FE88;
u64 F_1409BFFD0_sub_140ABB240(u64, u64, u64, u64);
u64 F_140B65B30_sub_140ABCBB7(u64, u64, u64, u64);
u64 F_140B62AC0_sub_140ABE3B0(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140ABEFCD(u64, u64, u64, u64);
u64 F_130EF7D77_sub_140ABF229(u64, u64, u64, u64);

u64 sub_140A81800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDB9F0_sub_140A81800(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A81820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_140A81D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r9 - 0x3e74b7f0) = (u8)(((*(u8*)(r9 - 0x3e74b7f0)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x3e74b7f0)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x3e74b7f0)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A81D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142787C48));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140A828F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(r15 + 0x20) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r15 + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u8*)(r14));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(r15 + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(r15 + 0x29) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140A83FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r9 - 0x3e74b7f0) = (u8)(((*(u8*)(r9 - 0x3e74b7f0)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 - 0x3e74b7f0)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x3e74b7f0)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A85DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x44ea75c0) = (u16)((*(u16*)(r13 + 0x44ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x44ea75c0)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r14);
    rax = F_14020ACA0_sub_140A85DF0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(r14);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A85E41;
    L_140A85E30:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A85E30;
    L_140A85E41:;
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

u64 sub_140A867AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_140A86964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx + rdx*2);
    rdx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax*8);
    return rax;
}

u64 sub_140A86EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140A87B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_140A87B24;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140A87B24:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A87E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A87E20:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A87E40;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A87E20;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140A87E40:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x42c));
    *(u16*)(rbx + 0x42c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x430));
    *(u16*)(rbx + 0x430) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140A87EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x24));
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x25));
    *(u8*)(rcx + 0x25) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A88870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x53) = (u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x53)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x108ULL)));
    zf = ((u64)(((rsp) + (0x108ULL))) == 0); sf = ((u64)(((rsp) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A89240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A892E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A892FB;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A892FB;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A892FB;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140A892FB;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140A892FB;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140A892FB:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A8B051(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x74b7cfbf) = (u8)(((*(u8*)(rcx - 0x74b7cfbf)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x74b7cfbf)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x74b7cfbf)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _a = (u8)(*(u8*)(r11 + 0x41894042)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rdx + 0x44));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A8BA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A8BA60:;
    rdi = (u64)(*(u16*)(rbp + 0x220));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)((u8)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(*(u16*)(r15 + rdi));
    rax = F_140A3E5F0_sub_140A8BA60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8BA60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + rdi + 4));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A8BA60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15 + rdi + 8));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A8BA60(rcx, rdx, r8, r9);
    r15 = (u64)(r15 + 0xc);
    r12 = (u64)(((r12) - (1ULL)));
    zf = ((u64)(r12) == (u64)(1ULL)); cf = ((u64)(r12) < (u64)(1ULL)); sf = ((u64)(((r12) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A8BA60;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u8)(r14));
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8BB43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1405B8DB0_sub_140A8BB43(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140A8BF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u8)(r10));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r9)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r9)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r10));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(r9))));
    zf = ((u8)((((u8)(r8)) | ((u8)(r9)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140A8BF30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8BF30(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx + 0x26)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140A8C280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8C2AD;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 7) = (u8)((u8)(rcx));
    *(u8*)(rbp - 8) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A8C2AD;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140A8C280(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(0ULL);
    L_140A8C2AD:;
    rcx = (u64)(rbp - 0x10);
    rax = F_140A3D480_sub_140A8C280(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x438);
    rdx = (u64)(r15);
    rax = F_140C58D70_sub_140A8C280(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_140A8C2D0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdi + 0x2a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A8C2D0;
    r8 = (u64)(rdi);
    rdx = (u64)(r14 + 0x2a);
    rcx = (u64)(r15);
    rax = F_1405B9730_sub_140A8C280(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r14 + 0x488)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A8C303;
    rdx = (u64)(*(u16*)(r14 + 0x480));
    rcx = (u64)(r15);
    rax = F_1405B8F90_sub_140A8C280(rcx, rdx, r8, r9);
    L_140A8C303:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8C410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8C4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140A8C4A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x34));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140A8C7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8C7DD;
    rdx = (u64)(u32)((u8)(r9));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(r8));
    L_140A8C7DD:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x22));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8C80F;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A8C80F;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140A8C7C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140A8C80F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8C7C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140A8CA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(rbx);
    rbp = (u64)(rcx);
    L_140A8CAA0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A8CAA0;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140A8CA80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8CA80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x120));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A8CA80(rcx, rdx, r8, r9);
    L_140A8CAD0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A8CAD0;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_140A8CA80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8CCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8D180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A8D180:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_1405B8DB0_sub_140A8D180(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140A8D180;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8D240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rsi = (u64)(rcx + 0x30);
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rbp);
    rax = F_1402AA790_sub_140A8D240(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdi = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140A8D470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140A8D470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8D470(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8D5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A8D5DF;
    rdx = (u64)(u32)((u8)(r9));
    rcx = (u64)(u32)(8ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(1ULL);
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r10)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r10)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) & ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) & ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) >> ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) >> ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(r10))));
    zf = ((u8)((((u8)(r8)) | ((u8)(r10)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(r10)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    L_140A8D5DF:;
    rdx = (u64)(u32)((u8)(r8));
    rcx = (u64)(r14);
    rax = F_1405B8C70_sub_140A8D5B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)((((u32)(rdi)) & (3ULL)));
    zf = ((u32)((((u32)(rdi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140A3E5F0_sub_140A8D5B0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140A8D6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8D700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_140A8D780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A8D780(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140A8D780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x24));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8D7C9;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8D7C9:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8D780(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8D810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rax = F_1405B8C70_sub_140A8D810(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8DA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8DF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140A8DF59;
    rsi = (u64)(u32)((u32)(rax));
    L_140A8DF40:;
    rdx = (u64)(*(u16*)(rdi + 0x48));
    rcx = (u64)(rbp);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140A8DF30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A8DF40;
    L_140A8DF59:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E6B0_sub_140A8DF30(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8DF30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8DF30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_140A8E490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi - 0x39) = (u16)(((*(u16*)(rsi - 0x39)) + ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rsi - 0x39)) + ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x39)) + ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8E4A5;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8E4A5:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8E490(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8E4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3285ULL);
    rax = F_1405B8D10_sub_140A8E4C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_140A8E6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3282ULL);
    rax = F_1405B8D10_sub_140A8E6B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    return rax;
}

u64 sub_140A8ED60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31b1ULL);
    rax = F_1405B8D10_sub_140A8ED60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8ED60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A8F050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140A8F060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x32c1ULL);
    rax = F_1405B8D10_sub_140A8F060(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A8F060(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A8F060(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x28));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8F0A5;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8F0A5:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8F060(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8F0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8F0A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8F210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x32eaULL);
    rax = F_1405B8D10_sub_140A8F220(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_140A8F380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x31b7ULL);
    rax = F_1405B8D10_sub_140A8F380(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8F3B3;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r8));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8F3B3:;
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140A8F690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3277ULL);
    rax = F_1405B8D10_sub_140A8F690(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A8C0D0_sub_140A8F690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A8F730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A8F752;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140A8F730(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140A8F752:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8F730(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8F7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31c6ULL);
    return rax;
}

u64 sub_140A8F890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3256ULL);
    rax = F_1405B8D10_sub_140A8F890(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140A8F890(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8F890(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8F890(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8F8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3257ULL);
    return rax;
}

u64 sub_140A8F8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x5c8948c1) = (u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8F90F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8F90F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8F8F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_140A8F992_sub_140A8F8F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A8FA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3255ULL);
    rax = F_1405B8D10_sub_140A8FA80(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140A8FA80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8FA80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8FA80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8FEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3273ULL);
    rax = F_1405B8D10_sub_140A8FEC0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140A8FEC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A8FEC0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x34));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8FF16;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8FF16:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8FEC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8FF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31cbULL);
    rax = F_1405B8D10_sub_140A8FF30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_140A90040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x32eeULL);
    rax = F_1405B8D10_sub_140A90040(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    return rax;
}

u64 sub_140A90490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x32afULL);
    rax = F_1405B8D10_sub_140A90490(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A904CF;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A904CF:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A90490(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A904F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x32b5ULL);
    rax = F_1405B8D10_sub_140A904F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A904F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    return rax;
}

u64 sub_140A90710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x5c8948c1) = (u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A9072F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A9072F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A90710(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A90AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A90F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x31d5ULL);
    rax = F_1405B8D10_sub_140A90F80(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140A90FB0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A90FB0;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140A90F80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A90F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x120));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A90F80(rcx, rdx, r8, r9);
    L_140A90FE0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A90FE0;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_140A90F80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A91020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x32f3ULL);
    rax = F_1405B8D10_sub_140A91020(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A91020(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_D9EC3E9F_sub_140A91020(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140A91510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x32f5ULL);
    return rax;
}

u64 sub_140A91530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x5c8948c1) = (u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x5c8948c1)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A9154F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A9154F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A91530(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A916F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9170B;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9170B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140A9170B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A918B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31dfULL);
    return rax;
}

u64 sub_140A91A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A91A10:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A6A060_sub_140A91A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A91A2B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A91A2B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140A91A2D;
    L_140A91A2B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A91A2D:;
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A91A10;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u8)(rbx));
    return rax;
}

u64 sub_140A91B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_140A91DF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x7c8948f0) = (u8)(((*(u8*)(rbx + 0x7c8948f0)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x7c8948f0)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x7c8948f0)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A91E10:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A6A060_sub_140A91DF9(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A91E2B;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A91E2B;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140A91E2D;
    L_140A91E2B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A91E2D:;
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A91E10;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140A91E41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A91E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3243ULL);
    return rax;
}

u64 sub_140A92380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3221ULL);
    return rax;
}

u64 sub_140A92580(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_140A92650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31efULL);
    rax = F_1405B8D10_sub_140A92650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = F_1405B8C70_sub_140A92650(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rcx + 0x6bae3d0d)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    { u8 _r = (u8)(*(u8*)(rax - 0x77)) & (u8)(0x5cULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31a0ULL);
    rax = F_1405B8D10_sub_140A92650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A92650(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A926B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A92910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x32f8ULL);
    rax = F_1405B8D10_sub_140A92910(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A92910(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A92910(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x24));
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A92960;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)((u8)(r8));
    rdx = (u64)(u32)((u8)(rcx));
    L_140A92960:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x2c));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A92997;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(((u8)(r8)) + 1); zf = ((u8)((u8)(r8)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(r8));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A92997;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140A92910(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A92997:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x2d));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A929C9;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + 1);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rdx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A929C9;
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140A92910(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140A929C9:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A92910(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A92D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3178ULL);
    rax = F_1405B8D10_sub_140A92D00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A92D00(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rsi + 0x28)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140A92D5C;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A92D40:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*4));
    rax = F_1405B8DB0_sub_140A92D00(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140A92D40;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140A92D5C:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A93070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(0x31d6ULL);
    rax = F_1405B8D10_sub_140A93070(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    L_140A930A0:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rdx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A930A0;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140A93070(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A93070(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x120));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A93070(rcx, rdx, r8, r9);
    L_140A930D0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rbp + rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140A930D0;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rsi);
    rax = F_1405B9730_sub_140A93070(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A93300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3275ULL);
    rax = F_1405B8D10_sub_140A93300(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A9333F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A9333F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A93300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A93500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31feULL);
    return rax;
}

u64 sub_140A93560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x32d9ULL);
    return rax;
}

u64 sub_140A935C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3200ULL);
    return rax;
}

u64 sub_140A93620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xffULL);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A93644;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A93644:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A93620(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140A93620(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A936A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31ffULL);
    return rax;
}

u64 sub_140A93760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3208ULL);
    return rax;
}

u64 sub_140A93E44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rdx = (u64)(u32)(0x324aULL);
    rax = F_1405B8D10_sub_140A93E44(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140A93E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3240ULL);
    return rax;
}

u64 sub_140A94070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E5F0_sub_140A94070(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A94070(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A94070(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140A94380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31fcULL);
    return rax;
}

u64 sub_140A94940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x244fb60fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A94966;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A94966:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A94940(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A94E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x32b6ULL);
    rax = F_1405B8D10_sub_140A94E50(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140A94E50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140A94E50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x34));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A94EA6;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A94EA6:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A94E50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A94EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x319eULL);
    return rax;
}

u64 sub_140A95170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x32c3ULL);
    return rax;
}

u64 sub_140A95810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x328dULL);
    return rax;
}

u64 sub_140A95A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A95A50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A95A50(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140A95A50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A95BC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A8B860_sub_140A95BC8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A95DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A95DA0:;
    rdx = (u64)(*(u16*)(rsi + 0x30));
    rcx = (u64)(rbp);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140A95DA0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A95DA0;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rsi + 0x50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140A95DE9;
    rdi = (u64)(u32)((u32)(rax));
    L_140A95DD0:;
    rdx = (u64)(*(u16*)(rsi + 0x48));
    rcx = (u64)(rbp);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402AA790_sub_140A95DA0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A95DD0;
    L_140A95DE9:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A95DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A95F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A960C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A960C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_1405B9730_sub_140A960C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A96140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8DB0_sub_140A96140(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A96140(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A965A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A97400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A97400:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A97400;
    r10 = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A97439;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20218));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A97400(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140A97439:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140A97448;
    rbx = (u64)(*(u16*)(rdi));
    L_140A97448:;
    rax = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rbx + rbp*8);
    rbx = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A97476;
    L_140A97460:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9746D;
    rcx = (u64)(rbx);
    rax = F_1402003D0_sub_140A97400(rcx, rdx, r8, r9);
    L_140A9746D:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A97460;
    L_140A97476:;
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140A97650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A97E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278B0C0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140A97E9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_140A9A9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDB5E0_sub_140A9A9B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9CB92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_140A9CF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140A5B280_sub_140A9CF30(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x61);
    r8 = (u64)(u32)(0xffULL);
    rdx = (u64)(rbx + 0x61);
    L_140A9CF50:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9CF70;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A9CF50;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140A9CF70:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x180));
    rdx = (u64)(rbx + 0x168);
    *(u8*)(rdi + 0x180) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140A9D0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x30ULL)));
    zf = ((u64)(((rdx) + (0x30ULL))) == 0); sf = ((u64)(((rdx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x88) = (u16)((u32)(rax));
    rax = F_140A9BD10_sub_140A9D0E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x60);
    rcx = (u64)(rbx + 0x60);
    rax = F_140A9C2A0_sub_140A9D0E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9D110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140A9D240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rdi = (u64)(rdx);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x3c));
    { u8 _a = (u8)(*(u8*)(rcx + 0x3c)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A9D273;
    *(u8*)(rcx + 0x3c) = (u8)((u8)(rax));
    L_140A9D273:;
    rsi = (u64)(rcx + 0x28);
    r14 = (u64)(rdx + 0x28);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A9D29C;
    rcx = (u64)(rsi);
    rax = F_1423635C0_sub_140A9D240(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9D29C;
    r8 = (u64)(u32)(*(u16*)(r14 + 8));
    rcx = (u64)(rsi);
    rax = F_142363660_sub_140A9D240(rcx, rdx, r8, r9);
    L_140A9D29C:;
    rax = (u64)(*(u16*)(rdi + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9D2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140A9E3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + rcx*4 + 0x74)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9F070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140A9F070:;
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BA8090_sub_140A9F070(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9F090;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9F090;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    goto L_140A9F093;
    L_140A9F090:;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140A9F093:;
    r14 = (u64)(((r14) + (0x20ULL)));
    zf = ((u64)(((r14) + (0x20ULL))) == 0); sf = ((u64)(((r14) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140A9F070;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1a0));
    rcx = (u64)(rbp);
    rax = F_1405B8DB0_sub_140A9F070(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x1a0));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdi + 0x190));
    rax = F_1405B9730_sub_140A9F070(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9F0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdi + 0x190));
    rax = F_1405B9730_sub_140A9F0B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9F170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140A9F930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A9F944;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A9F944:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A9F930(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A9F960;
    rdx = (u64)(rdi + 0x38);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140A9F930(rcx, rdx, r8, r9);
    L_140A9F960:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9F970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_140AA0510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)((((u32)(rsi)) & (3ULL)));
    zf = ((u32)((((u32)(rsi)) & (3ULL))) == 0); sf = ((u32)((((u32)(rsi)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140A3E5F0_sub_140AA0510(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA0510(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r13 + 0x420));
    rcx = (u64)(r12);
    rax = F_1405B8DB0_sub_140AA0510(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    L_140AA0540:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r13 + r8 + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140AA0540;
    rdx = (u64)(r13 + 0x20);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140AA0510(rcx, rdx, r8, r9);
    L_140AA0560:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r13 + 0x424)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140AA0560;
    r8 = (u64)(rdi);
    rdx = (u64)(r13 + 0x424);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140AA0510(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA05D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA05D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA05D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA05D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x38);
    rdx = (u64)(rdi);
    rax = F_140BFB070_sub_140AA05D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA1080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x34cdULL);
    return rax;
}

u64 sub_140AA10A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A9EEC0_sub_140AA10A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA15D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3520ULL);
    rax = F_1405B8D10_sub_140AA15D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA15D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140AA15D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x31));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140AA15D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA1710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x352cULL);
    rax = F_1405B8D10_sub_140AA1710(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA1710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA1710(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0xb0));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140AA1710(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x38);
    rdx = (u64)(rdi);
    rax = F_140C49AC0_sub_140AA1710(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA1DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x350dULL);
    return rax;
}

u64 sub_140AA1ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3533ULL);
    return rax;
}

u64 sub_140AA1F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x350aULL);
    return rax;
}

u64 sub_140AA25A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AA25A0:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = F_1405B8D10_sub_140AA25A0(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140AA25A0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u8*)(rdi + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA25E4;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA25E4:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA25A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140AA2600;
    rdx = (u64)(rdi + 0x38);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140AA25A0(rcx, rdx, r8, r9);
    L_140AA2600:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA25F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rcx + 0x48) = (u8)(((*(u8*)(rsp + rcx + 0x48)) + ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(rsp + rcx + 0x48)) + ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(rsp + rcx + 0x48)) + ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rdi + 0x38);
    rcx = (u64)(rsi);
    rax = F_1402AA790_sub_140AA25F0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA2800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3546ULL);
    rax = F_1405B8D10_sub_140AA2800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA290D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi - 0x70) = (u16)(((*(u16*)(rsi - 0x70)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rsi - 0x70)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x70)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    L_140AA2910:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140AA2910;
    rcx = (u64)(rsi);
    rax = F_1405B8C70_sub_140AA290D(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA290D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA2960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_140AA2EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140AA3180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8C70_sub_140AA3180(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x31));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140AA3180(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x34));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140AA3180(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA3180(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x33));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA31CA;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA31CA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA3180(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x33)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140AA31E6;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x32));
    rcx = (u64)(rdi);
    rax = F_1405B8C70_sub_140AA3180(rcx, rdx, r8, r9);
    L_140AA31E6:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AA3370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA3370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA3484(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3528ULL);
    rax = F_1405B8D10_sub_140AA3484(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA3484(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140AA34D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x350bULL);
    rax = F_1405B8D10_sub_140AA34D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140AA37C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x34d6ULL);
    return rax;
}

u64 sub_140AA39A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA39B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3536ULL);
    rax = F_1405B8D10_sub_140AA39B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA39B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA39D9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA39D9(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140AA39D9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA3A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3555ULL);
    rax = F_1405B8D10_sub_140AA3A00(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    return rax;
}

u64 sub_140AA3BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x34f6ULL);
    return rax;
}

u64 sub_140AA3E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x348fULL);
    rax = F_1405B8D10_sub_140AA3E70(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140AA3E70(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140AA3E70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x34));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA3EC6;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA3EC6:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA3E70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA3ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA4100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x34fcULL);
    rax = F_1405B8D10_sub_140AA4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA413F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA413F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x21));
    rcx = (u64)(rbx);
    rax = F_1405B8C70_sub_140AA4100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140AA4100(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA4270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA42E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3499ULL);
    rax = F_1405B8D10_sub_140AA42E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x20);
    rcx = (u64)(rbx);
    rax = F_1402AA790_sub_140AA42E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140AA42E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x34));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA4326;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA4326:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA42E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA4570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rbx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_140AA4680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AA4680:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + r13 + 0x424)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140AA4680;
    r8 = (u64)(rdi);
    rdx = (u64)(r13 + 0x424);
    rcx = (u64)(r12);
    rax = F_1405B9730_sub_140AA4680(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA46C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140AA4740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA4757;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA4757:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA4740(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA4770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140AA4780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x3525ULL);
    rax = F_1405B8D10_sub_140AA4780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA47AF;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA47AF:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA4780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA4810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3529ULL);
    return rax;
}

u64 sub_140AA4CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x355bULL);
    rax = F_1405B8D10_sub_140AA4CD0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140AA0610_sub_140AA4CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA4FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x34eaULL);
    rax = F_1405B8D10_sub_140AA4FF0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA4FF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA4FF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rax + rbp*2))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax + rbp*2)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rax + rbp*2)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x5c4df047ULL);
    return rax;
}

u64 sub_140AA5140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1405B8DB0_sub_140AA5140(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x24));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA516A;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA516A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA5140(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140AA5260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3477ULL);
    rax = F_1405B8D10_sub_140AA5260(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140AA5260(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    rax = F_1405B8DB0_sub_140AA5260(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xb4ULL)));
    zf = ((u8)((((u8)(rax)) & (0xb4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xb4ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_175B57CC2_sub_140AA5260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA5C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x34adULL);
    return rax;
}

u64 sub_140AA5DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AA5DC0:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BFB530_sub_140AA5DC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA5DDB;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA5DDB;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140AA5DDD;
    L_140AA5DDB:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140AA5DDD:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AA5DC0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140AA5EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x354dULL);
    rax = F_1405B8D10_sub_140AA5EE0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140AA5F1F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140AA5F1F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA5EE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA6100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AA6100:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AA6121;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142C202E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AA6100(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_140AA6121:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AA6100;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AA6149;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C20278));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AA6100(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140AA6149:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA65D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = F_141C5A720_sub_140AA65D0(rcx, rdx, r8, r9);
    goto L_140AA65DF;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    L_140AA65DF:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA65E6;
    *(u16*)(rdi) = (u16)((u32)(rax));
    L_140AA65E6:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA6750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(rax + rax*4);
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AA67B1;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    L_140AA6770:;
    rax = (u64)(*(u16*)(&g_rip_142850210));
    rdx = (u64)((u64)(&g_rip_14278BD40));
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA67A3;
    rbx = (u64)(((rbx) + (0x140ULL)));
    zf = ((u64)(((rbx) + (0x140ULL))) == 0); sf = ((u64)(((rbx) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AA6770;
    goto L_140AA67B1;
    L_140AA67A3:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140AA67B3;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140AA6750(rcx, rdx, r8, r9);
    L_140AA67B1:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140AA67B3:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xb4ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xb4ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xb4ULL)); sf = ((u8)((((u8)(rax)) - (0xb4ULL))) >> (7)) & 1; of = 0;
    rbp = (u64)(u32)(0x402146d3ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(0x7fffffffULL);
    rax = F_140AACD80_sub_140AA6750(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA6940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_187594889_sub_140AA6940(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140AA6959;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140AA6959:;
    *(u16*)(rcx) = (u16)((u32)(r8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140AA6D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AA6DBE;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    L_140AA6D80:;
    rax = (u64)(*(u16*)(&g_rip_142850210));
    rdx = (u64)((u64)(&g_rip_14278BE80));
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA6DB0;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AA6D80;
    goto L_140AA6DBE;
    L_140AA6DB0:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140AA6DC0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1405B8DB0_sub_140AA6D60(rcx, rdx, r8, r9);
    L_140AA6DBE:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140AA6DC0:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA6F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140AAC720_sub_140AA6F20(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((u32)(r9));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140AA6F51;
    rax = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    L_140AA6F51:;
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AA75D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AA7DA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140AA7F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278CE98));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140AA7FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x68) = (u16)(0ULL);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140AA88C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140AA9080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA9350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_14024E850_sub_140AA9350(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x18) = (u16)((u16)(rax));
    return rax;
}

u64 sub_140AA9380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AA86C0_sub_140AA9380(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AA9730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140AA9730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x40);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140AA9730(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    r14 = (u64)(rbx + 8);
    rcx = (u64)(r14);
    rax = F_140AADA20_sub_140AA9730(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x10)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AA97DC;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r15));
    L_140AA97A0:;
    rbx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsi);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1411CF300_sub_140AA9730(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u16)(r15));
    rcx = (u64)(rsi);
    rax = F_1405B80D0_sub_140AA9730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)((u16)(rax));
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AA97A0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_140AA97DC:;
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

u64 sub_140AA98D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AA98D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x120) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AA98D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    rcx = (u64)(rsi + 0x128);
    r8 = (u64)(u32)((u8)(r14));
    *(u16*)(rsi + 0x124) = (u16)((u32)(rax));
    rdx = (u64)(rdi);
    rax = F_140A89250_sub_140AA98D0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140AA98D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    return rax;
}

u64 sub_140AAAECC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140AAC540_sub_140AAAECC(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140AAB321(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AAB8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AAB8C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1405B8F90_sub_140AAB8C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AAB8C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AAB900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411CF830_sub_140AAB900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rdi);
    rax = F_1405B8D10_sub_140AAB900(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AABDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    r14 = (u64)(rdx);
    r15 = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rdi = (u64)(u32)((u8)(r8));
    rax = F_1405B8120_sub_140AABDB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AABDB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AABDB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x10c) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AABDB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    return rax;
}

u64 sub_140AAC520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_140AAC520(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AACCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(rsi + 1);
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u8*)(rdi) = (u8)(0ULL);
    rax = F_140AAC690_sub_140AACCE0(rcx, rdx, r8, r9);
    goto L_140AACD31;
    rdx = (u64)(u32)(r9 + 1);
    rcx = (u64)(r14);
    rax = F_140AADB10_sub_140AACCE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rdi = (u64)(rbp);
    rbp = (u64)(((rbp) - (rsi)));
    zf = ((u64)(rbp) == (u64)(rsi)); cf = ((u64)(rbp) < (u64)(rsi)); sf = ((u64)(((rbp) - (rsi))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    rdx = (u64)(rbp + 1);
    rcx = (u64)(rax + rsi);
    rax = F_140AA9090_sub_140AACCE0(rcx, rdx, r8, r9);
    L_140AACD31:;
    rax = (u64)((u64)(&g_rip_142850140));
    *(u16*)(rbx + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14278BED0));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    goto L_140AACD65;
    rax = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_140AACD65:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AADB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140AADB82;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx + rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AADB72;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdi);
    L_140AADB50:;
    rcx = (u64)(rbx + 8);
    rax = F_140AAC4B0_sub_140AADB10(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AADB50;
    rdi = (u64)(((rdi) - (*(u16*)(rsi))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsi))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsi))); sf = ((u64)(((rdi) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(((long long)(rdi) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_140AADB72:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    L_140AADB77:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140AADB82:;
    if ((cf || zf)) goto L_140AADB77;
    rcx = (u64)(rsi);
    rax = F_140AAD460_sub_140AADB10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AAFC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB1660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AB2436(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x24083) = (u8)(((*(u8*)(rbx + 0x24083)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x24083)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x24083)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x25087) = (u8)(((*(u8*)(rcx + 0x25087)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x25087)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x25087)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AB44A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(r11);
    rax = (u64)(r10);
    r8 = (u64)(u32)(2ULL);
    r9 = (u64)(r9 + 0x80);
    return rax;
}

u64 sub_140AB4540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AB4610;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_140AB4562:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AB45F0;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = F_140AEA6C0_sub_140AB4540(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x78));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rbx + 0x88) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x88));
    *(u16*)(rbx + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x8c));
    *(u16*)(rbx + 0x94) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x90));
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x94));
    *(u16*)(rbx + 0x9c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x98));
    *(u8*)(rbx + 0xa0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x99));
    *(u8*)(rbx + 0xa1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x9a));
    *(u8*)(rbx + 0xa2) = (u8)((u8)(rax));
    L_140AB45F0:;
    rdi = (u64)(((rdi) + (0xa8ULL)));
    zf = ((u64)(((rdi) + (0xa8ULL))) == 0); sf = ((u64)(((rdi) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xa8ULL)));
    zf = ((u64)(((rbx) + (0xa8ULL))) == 0); sf = ((u64)(((rbx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AB4562;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AB4610:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB4CB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(rcx + 0x20);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    return rax;
}

u64 sub_140AB4DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB61E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB6437(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    return rax;
}

u64 sub_140AB7350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB794A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB7950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140AB8090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(rcx + 4);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    return rax;
}

u64 sub_140AB8F46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x240));
    *(u16*)(rsi + 0x250) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140AB8F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x248));
    *(u16*)(rsi + 0x258) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x250));
    *(u16*)(rsi + 0x260) = (u16)(rax);
    return rax;
}

u64 sub_140AB9430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_140AB9A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB9A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140AB9B7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x147) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x138));
    return rax;
}

u64 sub_140AB9E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140AB9FE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x7d))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x7d)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x7d)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ABA26C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABA810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa8));
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xac));
    *(u16*)(rdi + 0x64) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(r14);
    return rax;
}

u64 sub_140ABB110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4bea75c0) = (u16)((*(u16*)(r13 + 0x4bea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4bea75c0)) == 0);
    rcx = (u64)(u32)(rsp + 0*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1FE88));
    return rax;
}

u64 sub_140ABB240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ABB2C0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(rcx + 0x20);
    L_140ABB265:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ABB2A5;
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    rcx = (u64)(rdi + 8);
    rdx = (u64)(rsi - 0x18);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x10) = (u16)(rbp);
    *(u16*)(rdi + 0x18) = (u16)(rbp);
    rax = F_1409BFFD0_sub_140ABB240(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x10));
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    L_140ABB2A5:;
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x20);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140ABB265;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_140ABB2C0:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABB6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    return rax;
}

u64 sub_140ABBCE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABCBB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi - 8) = (u16)((u32)(rbp));
    *(u16*)(rsi) = (u16)(rbp);
    rax = F_140B65B30_sub_140ABCBB7(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_140ABCF24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABDC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABDF91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140ABE10B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7f) = (u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ABE3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 8) = (u16)(r14);
    *(u16*)(rbx) = (u16)(r14);
    rax = F_140B62AC0_sub_140ABE3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x50));
    *(u8*)(rbx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x54));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140ABE633(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rsi - 8) = (u16)(r14);
    *(u16*)(rsi) = (u16)(r14);
    return rax;
}

u64 sub_140ABEB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x49f08bb9) = (u8)(((*(u8*)(rcx - 0x49f08bb9)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x49f08bb9)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x49f08bb9)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rax + 0x47880000) = (u16)(((*(u16*)(rax + rax + 0x47880000)) - (0x78ULL)));
    zf = ((u16)(*(u16*)(rax + rax + 0x47880000)) == (u16)(0x78ULL)); cf = ((u16)(*(u16*)(rax + rax + 0x47880000)) < (u16)(0x78ULL)); sf = ((u16)(((*(u16*)(rax + rax + 0x47880000)) - (0x78ULL))) >> (15)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbx + 0xb4));
    return rax;
}

u64 sub_140ABEFCD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rax = F_1409BFFD0_sub_140ABEFCD(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xf8ULL)));
    zf = ((u64)(((rbx) + (0xf8ULL))) == 0); sf = ((u64)(((rbx) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ABF229(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_130EF7D77_sub_140ABF229(rcx, rdx, r8, r9);
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ABF4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABFAB7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi - 0x10);
    *(u16*)(rdi - 0x40) = (u16)(rax);
    rdx = (u64)(rbx + 0x30);
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 F_140209E60_sub_140A87920(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A87920(u64, u64, u64, u64);
extern u8 g_rip_142BE6998;
u64 F_140209E60_sub_140A879C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A879C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A897D0(u64, u64, u64, u64);
u64 F_140A97170_sub_140A897D0(u64, u64, u64, u64);
u64 F_140A971E0_sub_140A897D0(u64, u64, u64, u64);
u64 F_140A8A3AA_sub_140A8A290(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8E690(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8E6E0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A8E6E0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A900C0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A900C0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A900C0(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A925F0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A925F0(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A925F0(u64, u64, u64, u64);
u64 F_140A3D480_sub_140A925F0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140A93DC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A93DC0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A95C90(u64, u64, u64, u64);
u64 F_140A8B860_sub_140A95C90(u64, u64, u64, u64);
u64 F_1405B8C70_sub_140A961BE(u64, u64, u64, u64);
extern u8 g_rip_142C20219;
u64 F_1402003D0_sub_140A972C0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140A972C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A972C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140A972C0(u64, u64, u64, u64);
extern u8 g_rip_142C20248;
extern u8 g_rip_142C20249;
u64 F_1402003D0_sub_140A97490(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140A97490(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A97490(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140A97490(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A9C8C0(u64, u64, u64, u64);
u64 F_1402AA790_sub_140AA1830(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA1830(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA1830(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140AA3650(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140AA3650(u64, u64, u64, u64);
u64 F_140A3D480_sub_140AA3650(u64, u64, u64, u64);
u64 F_140A3E8F0_sub_140AA3650(u64, u64, u64, u64);
u64 F_140AAC350_sub_140AA7A40(u64, u64, u64, u64);
extern u8 g_rip_14278CE38;
extern u8 g_rip_142C203F0;
extern u8 g_rip_142C203F1;
u64 F_14020ACA0_sub_140AA8BC5(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AA8BC5(u64, u64, u64, u64);
u64 F_140AA7820_sub_140AA8BC5(u64, u64, u64, u64);
u64 F_140AAAFFD_sub_140AAAEF0(u64, u64, u64, u64);

u64 sub_140A81AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0x10ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0x10ULL) & 15)) & 15))));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    return rax;
    return rax;
}

u64 sub_140A81C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140A87064(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140A87920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A87920(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A87948;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140A87920(rcx, rdx, r8, r9);
    L_140A87948:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140A879C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A879C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A879FB;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE6998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A879C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    L_140A879FB:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A87A0E;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140A879C0(rcx, rdx, r8, r9);
    L_140A87A0E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140A88590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(((*(u16*)(rbx + 0x38)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A897D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx*4 + 0x7b) = (u16)((((u16)(*(u16*)(rbx + rcx*4 + 0x7b)) >> ((8ULL) & 15)) | ((u16)(*(u16*)(rbx + rcx*4 + 0x7b)) << ((16 - ((8ULL) & 15)) & 15))));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r15 = (u64)(((r15) << (3ULL)));
    zf = ((u64)(((r15) << (3ULL))) == 0); sf = ((u64)(((r15) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + r15);
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A897F8;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A89810;
    L_140A897F8:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140A971E0_sub_140A897D0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140A89810:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A89833;
    L_140A89820:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A89820;
    L_140A89833:;
    *(u16*)(r14 + 8) = (u16)(r15);
    rbx = (u64)(rbp + 0x260);
    r14 = (u64)(rsi + 0x260);
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A89910;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A8986D;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C20218));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A897D0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r12);
    L_140A8986D:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A898A7;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (r13)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    goto L_140A89910;
    L_140A898A7:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14 + 8) = (u16)(r12);
    rax = (u64)(rcx);
    r15 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbx));
    r15 = (u64)(((r15) << (3ULL)));
    zf = ((u64)(((r15) << (3ULL))) == 0); sf = ((u64)(((r15) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + r15);
    r15 = (u64)(((long long)(r15) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A898D2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A898EA;
    L_140A898D2:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140A97170_sub_140A897D0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140A898EA:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A89905;
    L_140A898F2:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A898F2;
    L_140A89905:;
    *(u16*)(r14 + 8) = (u16)(r15);
    L_140A89910:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x278));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r13 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0x278) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x27c));
    *(u16*)(rsi + 0x27c) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8A290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140A8A2DD;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x58) = (u16)(((*(u16*)(rsi + 0x58)) & (r15)));
    zf = ((u16)(((*(u16*)(rsi + 0x58)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x58)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x58) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    return F_140A8A3AA_sub_140A8A290(rcx, rdx, r8, r9);
    L_140A8A2DD:;
    rcx = (u64)(*(u16*)(rsi + 0x58));
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rax = (u64)(rcx);
    *(u16*)(rsi + 0x50) = (u16)(r12);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    rbp = (u64)(((rbp) << (5ULL)));
    zf = ((u64)(((rbp) << (5ULL))) == 0); sf = ((u64)(((rbp) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140A8E690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xa7ULL) - (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)(0xffULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140A8E690(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A8E6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A8E6EF;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A8E6EF:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A8E6E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(0xe2312df6f432f5c1ULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x327eULL);
    rax = F_1405B8D10_sub_140A8E6E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    return rax;
}

u64 sub_140A900C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A900CF;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A900CF:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A900C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u8*)(0xa1b370204a768c78) = (u8)((u8)(rax));
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x32e7ULL);
    rax = F_1405B8D10_sub_140A900C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = F_1405B8C70_sub_140A900C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140A925F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0x31eaULL);
    rax = F_1405B8D10_sub_140A925F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140A9261F;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rcx));
    *(u8*)(rsp + 0x29) = (u8)(1ULL);
    L_140A9261F:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140A925F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0xec14dd0cULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xec14dd0cULL)); cf = ((u32)((u32)(rax)) < (u32)(0xec14dd0cULL)); sf = ((u32)((((u32)(rax)) - (0xec14dd0cULL))) >> (31)) & 1; of = 0;
    *(u8*)(0x245c89487236b4be) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31efULL);
    rax = F_1405B8D10_sub_140A925F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = F_1405B8C70_sub_140A925F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rcx + 0x6bae3d0d)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    { u8 _r = (u8)(*(u8*)(rax - 0x77)) & (u8)(0x5cULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31a0ULL);
    rax = F_1405B8D10_sub_140A925F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A925F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A93DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx + 0x3323a05b) = (u16)(((*(u16*)(rdx + 0x3323a05b)) >> (1ULL)));
    zf = ((u16)(((*(u16*)(rdx + 0x3323a05b)) >> (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x3323a05b)) >> (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x31c8ULL);
    rax = F_1405B8D10_sub_140A93DC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140A93DC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A95C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3292ULL);
    rax = F_1405B8D10_sub_140A95C90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(rdi);
    rax = F_140A8B860_sub_140A95C90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u16*)(0x28ec834815987622));
    rcx = (u64)(rdx);
    rdx = (u64)(u32)(0x318aULL);
    rax = F_1405B8D10_sub_140A95C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140A961BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u8*)(rax));
    rax = F_1405B8C70_sub_140A961BE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0x739301c4ULL);
    *(u16*)(rdi + 0x48) = (u16)(((*(u16*)(rdi + 0x48)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    r8 = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(rdx + 0x20);
    rcx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_140A972C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140A9732F;
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rax*8);
    rdx = (u64)(rbx + rcx);
    rsi = (u64)(rcx + rbp*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A9747A;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx*8);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140A972C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    goto L_140A9747A;
    L_140A9732F:;
    if ((cf || zf)) goto L_140A9747A;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140A97445;
    rdx = (u64)(rcx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20219));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20218));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A973B6;
    L_140A973A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A973A0;
    L_140A973B6:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C20218));
    rax = F_14020ACA0_sub_140A972C0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A97416;
    L_140A97400:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A97400;
    r10 = (u64)(*(u16*)(rdi));
    L_140A97416:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A97439;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20218));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A972C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140A97439:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140A97448;
    L_140A97445:;
    rbx = (u64)(*(u16*)(rdi));
    L_140A97448:;
    rax = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rbx + rbp*8);
    rbx = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A97476;
    L_140A97460:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9746D;
    rcx = (u64)(rbx);
    rax = F_1402003D0_sub_140A972C0(rcx, rdx, r8, r9);
    L_140A9746D:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A97460;
    L_140A97476:;
    *(u16*)(rdi + 8) = (u16)(rbp);
    L_140A9747A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A97490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140A974FF;
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rax*8);
    rdx = (u64)(rbx + rcx);
    rsi = (u64)(rcx + rbp*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A9764A;
    rbx = (u64)(((rbx) - (rdx)));
    zf = ((u64)(rbx) == (u64)(rdx)); cf = ((u64)(rbx) < (u64)(rdx)); sf = ((u64)(((rbx) - (rdx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rbx*8);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140A97490(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    goto L_140A9764A;
    L_140A974FF:;
    if ((cf || zf)) goto L_140A9764A;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140A97615;
    rdx = (u64)(rcx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbp); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20249));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20248));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A97586;
    L_140A97570:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A97570;
    L_140A97586:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C20248));
    rax = F_14020ACA0_sub_140A97490(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi));
    rbx = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rax);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A975E6;
    L_140A975D0:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A975D0;
    r10 = (u64)(*(u16*)(rdi));
    L_140A975E6:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A97609;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20248));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A97490(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140A97609:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140A97618;
    L_140A97615:;
    rbx = (u64)(*(u16*)(rdi));
    L_140A97618:;
    rax = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rbx + rbp*8);
    rbx = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A97646;
    L_140A97630:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9763D;
    rcx = (u64)(rbx);
    rax = F_1402003D0_sub_140A97490(rcx, rdx, r8, r9);
    L_140A9763D:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A97630;
    L_140A97646:;
    *(u16*)(rdi + 8) = (u16)(rbp);
    L_140A9764A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A9C8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A9C8C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140AA1830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x34a4ULL);
    rax = F_1405B8D10_sub_140AA1830(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi);
    rax = F_1402AA790_sub_140AA1830(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi);
    rax = F_1405B8DB0_sub_140AA1830(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x31754ae3ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140AA3650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3551ULL);
    rax = F_1405B8D10_sub_140AA3650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140AA3650(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + 4));
    rax = F_1405B8D10_sub_140AA3650(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rsi - 0x41)) - (cf ? 1 : 0)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x671f635dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3552ULL);
    rax = F_1405B8D10_sub_140AA3650(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x28));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = F_140A3E8F0_sub_140AA3650(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A3D480_sub_140AA3650(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rsi + 0x28)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AA370D;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140AA36F0:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = F_1405B8D10_sub_140AA3650(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140AA36F0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    L_140AA370D:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AA7A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AA7A88;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140AA7A54:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA7A76;
    rax = (u64)(u32)(*(u8*)(rdi));
    rcx = (u64)(rbx + 8);
    rdx = (u64)(rdi + 8);
    *(u8*)(rbx) = (u8)((u8)(rax));
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    rax = F_140AAC350_sub_140AA7A40(rcx, rdx, r8, r9);
    L_140AA7A76:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AA7A54;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_140AA7A88:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x245c8948) = (u8)(((*(u8*)(rsi + 0x245c8948)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140AA7CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278CE38));
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(0x800000000000000aULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140AA8BC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_140AA8BC5(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)(*(u8*)(&g_rip_142C203F0));
    rcx = (u64)((u64)(&g_rip_142C203F1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA8C06;
    L_140AA8BF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AA8BF0;
    L_140AA8C06:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C203F0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AA8BC5(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*4);
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AA7820_sub_140AA8BC5(rcx, rdx, r8, r9);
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

u64 sub_140AAAEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x18) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    return F_140AAAFFD_sub_140AAAEF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    return rax;
}

u64 sub_140AB16F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rax = (u64)(0xc30c30c30c30c30dULL);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)(((i32)(*(u16*)(rbx - 0x4e)) * (i32)(0xe99f593aULL)));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rax + 0x2b)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax - 0x48) = (u16)((((u16)(*(u16*)(rax - 0x48)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x48)) << ((16 - ((1ULL) & 15)) & 15))));
    { u16 _a = (u16)(*(u16*)(rsi - 0x1c71c71d)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AB5B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL) + (cf ? 1 : 0)));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(rbp)) - (cf ? 1 : 0)));
    rax = (u64)(((rax) + (*(u16*)(r8))));
    zf = ((u64)(((rax) + (*(u16*)(r8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x94));
    *(u8*)(rbx + 0x98) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140AB6370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rsi = (u64)(((rsi) + (0x70ULL)));
    zf = ((u64)(((rsi) + (0x70ULL))) == 0); sf = ((u64)(((rsi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x70ULL)));
    zf = ((u64)(((r14) + (0x70ULL))) == 0); sf = ((u64)(((r14) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x70ULL)));
    zf = ((u64)(((rdi) + (0x70ULL))) == 0); sf = ((u64)(((rdi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 4);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140AB87D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)(*(u16*)(rsi + rdi*8 - 1)); *(u16*)(rsi + rdi*8 - 1) = (u16)(_xt); }
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    *(u8*)(rax + 0xf000000) = (u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL)));
    zf = ((u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0xf000000)) + (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xf000000) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140AB9603(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8bULL)));
    zf = ((u8)((((u8)(rax)) | (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x468b1047) = (u8)(((*(u8*)(rcx + 0x468b1047)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rcx + 0x468b1047)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x468b1047)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x89ULL)));
    zf = ((u8)((((u8)(rax)) | (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xfULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140ABBEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x47891c46) = (u8)(((*(u8*)(rbx + 0x47891c46)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rbx + 0x47892046) = (u8)(((*(u8*)(rbx + 0x47892046)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x47892046)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x47892046)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x8bULL)));
    zf = ((u8)((((u8)(rax)) & (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x89ULL)));
    zf = ((u8)((((u8)(rax)) & (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + 0x47892846) = (u8)(((*(u8*)(r11 + 0x47892846)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r11 + 0x47892846)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r11 + 0x47892846)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r11 + 0x47892846)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x48ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x48ULL)); sf = ((u8)((((u8)(rax)) - (0x48ULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140ABC341(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x11cULL)));
    zf = ((u64)(((rcx) + (0x11cULL))) == 0); sf = ((u64)(((rcx) + (0x11cULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

extern u8 g_rip_1427879A8;
u64 F_140A867D9_sub_140A86819(u64, u64, u64, u64);
u64 F_140A97100_sub_140A86819(u64, u64, u64, u64);
extern u8 g_rip_142C20138;
extern u8 g_rip_142C20139;
u64 F_14020ACA0_sub_140A86F19(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A86F19(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140A8C3F0(u64, u64, u64, u64);
u64 F_1405B8D10_sub_140A8F770(u64, u64, u64, u64);
u64 F_1405B8DB0_sub_140A8F770(u64, u64, u64, u64);
u64 F_1405B8E50_sub_140A8F770(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140A976C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140A976C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140A976C0(u64, u64, u64, u64);
extern u8 g_rip_142789F20;
extern u8 g_rip_142789F40;
extern u8 g_rip_14278AE60;
extern u8 g_rip_142789FA0;
extern u8 g_rip_14278AF80;
extern u8 g_rip_142789D60;
extern u8 g_rip_14278AFA0;
u64 F_140BF5840_sub_140A9F1C1(u64, u64, u64, u64);
extern u8 g_rip_142C20318;
extern u8 g_rip_142C20319;
extern u8 g_rip_142C20428;
u64 F_14020ACA0_sub_140AAA9C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AAA9C0(u64, u64, u64, u64);
u64 F_140AAC5B0_sub_140AAA9C0(u64, u64, u64, u64);
extern u8 g_rip_1425E17B0;
u64 F_14020AD90_sub_140AACB90(u64, u64, u64, u64);
u64 F_140AA9020_sub_140AACB90(u64, u64, u64, u64);
u64 F_140AADA20_sub_140AACB90(u64, u64, u64, u64);
u64 F_1402240A0_sub_140AB31E0(u64, u64, u64, u64);
extern u8 g_rip_142C1FE28;
extern u8 g_rip_142C1FE29;
u64 F_14020ACA0_sub_140AB4A60(u64, u64, u64, u64);
u64 F_140AC8C10_sub_140AB7290(u64, u64, u64, u64);
u64 F_1423635C0_sub_140AB7290(u64, u64, u64, u64);
u64 F_142363660_sub_140AB7290(u64, u64, u64, u64);
u64 F_1402240A0_sub_140AB96F0(u64, u64, u64, u64);
u64 F_1402240A0_sub_140ABA280(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140ABA280(u64, u64, u64, u64);
u64 F_140B632D0_sub_140ABA280(u64, u64, u64, u64);
u64 F_1406DA310_sub_140ABBB80(u64, u64, u64, u64);
u64 F_1402240A0_sub_140ABBB97(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_140ABD1F9(u64, u64, u64, u64);
u64 F_140B61E70_sub_140ABD1F9(u64, u64, u64, u64);
u64 F_140B61F70_sub_140ABD1F9(u64, u64, u64, u64);
u64 F_140B64460_sub_140ABD1F9(u64, u64, u64, u64);
u64 F_1402A9EC0_sub_140ABE3C9(u64, u64, u64, u64);
u64 F_140443350_sub_140ABE3C9(u64, u64, u64, u64);
u64 F_140B663C0_sub_140ABE3C9(u64, u64, u64, u64);
u64 F_1423635C0_sub_140ABF255(u64, u64, u64, u64);
u64 F_140AF05D0_sub_140ABFFD0(u64, u64, u64, u64);

u64 sub_140A81C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1427879A8));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140A82650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    xmm[0] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    *(u16*)(0xd11592d634e802) = (u16)((u32)(rax));
    rsp = (u64)(u32)((((u32)(rsp)) - (*(u16*)(rbx + 0x33)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0x1d04c8fULL)));
    zf = ((u32)((((u32)(rax)) + (0x1d04c8fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1d04c8fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_140A86819(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140A86840;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A86858;
    L_140A86840:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140A97100_sub_140A86819(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140A86858:;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A8687E;
    L_140A86860:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x18);
    *(u16*)(rax - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A86860;
    L_140A8687E:;
    *(u16*)(rsi + 8) = (u16)(rbp);
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return F_140A867D9_sub_140A86819(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A86F19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rax*4);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A86F61;
    L_140A86F40:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A86F40;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140A86F61:;
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140A87043;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A86F8E;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20138));
    rax = F_14020AD90_sub_140A86F19(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140A86F8E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20138));
    rcx = (u64)((u64)(&g_rip_142C20139));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A86FC6;
    L_140A86FB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A86FB0;
    L_140A86FC6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20138));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140A86F19(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A87031;
    L_140A87010:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A87010;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140A87031:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140A87043:;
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

u64 sub_140A88880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140A88B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    r8 = (u64)(u32)(0xffULL);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x30));
    rdx = (u64)(((rdx) + (0x34ULL)));
    zf = ((u64)(((rdx) + (0x34ULL))) == 0); sf = ((u64)(((rdx) + (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140A89DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rcx) = (u8)((u8)(r8));
    rax = (u64)(u32)(*(u16*)(rdi + 0x42c));
    *(u16*)(rbx + 0x42c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x430));
    *(u16*)(rbx + 0x430) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x478));
    *(u16*)(rbx + 0x478) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x480));
    return rax;
}

u64 sub_140A8A7B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x38) = (u8)(((*(u8*)(rdx + 0x38)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x38) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x50));
    xmm[0] = (u64)(*(u16*)(rdx + 0x48));
    return rax;
}

u64 sub_140A8AF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A8AF08;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140A8AF08:;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A8B070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A8B078;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140A8B078:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x24));
    *(u8*)(rcx + 0x24) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    return rax;
    r8 = (u64)(rdx);
    r9 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A8B09E;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140A8B09E:;
    rdx = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)(*(u8*)(rax));
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)(*(u8*)(rax + 1));
    *(u8*)(rdx + 1) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rcx = (u64)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)(*(u8*)(rax + 2));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A8C3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax + 8));
    rax = F_1405B8E50_sub_140A8C3F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140A8F770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(0x3260ULL);
    rax = F_1405B8D10_sub_140A8F770(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405B8DB0_sub_140A8F770(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax + 4));
    rax = F_1405B8E50_sub_140A8F770(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax + 8));
    rax = F_1405B8E50_sub_140A8F770(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rax + 0xc));
    rax = F_1405B8E50_sub_140A8F770(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_140A96200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rdx);
    r8 = (u64)(r8 + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(r8 - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(r8 - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(r8 - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(r8 - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    return rax;
}

u64 sub_140A96240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf) = (u8)((((u8)(*(u8*)(rcx + 0xf)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0xf)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rax - 0x30) = (u16)(((*(u16*)(rax - 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(r8 - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(r8 - 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140A976C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (u64)(rdx + rdx*2);
    rdx = (u64)(r9);
    rbx = (u64)(((rbx) << (2ULL)));
    zf = ((u64)(((rbx) << (2ULL))) == 0); sf = ((u64)(((rbx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140A976C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(rdi))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbx) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rax = (u64)(rbp);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rdx);
    goto L_140A9785A;
    if ((cf || zf)) goto L_140A9785A;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140A97821;
    rdx = (u64)(rcx);
    r8 = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C20139));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20138));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A97786;
    L_140A97770:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140A97770;
    L_140A97786:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C20138));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140A976C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A977F2;
    L_140A977D0:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A977D0;
    r10 = (u64)(*(u16*)(rdi));
    L_140A977F2:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140A97815;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20138));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140A976C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140A97815:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140A97824;
    L_140A97821:;
    rsi = (u64)(*(u16*)(rdi));
    L_140A97824:;
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140A97856;
    L_140A97840:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140A9784D;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    L_140A9784D:;
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140A97840;
    L_140A97856:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_140A9785A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140A97EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)((u32)(r8));
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140A98090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142789F20));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(u32)((((u32)(rbp)) | (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rbp)) | (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rbp)) | (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(0x48f48642da9dfd96) = (u8)((u8)(rax));
    rax = (u64)(u32)((u64)(&g_rip_142789F40));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140A985A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278AE60));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140A98670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((7ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((7ULL) & 31)) & 31))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x6eULL)));
    zf = ((u8)((((u8)(rax)) + (0x6eULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x6eULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rdi)); *(u8*)(rdi) = (u8)(_xt); }
    *(u8*)(rsi + 0x48676192) = (u8)(((*(u8*)(rsi + 0x48676192)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi + 0x48676192)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x48676192)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142789FA0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140A98B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278AF80));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140A9AA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_142789D60));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x40) = (u16)((u32)(r9));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x79676071ULL)));
    zf = ((u32)((((u32)(rax)) + (0x79676071ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x79676071ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140A9B9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278AFA0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x34) = (u16)((u32)(r9));
    return rax;
    return rax;
}

u64 sub_140A9D150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x30));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x32));
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    return rax;
}

u64 sub_140A9D3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x30));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    { u8 _a = (u8)(*(u8*)(rcx + 0x33)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140A9D3F2;
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    L_140A9D3F2:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x34));
    *(u8*)(rcx + 0x34) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x38));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x32));
    *(u16*)(rcx + 0x32) = (u16)((u16)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A9D410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x30));
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x31));
    *(u8*)(rcx + 0x31) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x32));
    *(u8*)(rcx + 0x32) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x33));
    *(u8*)(rcx + 0x33) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140A9D950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x34));
    *(u16*)(rcx + 0x34) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(rax);
    return rax;
}

u64 sub_140A9EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rcx + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0x58));
    *(u16*)(rcx + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x5a));
    *(u16*)(rcx + 0x5a) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdx + 0x5c));
    return rax;
}

u64 sub_140A9F1C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rax + 0x7400587b) = (u16)((*(u16*)(rax + 0x7400587b)) + 1); zf = ((u16)(*(u16*)(rax + 0x7400587b)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(rbx + 0x30);
    rdx = (u64)(rdi);
    rax = F_140BF5840_sub_140A9F1C1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AA7380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) - (r11)));
    zf = ((u64)(rax) == (u64)(r11)); cf = ((u64)(rax) < (u64)(r11)); sf = ((u64)(((rax) - (r11))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(((long long)(rax) * (long long)(0x70ULL)));
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AA73CC;
    rax = (u64)(((rax) + (*(u16*)(rdi))));
    zf = ((u64)(((rax) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    L_140AA73A0:;
    *(u16*)(rax - 4) = (u16)((u32)(r12));
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x31) = (u16)((u32)(r12));
    *(u16*)(rax + 0x3c) = (u16)(r12);
    *(u8*)(rax + 0x44) = (u8)((u8)(r12));
    *(u16*)(rax + 0x4c) = (u16)(r12);
    *(u16*)(rax + 0x54) = (u16)(r12);
    *(u16*)(rax - 0x14) = (u16)(xmm[0]);
    *(u8*)(rax) = (u8)((u8)(r12));
    rax = (u64)(rax + 0x70);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AA73A0;
    L_140AA73CC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140AA73CE:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140AA73CE;
    return rax;
}

u64 sub_140AA75E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AA763A;
    L_140AA75F0:;
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r8 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(r8 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(r8 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(r8 + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x60));
    rcx = (u64)(((rcx) + (0x70ULL)));
    zf = ((u64)(((rcx) + (0x70ULL))) == 0); sf = ((u64)(((rcx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x60) = (u16)(xmm[0]);
    r8 = (u64)(((r8) + (0x70ULL)));
    zf = ((u64)(((r8) + (0x70ULL))) == 0); sf = ((u64)(((r8) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AA75F0;
    L_140AA763A:;
    rax = (u64)(r8);
    return rax;
    return rax;
}

u64 sub_140AA7DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    r10 = (u64)(rcx);
    rax = (u64)(rsp);
    r9 = (u64)(u32)((u32)(r8));
    L_140AA7DD1:;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(rdx + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x60));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x50));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x40));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x30));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx - 0x20));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx - 0x10));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AA7DD1;
    return rax;
}

u64 sub_140AA7EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x128ULL)));
    zf = ((u64)(((rsp) + (0x128ULL))) == 0); sf = ((u64)(((rsp) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AAA9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AAA9D0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140AAA9D0:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdx + 8);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rcx + 8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AAAAD6;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AAAA11;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20428));
    rax = F_14020AD90_sub_140AAA9C0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    L_140AAAA11:;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AAAA5A;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    goto L_140AAAACC;
    L_140AAAA5A:;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rax = (u64)(rcx);
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AAAA8A;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AAAAA2;
    L_140AAAA8A:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140AAC5B0_sub_140AAA9C0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140AAAAA2:;
    rcx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AAAAC3;
    L_140AAAAB0:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rcx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AAAAB0;
    L_140AAAAC3:;
    *(u16*)(rsi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    L_140AAAACC:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    L_140AAAAD6:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xaa7754aaULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xaa7754aaULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xaa7754aaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x4856402eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AAAB06;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140AAAB06:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(rdx + 8);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(rcx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AAACAC;
    *(u16*)(rsp + 0x68) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AAAB49;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(r12 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C20318));
    rax = F_14020AD90_sub_140AAA9C0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r12);
    L_140AAAB49:;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r15 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AAAB95;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsi + 0x18) = (u16)(((*(u16*)(rsi + 0x18)) & (r15)));
    zf = ((u16)(((*(u16*)(rsi + 0x18)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x18)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r12);
    *(u16*)(rbx + 8) = (u16)(r12);
    goto L_140AAACA2;
    L_140AAAB95:;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rax = (u64)(0x4924924924924925ULL);
    *(u16*)(rsi + 0x10) = (u16)(r12);
    rcx = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x70ULL)));
    rbx = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AAABE1;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AAAC45;
    L_140AAABE1:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C20318));
    rcx = (u64)((u64)(&g_rip_142C20319));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AAAC16;
    L_140AAAC00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AAAC00;
    L_140AAAC16:;
    rcx = (u64)(((long long)(rbp) * (long long)(0x70ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_142C20318));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AAA9C0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    L_140AAAC45:;
    rax = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AAAC94;
    L_140AAAC50:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x70);
    *(u16*)(rax - 0x70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax - 0x60) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rax - 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rax - 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rax - 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rax - 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    rbx = (u64)(((rbx) + (0x70ULL)));
    zf = ((u64)(((rbx) + (0x70ULL))) == 0); sf = ((u64)(((rbx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AAAC50;
    L_140AAAC94:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    L_140AAACA2:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    L_140AAACAC:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AAB420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x118) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x11c));
    *(u16*)(rcx + 0x11c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdx + 0x120));
    *(u16*)(rcx + 0x120) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x130));
    *(u16*)(rcx + 0x130) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x134));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x134) = (u16)((u32)(rax));
    rax = (u64)(rcx + 8);
    L_140AAB470:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AAB490;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AAB470;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140AAB490:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x88ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rax*2 + 0x10) = (u16)((((u16)(*(u16*)(rax + rax*2 + 0x10)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax + rax*2 + 0x10)) << ((16 - ((1ULL) & 15)) & 15))));
    rdx = (u64)(u32)(0x3a65d9fULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AAB4A8;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140AAB4A8:;
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140AACB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(r14))));
    zf = ((u64)(((rbx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140AACBA9;
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    xmm[0] = (u64)(0);
    *(u16*)(rbx) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(r14 + 8));
    L_140AACBA9:;
    rax = (u64)(rsi + 1);
    *(u16*)(r14 + 8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140AACBD2;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AACBD2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E17B0));
    r8 = (u64)(u32)(r9 + 0x25);
    rax = F_14020AD90_sub_140AACB90(rcx, rdx, r8, r9);
    L_140AACBD2:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)((u16)(rbp));
    goto L_140AACC14;
    rdx = (u64)(u32)(r9 + 1);
    rcx = (u64)(r14);
    rax = F_140AADA20_sub_140AACB90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rbx = (u64)(rbp);
    rbp = (u64)(((rbp) - (rsi)));
    zf = ((u64)(rbp) == (u64)(rsi)); cf = ((u64)(rbp) < (u64)(rsi)); sf = ((u64)(((rbp) - (rsi))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    rdx = (u64)(rbp + 1);
    rcx = (u64)(rax + rsi);
    rax = F_140AA9020_sub_140AACB90(rcx, rdx, r8, r9);
    L_140AACC14:;
    rax = (u64)((u64)(&g_rip_142850140));
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14278BE80));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140AACC48;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14284E550));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    L_140AACC48:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AAD9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AAD9F0:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AAD9FF;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    L_140AAD9FF:;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AAD9F0;
    *(u16*)(rsi + 8) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AAF500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    return rax;
}

u64 sub_140AB2E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xb049100fa040110f));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    return rax;
}

u64 sub_140AB31E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140AB31E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx - 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140AB34B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(r8 + 0x80);
    rax = (u64)(rcx + 0x80);
    *(u16*)(r8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140AB4A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(r8);
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    *(u16*)(r11 + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r8);
    rax = (u64)(rdx);
    r13 = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AB4C20;
    *(u16*)(r11 + 0x20) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x18) = (u16)(rbp);
    *(u16*)(r11 - 0x20) = (u16)(rsi);
    *(u16*)(r11 - 0x28) = (u16)(rdi);
    *(u16*)(r11 - 0x30) = (u16)(r12);
    *(u16*)(r11 - 0x38) = (u16)(r14);
    L_140AB4AA3:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AB4BDE;
    rax = (u64)(u32)(*(u16*)(r13));
    r14 = (u64)(r13 + 0x20);
    *(u16*)(r15) = (u16)((u32)(rax));
    rdi = (u64)(r15 + 0x30);
    xmm[0] = (u64)(*(u16*)(r13 + 4));
    r12 = (u64)(u32)(2ULL);
    *(u16*)(r15 + 4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r13 + 0xc));
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r13 + 0x10));
    *(u16*)(r15 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r13 + 0x18));
    r13 = (u64)(((r13) - (r15)));
    zf = ((u64)(r13) == (u64)(r15)); cf = ((u64)(r13) < (u64)(r15)); sf = ((u64)(((r13) - (r15))) >> (63)) & 1; of = 0;
    *(u16*)(r15 + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(0x7fffffffffffffffULL);
    L_140AB4AF2:;
    xmm[0] = (u64)(*(u16*)(r14));
    r12 = (u64)((r12) - 1); zf = ((u64)(r12) == 0);
    rcx = (u64)((u64)(&g_rip_142C1FE29));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rdi - 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)(rdx);
    *(u16*)(rdi + 8) = (u16)(rdx);
    *(u16*)(rdi + 0x10) = (u16)(rdx);
    rbp = (u64)(*(u16*)(rdi + r13 + 8));
    rbx = (u64)(*(u16*)(rdi + r13));
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1FE28));
    rbp = (u64)(((rbp) << (5ULL)));
    zf = ((u64)(((rbp) << (5ULL))) == 0); sf = ((u64)(((rbp) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AB4B56;
    L_140AB4B40:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AB4B40;
    L_140AB4B56:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_142C1FE28));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140AB4A60(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AB4BAC;
    L_140AB4B90:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x20);
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AB4B90;
    L_140AB4BAC:;
    *(u16*)(rdi + 8) = (u16)(rbp);
    r14 = (u64)(((r14) + (0x28ULL)));
    zf = ((u64)(((r14) + (0x28ULL))) == 0); sf = ((u64)(((r14) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0ULL);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AB4AF2;
    r15 = (u64)(*(u16*)(rsp + 0x90));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(*(u16*)(rsp + 0x88));
    L_140AB4BDE:;
    r15 = (u64)(((r15) + (0x70ULL)));
    zf = ((u64)(((r15) + (0x70ULL))) == 0); sf = ((u64)(((r15) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (0x70ULL)));
    zf = ((u64)(((r13) + (0x70ULL))) == 0); sf = ((u64)(((r13) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(r15);
    *(u16*)(rsp + 0x80) = (u16)(r13);
    { u64 _a = (u64)(r13), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AB4AA3;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    L_140AB4C20:;
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB4E4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x50) = (u16)(xmm[1]);
    r8 = (u64)(((r8) + (0x60ULL)));
    zf = ((u64)(((r8) + (0x60ULL))) == 0); sf = ((u64)(((r8) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AB7290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    L_140AB7295:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AB731E;
    rax = (u64)(*(u16*)(rdi - 8));
    r14 = (u64)(rdi + 0x68);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rbx - 0x68) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 1));
    *(u16*)(rbx - 0x67) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x11));
    *(u16*)(rbx - 0x57) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x21));
    *(u16*)(rbx - 0x47) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x31));
    *(u16*)(rbx - 0x37) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x41));
    *(u16*)(rbx - 0x27) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x51));
    *(u16*)(rbx - 0x17) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x61));
    *(u16*)(rbx - 7) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)(r15);
    *(u16*)(rbx + 8) = (u16)((u32)(r15));
    *(u8*)(rbx + 0xc) = (u8)((u8)(r15));
    { u64 _a = (u64)(r14), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AB7311;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_140AB7290(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AB7311;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x70));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_140AB7290(rcx, rdx, r8, r9);
    L_140AB7311:;
    rdx = (u64)(rdi + 0x78);
    rcx = (u64)(rbx + 0x10);
    rax = F_140AC8C10_sub_140AB7290(rcx, rdx, r8, r9);
    L_140AB731E:;
    rdi = (u64)(((rdi) + (0x98ULL)));
    zf = ((u64)(((rdi) + (0x98ULL))) == 0); sf = ((u64)(((rdi) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x98ULL)));
    zf = ((u64)(((rsi) + (0x98ULL))) == 0); sf = ((u64)(((rsi) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x98ULL)));
    zf = ((u64)(((rbx) + (0x98ULL))) == 0); sf = ((u64)(((rbx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AB7295;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AB96F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140AB96F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi - 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    return rax;
}

u64 sub_140ABA280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ABA401;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rsi = (u64)(rcx + 4);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(r8 + 0x18);
    L_140ABA2B3:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ABA3D0;
    rax = (u64)(u32)(*(u16*)(rsi - 4));
    *(u16*)(r14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi));
    *(u8*)(rdi - 0x14) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 4));
    *(u16*)(rdi - 0x10) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi - 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ABA2FC;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140ABA280(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi - 0x10) = (u16)(xmm[0]);
    L_140ABA2FC:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x14));
    rcx = (u64)(rsi + 0x48);
    *(u8*)(rdi) = (u8)((u8)(rax));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(rsi + 0x1c));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x24));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x2c));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 0x34));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x44));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rdi + 0x34);
    L_140ABA340:;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x70));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ABA340;
    rdx = (u64)(rsi + 0x148);
    r8 = (u64)(u32)(0x1f40ULL);
    rcx = (u64)(rdi + 0x134);
    rax = F_1404FEE30_sub_140ABA280(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x2078);
    *(u16*)(rdi + 0x2080) = (u16)(rbp);
    rdx = (u64)(rsi + 0x208c);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rdi + 0x2088) = (u16)(rbp);
    rax = F_140B632D0_sub_140ABA280(rcx, rdx, r8, r9);
    L_140ABA3D0:;
    rsi = (u64)(((rsi) + (0x20a8ULL)));
    zf = ((u64)(((rsi) + (0x20a8ULL))) == 0); sf = ((u64)(((rsi) + (0x20a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x20a8ULL)));
    zf = ((u64)(((r14) + (0x20a8ULL))) == 0); sf = ((u64)(((r14) + (0x20a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x20a8ULL)));
    zf = ((u64)(((rdi) + (0x20a8ULL))) == 0); sf = ((u64)(((rdi) + (0x20a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 4);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140ABA2B3;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_140ABA401:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ABAA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi));
    rdx = (u64)(r12 + rdi);
    rcx = (u64)(rdi);
    *(u16*)(rdi - 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140ABB36C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x44) = (u8)(((*(u8*)(rdi + 0x44)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsi + 0x10) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x54));
    *(u16*)(rsi + 0x20) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140ABBB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1406DA310_sub_140ABBB80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ABBB97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi - 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ABBBD4;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402240A0_sub_140ABBB97(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(xmm[0]);
    L_140ABBBD4:;
    rax = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(rdi + 0x5a);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rcx = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsi + 0x2c));
    *(u16*)(rdi + 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x3c));
    *(u16*)(rdi + 0x34) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x4c));
    *(u16*)(rdi + 0x44) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rsi + 0x5c));
    *(u8*)(rdi + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x5d));
    *(u8*)(rdi + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x5e));
    *(u8*)(rdi + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x5f));
    *(u8*)(rdi + 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x60));
    *(u8*)(rdi + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x61));
    *(u8*)(rdi + 0x59) = (u8)((u8)(rax));
    rax = (u64)(rsi + 0x62);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_140ABD1F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx + 0xa)) + (cf ? 1 : 0)));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi - 0x30) = (u8)(((*(u8*)(rsi - 0x30)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(rbx - 0x10);
    rdx = (u64)(rsi - 0x18);
    *(u16*)(rbx - 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi - 0x20));
    *(u16*)(rbx - 0x18) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx - 8) = (u16)(r14);
    *(u16*)(rbx) = (u16)(r14);
    rax = F_1409BFFD0_sub_140ABD1F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rdx = (u64)(rsi);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    *(u16*)(rbx + 0x18) = (u16)(r14);
    rax = F_1409BFFD0_sub_140ABD1F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x28) = (u16)(r14);
    rdx = (u64)(rsi + 0x18);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x30) = (u16)(r14);
    rax = F_140B64460_sub_140ABD1F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x38);
    *(u16*)(rbx + 0x40) = (u16)(r14);
    rdx = (u64)(rsi + 0x30);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x48) = (u16)(r14);
    rax = F_140B61F70_sub_140ABD1F9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x50);
    *(u16*)(rbx + 0x58) = (u16)(r14);
    rdx = (u64)(rsi + 0x48);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x60) = (u16)(r14);
    rax = F_140B61E70_sub_140ABD1F9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x60));
    rcx = (u64)(rbx + 0x78);
    *(u8*)(rbx + 0x68) = (u8)((u8)(rax));
    rdx = (u64)(rsi + 0x70);
    rax = (u64)(u32)(*(u16*)(rsi + 0x68));
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    return rax;
}

u64 sub_140ABE3C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x5c));
    *(u16*)(rbx + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x64));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x68));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140ABE418;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ABE418;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_1402A9EC0_sub_140ABE3C9(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    L_140ABE418:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x78));
    rcx = (u64)(rbx + 0x68);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rdi + 0xb0);
    rax = (u64)(u32)(*(u16*)(rdi + 0x7c));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x80));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x84));
    *(u8*)(rbx + 0x3c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x88));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x8c));
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x90));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x94));
    *(u8*)(rbx + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x95));
    *(u8*)(rbx + 0x4d) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x98));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0xa0));
    *(u16*)(rbx + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xa4));
    *(u16*)(rbx + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xa8));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xac));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x70) = (u16)(r14);
    *(u16*)(rbx + 0x78) = (u16)(r14);
    rax = F_140B663C0_sub_140ABE3C9(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    *(u16*)(rbx + 0x88) = (u16)(r14);
    rdx = (u64)(rdi + 0xc8);
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rbx + 0x90) = (u16)(r14);
    rax = F_140443350_sub_140ABE3C9(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe0));
    rcx = (u64)(rbx + 0xa8);
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe4));
    *(u16*)(rbx + 0x9c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0xe8));
    *(u16*)(rbx + 0xa0) = (u16)(rax);
    rax = (u64)(rdi + 0xf0);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    return rax;
}

u64 sub_140ABE710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx + rbp);
    rcx = (u64)(rbx);
    *(u16*)(rbx - 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140ABE9CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x78) = (u8)(((*(u8*)(rdi + 0x78)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx - 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x88));
    return rax;
}

u64 sub_140ABF255(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x18) = (u16)(xmm[0]);
    r14 = (u64)(rbx - 8);
    *(u16*)(rbx) = (u16)((u32)(r12));
    r15 = (u64)(rdi - 0xc);
    *(u16*)(r14) = (u16)(r12);
    *(u8*)(rbx + 4) = (u8)((u8)(r12));
    { u64 _a = (u64)(r15), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140ABF28F;
    rcx = (u64)(r14);
    rax = F_1423635C0_sub_140ABF255(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi));
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(r14) = (u16)(rax);
    *(u8*)(rbx + 4) = (u8)((u8)(rdx));
    *(u16*)(rbx) = (u16)((u32)(rcx));
    *(u8*)(rdi) = (u8)((u8)(r12));
    L_140ABF28F:;
    rax = (u64)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x14));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140ABF405(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(r15);
    *(u8*)(rdi - 0x63) = (u8)(((*(u8*)(rdi - 0x63)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rbx - 0x63) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdi - 0x53));
    return rax;
}

u64 sub_140ABF420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x33) = (u8)(((*(u8*)(rdi - 0x33)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx - 0x33) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi - 0x23));
    *(u16*)(rbx - 0x23) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi - 0x13));
    *(u16*)(rbx - 0x13) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140ABF8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi - 0x20c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx - 0x30));
    *(u16*)(rdi - 0x1fc) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx - 0x20));
    *(u16*)(rdi - 0x1ec) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140ABF947(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi - 0x10);
    rdx = (u64)(rbx + 0x1bc);
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x190));
    return rax;
}

u64 sub_140ABFFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC0041;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_140ABFFF0:;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x28);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x30);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0xc) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x14));
    *(u16*)(rbx + 0x1c) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = F_140AF05D0_sub_140ABFFD0(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 0x48);
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140ABFFF0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AC0041:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
