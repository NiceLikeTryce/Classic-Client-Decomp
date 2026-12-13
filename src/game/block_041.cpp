#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140A5E480(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x58);
    }
    return self;
}

void* sub_140A5E4B0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x240);
    }
    return self;
}

void* sub_140A5E760(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x90);
    }
    return self;
}

void* sub_140A5E9A0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x120);
    }
    return self;
}

void* sub_140A5ED10(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x440);
    }
    return self;
}

void* sub_140A5ED40(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x438);
    }
    return self;
}

void* sub_140A5ED70(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x270);
    }
    return self;
}

void* sub_140A5EDA0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x138);
    }
    return self;
}

void* sub_140A5EDD0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x2a0);
    }
    return self;
}

bool sub_140A76A20(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3661);
    return true;
}

struct ObjA7ED60 {
    void* vtbl;
    u64 pad1[2];
    u32 f18;
    u32 pad2;
    void* ptr20;
    u8 buf28[16];
};
extern void* g_vtbl_a7ed60[];

ObjA7ED60* sub_140A7ED60(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}

extern void helper_36ea(void* p, u32 tag);
extern void helper_write_u32(void* p, u32 val);

bool sub_140A74C70(u8* self, void* dst) {
    helper_36ea(dst, 0x36ea);
    helper_write_u32(dst, **reinterpret_cast<u32**>(self + 0x20));
    return true;
}

struct Obj53 {
    u8 pad[0x28];
    void* ptr;
    u64 pad2;
    long long flag;
};
extern u8 g_file53[];
extern void free_mem53(void* p, u8* file, int line, u64 zero);

void sub_140A425F0(Obj53* self) {
    if (self->flag >= 0) {
        free_mem53(self->ptr, g_file53, -6, 0);
        self->ptr = nullptr;
    }
}

struct Obj53_20 {
    u8 pad[0x20];
    void* ptr;
    u64 pad2;
    long long flag;
};

void sub_140A42630(Obj53_20* self) {
    if (self->flag >= 0) {
        free_mem53(self->ptr, g_file53, -6, 0);
        self->ptr = nullptr;
    }
}

void sub_140A42760(Obj53_20* self) {
    if (self->flag >= 0) {
        free_mem53(self->ptr, g_file53, -6, 0);
        self->ptr = nullptr;
    }
}

void sub_140A43DB0(Obj53_20* self) {
    if (self->flag >= 0) {
        free_mem53(self->ptr, g_file53, -6, 0);
        self->ptr = nullptr;
    }
}

struct Obj86_38 {
    u8 pad[0x38];
    void* ptr;
    u64 pad2;
    long long flag;
};
extern void free_sized41(void* p, u32 sz);

Obj86_38* sub_140A5EFE0(Obj86_38* self, u32 flags) {
    if (self->flag >= 0) {
        free_mem53(self->ptr, g_file53, -6, 0);
        self->ptr = nullptr;
    }
    if (flags & 1) {
        free_sized41(self, 0x58);
    }
    return self;
}

struct Obj51_41 { void* ptr; u64 pad; long long flag; };

void sub_140A41920(Obj51_41* self) {
    if (self->flag >= 0) {
        free_mem53(self->ptr, g_file53, -6, 0);
        self->ptr = nullptr;
    }
}

extern void wr_u64_41(void* dst, u64 v);
extern void wr_u32_41(void* dst, u32 v);
extern void wr_u16_41(void* dst, u16 v);
extern void wr_u8_41(void* dst, u8 v);
extern void wr_ptr_41(void* dst, void* p);
extern void wr_arr_41(void* dst, void* p, u32 n);

bool sub_140A6BA10(u8* self, void* dst) {
    u8* p = *reinterpret_cast<u8**>(self + 0x20);
    wr_u64_41(dst, *reinterpret_cast<u64*>(p));
    p = *reinterpret_cast<u8**>(self + 0x20);
    wr_u64_41(dst, *reinterpret_cast<u64*>(p + 8));
    p = *reinterpret_cast<u8**>(self + 0x20);
    wr_u8_41(dst, p[0x10]);
    return true;
}

