#include "wow/types.h"

namespace wow {

struct S_b50 {
    u8 pad[0x14];
    u32 f14;
};

struct Gx150 {
    u8 pad[0x150];
    u8 f150;
};

struct Gx152 {
    u8 pad[0x152];
    u8 f152;
};

struct GxBufDesc {
    u8 a;
    u8 b;
    u64 size;
    u8 c;
    u32 d;
    void* e;
};

struct GxApiV {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(void*);
    virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36();
    virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40();
    virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44();
    virtual void f45(); virtual void f46(); virtual void f47();
    virtual void* f48(void*);
    virtual void f49(void**);
};

extern u32 tail_b50_1403E2B50(const S_b50*);
extern Gx150* g_gx150_1403E2B70;
extern GxApiV* g_gxv_1403E2C20;
extern Gx152* g_gx152_1403E2CA0;
extern GxApiV* g_gxv_1403E2D50;
extern GxApiV* g_gxv_1403E2E00;
extern GxApiV* g_gxv_1403E2D70;
extern GxApiV* g_gxv_1403E2DC0;
extern void* vt_1403E2210[];

u32 sub_1403E2B50(const S_b50* s) {
    u32 v = s->f14 >> 28;
    if (!v) {
        return tail_b50_1403E2B50(s);
    }
    return v;
}

u8 sub_1403E2B70() {
    return g_gx150_1403E2B70->f150;
}

void sub_1403E2C20(void* a) {
    g_gxv_1403E2C20->f32(a);
}

void sub_1403E2CA0(u8 v) {
    if (g_gx152_1403E2CA0) {
        g_gx152_1403E2CA0->f152 = v;
    }
}

void sub_1403E2D50(void* a) {
    g_gxv_1403E2D50->f48(a);
}

void sub_1403E2E00(void** p) {
    if (*p) {
        g_gxv_1403E2E00->f49(p);
        *p = nullptr;
    }
}

void* sub_1403E2D70(u8 a, u8 b, u32 w, u32 h, void* e) {
    GxBufDesc desc;
    desc.a = a;
    desc.b = b;
    desc.c = 0xff;
    desc.d = 0;
    desc.size = static_cast<u64>(w * h);
    desc.e = e;
    return g_gxv_1403E2D70->f48(&desc);
}

void* sub_1403E2DC0(u8 a, u8 b, u64 size, void* e) {
    GxBufDesc desc;
    desc.a = a;
    desc.b = b;
    desc.size = size;
    desc.c = 0xff;
    desc.d = 0;
    desc.e = e;
    return g_gxv_1403E2DC0->f48(&desc);
}

void sub_1403E2210(void** p) {
    *p = vt_1403E2210;
}

} // namespace wow
