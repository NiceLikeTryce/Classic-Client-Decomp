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

} // namespace wow