bool sub_140A6BA60(u8* self, void* dst) {
    wr_ptr_41(dst, self + 0x20);
    wr_u64_41(dst, *reinterpret_cast<u64*>(self + 0x30));
    wr_u64_41(dst, *reinterpret_cast<u64*>(self + 0x38));
    wr_u64_41(dst, *reinterpret_cast<u64*>(self + 0x40));
    return true;
}

bool sub_140A6FCC0(u8* self, void* dst) {
    u8* p = *reinterpret_cast<u8**>(self + 0x20);
    wr_u64_41(dst, *reinterpret_cast<u64*>(p));
    p = *reinterpret_cast<u8**>(self + 0x20);
    wr_u8_41(dst, p[8]);
    return true;
}

bool sub_140A70290(u8* self, void* dst) {
    wr_ptr_41(dst, self + 0x20);
    wr_u32_41(dst, *reinterpret_cast<u32*>(self + 0x30));
    wr_u32_41(dst, *reinterpret_cast<u32*>(self + 0x34));
    return true;
}

bool sub_140A7B640(u8* self, void* dst) {
    wr_u16_41(dst, 0x35ed);
    wr_u32_41(dst, *reinterpret_cast<u32*>(self + 0x20));
    wr_u32_41(dst, *reinterpret_cast<u32*>(self + 0x40));
    wr_arr_41(dst, *reinterpret_cast<void**>(self + 0x30), *reinterpret_cast<u32*>(self + 0x40));
    return true;
}

struct Pod16_41 { u64 lo, hi; };
extern void helper_pod16_41(void* dst, void* src);

bool sub_140A686E0(u8* dst, u8* src) {
    if (dst == src) return false;
    *reinterpret_cast<Pod16_41*>(dst + 0x20) = *reinterpret_cast<Pod16_41*>(src + 0x20);
    *reinterpret_cast<u32*>(dst + 0x30) = *reinterpret_cast<u32*>(src + 0x30);
    dst[0x50] = src[0x50];
    dst[0x51] = src[0x51];
    helper_pod16_41(dst + 0x38, src + 0x38);
    return true;
}

