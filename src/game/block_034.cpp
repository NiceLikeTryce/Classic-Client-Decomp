#include "wow/types.h"

namespace wow {

extern u8 g_file34[];
extern void free_mem34(void* p, u8* file, int line, u64 zero);
extern void* g_vtbl1_34[];
extern void* g_vtbl2_34[];

struct Buf34 {
    void* ptr;
    u64 pad;
    long long flag;
    ~Buf34() {
        if (flag >= 0) {
            free_mem34(ptr, g_file34, 0xff, 0);
            ptr = nullptr;
        }
    }
};

struct Base34 {
    void* vtbl;
    u8 pad[0x78 - 8];
    ~Base34() {
        vtbl = g_vtbl2_34;
    }
};

struct Obj127_34 : Base34 {
    Buf34 b1;
    Buf34 b2;
    ~Obj127_34() {
        vtbl = g_vtbl1_34;
    }
};

void sub_1408819D0(Obj127_34* self) {
    self->~Obj127_34();
}

extern u8 g_obj34, g_dtor34;
extern void init_obj34(void* p);
extern void atexit_34(void* p);
void sub_1408ADCF0() {
    init_obj34(&g_obj34);
    atexit_34(&g_dtor34);
}

void sub_140881650(Obj127_34* self) {
    self->~Obj127_34();
}
void sub_140881850(Obj127_34* self) {
    self->~Obj127_34();
}

extern void T_sub_1408B97E0();
void sub_1408B97E0() { T_sub_1408B97E0(); }
extern void T_sub_1408B9900();
void sub_1408B9900() { T_sub_1408B9900(); }
extern void T_sub_1408BA720();
void sub_1408BA720() { T_sub_1408BA720(); }

extern void T_sub_1408BA710();
void sub_1408BA710() { T_sub_1408BA710(); }
extern void T_sub_1408BAE70();
void sub_1408BAE70() { T_sub_1408BAE70(); }

void sub_140881750(Obj127_34* self) {
    self->~Obj127_34();
}

extern void* ga_sub_1408AD8F0; extern void* gb_sub_1408AD8F0; extern void* gc_sub_1408AD8F0; extern void T_sub_1408AD8F0(void*);
void sub_1408AD8F0() { T_sub_1408AD8F0(ga_sub_1408AD8F0); T_sub_1408AD8F0(gb_sub_1408AD8F0); T_sub_1408AD8F0(gc_sub_1408AD8F0); }

extern u8 g1_sub_1408B49E0, g2_sub_1408B49E0, g3_sub_1408B49E0; extern void A_sub_1408B49E0(void*); extern void B_sub_1408B49E0(void*, u8); extern void C_sub_1408B49E0(void*);
void sub_1408B49E0() { A_sub_1408B49E0(&g1_sub_1408B49E0); B_sub_1408B49E0(&g2_sub_1408B49E0, 1); C_sub_1408B49E0(&g3_sub_1408B49E0); }

extern void* g_sub_1408AD030; extern void T_sub_1408AD030(void*, u32);
void sub_1408AD030(u32 a) { T_sub_1408AD030(g_sub_1408AD030, a); }

extern void T_sub_1408A50F0(u32);
void sub_1408A50F0(u32* p) { T_sub_1408A50F0((*p & 0xdfdfffff) | 0x2020); }

extern void A_sub_1408BA5F0(void*); extern void B_sub_1408BA5F0(u8);
void sub_1408BA5F0(void* a) { A_sub_1408BA5F0(a); B_sub_1408BA5F0(1); }

extern u32 g_sub_1408B9680; extern void T_sub_1408B9680();
void sub_1408B9680() { g_sub_1408B9680 = 0xffffffff; T_sub_1408B9680(); }

extern void* g_sub_1408AD010; extern void T_sub_1408AD010(void*, u32, void*);
void sub_1408AD010(u32 a, void* b) { T_sub_1408AD010(g_sub_1408AD010, a, b); }

extern void T_sub_1408BAEB0(u32, u32);
void sub_1408BAEB0(void* a, u8 b, u8 c) { T_sub_1408BAEB0(b, c); }

extern void* tb_sub_1408AADA0[];
void* sub_1408AADA0(u32 i) { return tb_sub_1408AADA0[i]; }

extern void* tb_sub_1414EF2B0[];
void* sub_1414EF2B0(u32 i) { return tb_sub_1414EF2B0[i]; }

extern u8 g1_sub_1408ACFD0; extern void* g2_sub_1408ACFD0[256];
void sub_1408ACFD0(void* a, void* b, void* c) { void* o = g2_sub_1408ACFD0[g1_sub_1408ACFD0]; if (o) (*reinterpret_cast<void(***)(void*, void*, void*, void*)>(o))[2](o, a, b, c); }

struct E_sub_1408847A0 { E_sub_1408847A0* next; void* pad; void* pad2; void* x; }; extern void A_sub_1408847A0(void*); extern void B_sub_1408847A0(); extern void C_sub_1408847A0(); extern void T_sub_1408847A0(void*);

u8 sub_140886170(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x140); u8* r = (*reinterpret_cast<u8*(***)(void*)>(o))[1](o); return r && r != p + 0x1c0; }