ObjA7ED60* sub_140A3C890(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A54410(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A59950(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A7EF30(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A80180(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A823F0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A82450(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A82870(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A98970(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9A7B0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9A810(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9AF70(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424C27A0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424C2BC0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424C2E40(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}

ObjA7ED60* sub_140A3C800(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A52F20(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A52F40(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A52F60(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A53C30(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A53D10(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A53D30(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A59420(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A59440(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A802C0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A82AB0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A988F0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A98910(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A98930(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424C0FD0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424C1030(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424DA2F0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424DA550(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}

extern void T_sub_140A62590();
void sub_140A62590() { T_sub_140A62590(); }

extern void T_sub_140A5FEB0();
void sub_140A5FEB0() { T_sub_140A5FEB0(); }

ObjA7ED60* sub_140A3CA90(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A3CB20(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A53500(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A53540(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A58920(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A7FAE0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A80300(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A81C30(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A83FB0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A97F80(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9A9F0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9ACC0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9AD50(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9B990(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_140A9BA60(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424C2480(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424DA290(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424DA2D0(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424DA330(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}
ObjA7ED60* sub_1424DA370(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}

extern u8 vt_sub_140A53C70;
u8* sub_140A53C70(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_140A53C70; *reinterpret_cast<u32*>(p + 0x18) = 0; return p; }

bool sub_140A63F80(u32* d, u32* s) { if (d == s) return false; *d = *s; return true; }

extern u8 vt_sub_140A588C0;
u8* sub_140A588C0(u8* p, u8 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A588C0; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *b = c; return p; }

extern u8 vt_sub_140A59320;
u8* sub_140A59320(u8* p, u8 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A59320; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *b = c; return p; }
extern u8 vt_sub_140A7EC70;
u8* sub_140A7EC70(u8* p, u8 c) { *reinterpret_cast<void**>(p) = &vt_sub_140A7EC70; *reinterpret_cast<u32*>(p + 0x18) = 0; u8* b = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = b; *b = c; return p; }

extern void A_sub_140A44FD0(void*); extern void B_sub_140A44FD0(void*, void*, i32, u32); extern void C_sub_140A44FD0(void*); extern u8 g_sub_140A44FD0;
void sub_140A44FD0(u8* p) { A_sub_140A44FD0(p + 0xd8); if (*reinterpret_cast<long long*>(p + 0xd0) >= 0) { B_sub_140A44FD0(*reinterpret_cast<void**>(p + 0xc0), &g_sub_140A44FD0, -6, 0); *reinterpret_cast<u64*>(p + 0xc0) = 0; } C_sub_140A44FD0(p + 0x28); }

extern u8 vt_sub_140A7EE00;

extern u8 vt_sub_140A55BC0;

extern u8 vt_sub_140A52EE0;

extern u8 vt_sub_140A58E70;

extern u8 vt_sub_140A53DE0;


u8* sub_140A52A60(u8* p) { *reinterpret_cast<u64*>(p + 0x68) = 0; *reinterpret_cast<u64*>(p + 0x70) = 0; return p; }


extern void A_sub_140A63C00(void*, u8*); void sub_140A63C00(u8* p, void* d) { u8 b = 0; A_sub_140A63C00(d, &b); *p = b >> 7; }

extern void A_sub_140A76E00(void*, u32); u8 sub_140A76E00(u64, void* d) { A_sub_140A76E00(d, 0x36a1); return 1; }





extern u8 g_sub_140A52EE0; u8* sub_140A52EE0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_140A52EE0; *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; return p; }





extern u8 g_sub_140A588E0; u8* sub_140A588E0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A588E0; *reinterpret_cast<u8**>(p + 0x20) = p + 0x28; p[0x28] = 0xff; return p; }


extern u8 g_sub_140A5AA30; u8* sub_140A5AA30(u8* p, u32 a, u32 b) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A5AA30; *reinterpret_cast<u32*>(p + 0x20) = a; *reinterpret_cast<u32*>(p + 0x24) = b; return p; }





extern u8 g_sub_140A52FF0; u8* sub_140A52FF0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A52FF0; *reinterpret_cast<u32*>(p + 0x2c) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern u8 g_sub_140A53DE0; u8* sub_140A53DE0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A53DE0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140A55BC0; u8* sub_140A55BC0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A55BC0; *reinterpret_cast<u8**>(p + 0x28) = p + 0x40; *reinterpret_cast<u64*>(p + 0x38) = 0x8000000000000020ULL; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140A58E70; u8* sub_140A58E70(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A58E70; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; return p; }


u8 sub_140A7C5D0(u8* p) { p += 0x20; for (u32 i = 0; i < 0x801; ++i, ++p) if (*p == 0) return 1; return 0; }

u8 sub_140A7C600(u8* p) { p += 0x20; for (u32 i = 0; i < 0x101; ++i, ++p) if (*p == 0) return 1; return 0; }

extern u8 vt_sub_140AE1860;
extern u8 g_sub_140AE1860; u8* sub_140AE1860(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AE1860; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_140AEBEA0;
extern u8 g_sub_140AEBEA0; u8* sub_140AEBEA0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AEBEA0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_140BD2A30;
extern u8 g_sub_140BD2A30; u8* sub_140BD2A30(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140BD2A30; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_140C32C50;
extern u8 g_sub_140C32C50; u8* sub_140C32C50(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140C32C50; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_140C7D1F0;
extern u8 g_sub_140C7D1F0; u8* sub_140C7D1F0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140C7D1F0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_140C7D940;
extern u8 g_sub_140C7D940; u8* sub_140C7D940(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140C7D940; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_1424D30F0;
extern u8 g_sub_1424D30F0; u8* sub_1424D30F0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424D30F0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }
extern u8 vt_sub_1424F71B0;
extern u8 g_sub_1424F71B0; u8* sub_1424F71B0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_1424F71B0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 vt_sub_140AE1860;
extern u8 vt_sub_140AEBEA0;
extern u8 vt_sub_140BD2A30;
extern u8 vt_sub_140C32C50;
extern u8 vt_sub_140C7D1F0;
extern u8 vt_sub_140C7D940;
extern u8 vt_sub_1424D30F0;
extern u8 vt_sub_1424F71B0;

extern u8 vt_sub_140AE1860;
extern u8 vt_sub_140AEBEA0;
extern u8 vt_sub_140BD2A30;
extern u8 vt_sub_140C32C50;
extern u8 vt_sub_140C7D1F0;
extern u8 vt_sub_140C7D940;
extern u8 vt_sub_1424D30F0;
extern u8 vt_sub_1424F71B0;

extern void A_sub_140A7B570(u8*, u32); extern void B_sub_140A7B570(u8*, u32, u8); extern void C_sub_140A7B570(u8*); extern void D_sub_140A7B570(u8*, u8*); u8 sub_140A7B570(u8* p, u8* q, u8 f) { A_sub_140A7B570(q, 0x3717); u8 buf[0x10]; *reinterpret_cast<u8**>(buf) = q; *reinterpret_cast<u16*>(buf + 8) = 0; u32 n = *reinterpret_cast<u64*>(p + 0x20) ? *reinterpret_cast<u32*>(p + 0x28) + 1 : 0; B_sub_140A7B570(buf, n, f); C_sub_140A7B570(buf); D_sub_140A7B570(p + 0x20, q); return 1; }

extern u8 g_sub_140A52F80; u8* sub_140A52F80(u8* p, u64 q) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A52F80; u8* a = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = a; *reinterpret_cast<u64*>(a) = q; return p; }

extern u8 g_sub_140A7EE00; u8* sub_140A7EE00(u8* p, u64 a, u64 b, u32 c, u64 d, u32 e) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140A7EE00; u8* x = p + 0x28; *reinterpret_cast<u8**>(p + 0x20) = x; *reinterpret_cast<u64*>(x) = a; *reinterpret_cast<u64*>(x + 8) = b; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x20) + 0x10) = d; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x20) + 0x18) = c; *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x20) + 0x1c) = e; return p; }

void sub_140A5F350(u8* p) { *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; p[0x10] = 0; }

struct E_sub_140A51C30 { u8 p[1088]; };
long long sub_140A51C30(E_sub_140A51C30* c, E_sub_140A51C30* d) { return d - c; }

struct E_sub_140A51C50 { u8 p[68]; };
long long sub_140A51C50(E_sub_140A51C50* c, E_sub_140A51C50* d) { return d - c; }

struct E_sub_140A51C70 { u8 p[132]; };
long long sub_140A51C70(E_sub_140A51C70* c, E_sub_140A51C70* d) { return d - c; }

struct E_sub_140A7E740 { u8 p[166]; };
long long sub_140A7E740(E_sub_140A7E740* c, E_sub_140A7E740* d) { return d - c; }

struct E_sub_140A52780 { u8 p[0x84]; };
void F1_sub_140A52780(E_sub_140A52780*, E_sub_140A52780*, long long);
E_sub_140A52780* sub_140A52780(E_sub_140A52780* c, E_sub_140A52780* d, E_sub_140A52780* r8) {
    long long sz = (d - c) * sizeof(E_sub_140A52780);
    F1_sub_140A52780(r8, c, sz);
    return (E_sub_140A52780*)((u8*)r8 + sz);
}

} // namespace wow