extern void A_sub_1408A8070(u8*); extern void T_sub_1408A8070(u32, u8*, u32); void sub_1408A8070(u8* p) { if (*p) { A_sub_1408A8070(p); return; } T_sub_1408A8070(*reinterpret_cast<u32*>(p + 0x104), p, 0x104); }

extern u8* T_sub_1408A8090(u32, u8*, u32); u8* sub_1408A8090(u8* p) { if (*p) return p; return T_sub_1408A8090(*reinterpret_cast<u32*>(p + 0x104), p, 0x104); }

extern void* g1_sub_1408A99C0; extern void* g2_sub_1408A99C0; void* sub_1408A99C0(void* p) { void* r = g1_sub_1408A99C0; g2_sub_1408A99C0 = p; return r; }

extern u32 arr_sub_1408AADB0[]; u32 sub_1408AADB0(u32 i) { return arr_sub_1408AADB0[i]; }

extern u32 arr_sub_141B4EA80[]; u32 sub_141B4EA80(u32 i) { return arr_sub_141B4EA80[i]; }

extern u8 g1_sub_1408B8650, g2_sub_1408B8650; extern void A_sub_1408B8650(void*, u8); extern void T_sub_1408B8650(void*, u8); void sub_1408B8650() { A_sub_1408B8650(&g1_sub_1408B8650, 1); T_sub_1408B8650(&g2_sub_1408B8650, 1); }



u8 sub_1408820E0(u8* p) { return *reinterpret_cast<u64*>(p + 8) == 0; }


extern void T_sub_140884690(u8*, u8*); void sub_140884690(u8* p) { u8* d = *reinterpret_cast<u8**>(p); if (d) { u8* a = *reinterpret_cast<u8**>(p + 8); *reinterpret_cast<u8**>(a) = d; *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u8**>(p + 8); } *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p) = 0; T_sub_140884690(*reinterpret_cast<u8**>(p + 0x10), p); }

extern u8* A_sub_140887230(void*); extern void B_sub_140887230(u8*); void sub_140887230(void* a, u8* p) { if (A_sub_140887230(a) && *reinterpret_cast<u64*>(p + 0x30)) B_sub_140887230(p); void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[0](p, 0); }

extern u8 g_sub_14089A710; void* sub_14089A710() { return &g_sub_14089A710; }

extern u32 g_sub_1408A9950; void sub_1408A9950() { g_sub_1408A9950 = 0; }



extern u8 a_sub_1408A9980; extern u8 b_sub_1408A9980; u8 sub_1408A9980(u8* p, i32 d) { if (a_sub_1408A9980 || b_sub_1408A9980 || !p) return 0; *reinterpret_cast<long long*>(p + 0x140) = d; b_sub_1408A9980 = 1; return 1; }


extern u8 a_sub_140881AD0; extern u8 b_sub_140881AD0; extern u8 c_sub_140881AD0; extern void A_sub_140881AD0(u64, u8*, u32, u32); void sub_140881AD0(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_140881AD0; if (*reinterpret_cast<long long*>(p + 0x88) >= 0) { A_sub_140881AD0(*reinterpret_cast<u64*>(p + 0x78), &b_sub_140881AD0, 0xff, 0); *reinterpret_cast<u64*>(p + 0x78) = 0; } *reinterpret_cast<void**>(p) = &c_sub_140881AD0; }

extern void A_sub_1408847A0(u64); extern void B_sub_1408847A0(); extern void C_sub_1408847A0(); extern void D_sub_1408847A0(u8*); void sub_1408847A0(u8* p) { u8* head = p + 0x1c8; for (u8* q = *reinterpret_cast<u8**>(head); q != head; ) { u64 v = *reinterpret_cast<u64*>(q + 0x18); q = *reinterpret_cast<u8**>(q); A_sub_1408847A0(v); } while (*reinterpret_cast<u8**>(head) != head) { B_sub_1408847A0(); C_sub_1408847A0(); } D_sub_1408847A0(p); }

struct S_sub_1408B36A0 { u32 a = 0; u32 b = 0x30000; u64 c = 0; u64 d = 0; u32 e = 0; u16 f = 0; u64 g = 0; u32 h = 0; u8 i = 0; }; extern void A_sub_1408B36A0(S_sub_1408B36A0*, u32); extern u8 g_sub_1408B36A0; extern u64 B_sub_1408B36A0(S_sub_1408B36A0*, u8*); extern u64 d_sub_1408B36A0; void sub_1408B36A0() { S_sub_1408B36A0 s; A_sub_1408B36A0(&s, 1); *reinterpret_cast<u16*>(&s.b) = 0; s.h = 0x61; d_sub_1408B36A0 = B_sub_1408B36A0(&s, &g_sub_1408B36A0); }

struct S_sub_140883B70 { u32 a; u16 b; }; S_sub_140883B70* sub_140883B70(S_sub_140883B70* a, S_sub_140883B70* b, S_sub_140883B70* c) { for (; a != b; ++a, ++c) { c->a = a->a; c->b = a->b; } return c; }

extern u8* g_sub_1408AC3A0; void sub_1408AC3A0(u8 a, u32 b, u32 c) { u8* p = g_sub_1408AC3A0; auto vt = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32)>(p); vt[0x158 / 8](p, a, b, c * 4); }

void F1_sub_1408BA610(u32);
void sub_1408BA610() { F1_sub_1408BA610(0); }

} // namespace wow
