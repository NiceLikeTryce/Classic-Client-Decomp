#include "wow/types.h"

namespace wow {

struct Obj145 {
    virtual void v0();
    virtual const char* name();
    u8 pad[0x330];
    void* target;
};

extern Obj145* get_obj145(void* ctx, u32 zero);
extern const char g_default_name[];
extern void call_145(const char* name, void* target, void* ctx);

void sub_142476EE0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

void sub_142476E90(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

void sub_142476B30(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_142476C20(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

void sub_1424768A0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_1424769A0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_1424769F0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_142476A90(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}
void sub_142476AE0(void* ctx) {
    Obj145* o = get_obj145(ctx, 0);
    void* t = o->target;
    const char* n = o->name();
    call_145(n ? n : g_default_name, t, ctx);
}

extern u8* A_sub_14247CFD0(void*, u32); extern void T_sub_14247CFD0(void*, void*);
void sub_14247CFD0(void* p) { u8* a = A_sub_14247CFD0(p, 0); T_sub_14247CFD0(p, *reinterpret_cast<void**>(a + 0x308)); }

extern u8* A_sub_142456930(void*, u32); extern void T_sub_142456930(void*, void*);
void sub_142456930(void* p) { u8* a = A_sub_142456930(p, 0); T_sub_142456930(p, *reinterpret_cast<void**>(a + 0x308)); }

extern void A_sub_142444720(void*); extern void T_sub_142444720(void*);
void sub_142444720(u8* p) { A_sub_142444720(p); T_sub_142444720(p - 0x28); }

extern u8 g_sub_142457090; extern void A_sub_142457090(void*); extern void T_sub_142457090(void*, void*, u32);
void sub_142457090(void* p) { A_sub_142457090(p); T_sub_142457090(p, &g_sub_142457090, 0xc); }

extern void T_sub_142450810(void*, u32, void*, void*);
void sub_142450810(void** p, void* b, void* c, void* d, u32 e, void* f, void* g) { T_sub_142450810(*p, e, f, g); }

extern void* A_sub_1424558C0(void*, u32); extern void* B_sub_1424558C0(void*, u32, u32); extern void C_sub_1424558C0(void*, void*);
u32 sub_1424558C0(void* p) { void* x = A_sub_1424558C0(p, 0); C_sub_1424558C0(x, B_sub_1424558C0(p, 2, 0)); return 0; }

extern void* A_sub_142448700(); extern void B_sub_142448700(void*, i32, u32); extern u32 g1_sub_142448700; extern i32 g2_sub_142448700;

extern u8 g_sub_142455A50; extern void T_sub_142455A50(void*, u32, void*);
void sub_142455A50(void* p) { T_sub_142455A50(p, 0, &g_sub_142455A50); }

extern u8 g_sub_141FE7B80; extern void T_sub_141FE7B80(void*, u32, void*);
void sub_141FE7B80(void* p) { T_sub_141FE7B80(p, 0, &g_sub_141FE7B80); }

extern void A_sub_142477530(void*); extern u8 g_sub_142477530; extern void T_sub_142477530(void*, void*, u32);
void sub_142477530(void* p) { A_sub_142477530(p); T_sub_142477530(p, &g_sub_142477530, 0x21); }



extern u8* A_sub_142455890(u8*, u32); extern void T_sub_142455890(u8*, void*); void sub_142455890(u8* p) { T_sub_142455890(p, *reinterpret_cast<void**>(A_sub_142455890(p, 0) + 0x320)); }

extern u8 g_sub_14247CD90; extern void A_sub_14247CD90(u8*); extern void T_sub_14247CD90(u8*, void*, u32); void sub_14247CD90(u8* p) { A_sub_14247CD90(p); T_sub_14247CD90(p, &g_sub_14247CD90, 7); }

extern void* A_sub_142448700(); extern u32 g_sub_142448700; extern void B_sub_142448700(void*, i32, u32); void sub_142448700() { B_sub_142448700(A_sub_142448700(), -10000, g_sub_142448700); g_sub_142448700 = 0xfffffffe; }

extern void T_sub_14244AE60(u8*); void sub_14244AE60(u8* p) { *reinterpret_cast<u32*>(p + 0x310) &= 0xffffdfff; T_sub_14244AE60(p); }


extern u8 g_sub_142455A00; extern void T_sub_142455A00(void*, u32, void*); void sub_142455A00(void* a) { T_sub_142455A00(a, 2, &g_sub_142455A00); }

extern u8* A_sub_142455A20(u8*, u32); extern void T_sub_142455A20(u8*, u64); void sub_142455A20(u8* p) { T_sub_142455A20(p, *reinterpret_cast<u64*>(A_sub_142455A20(p, 0) + 0x358)); }

extern u8 g_sub_142455C30; extern void T_sub_142455C30(void*, u32, void*); void sub_142455C30(void* a) { T_sub_142455C30(a, 2, &g_sub_142455C30); }

extern void A_sub_14247D400(void*); extern u8 g_sub_14247D400; extern void T_sub_14247D400(void*, void*, u32); void sub_14247D400(void* p) { A_sub_14247D400(p); T_sub_14247D400(p, &g_sub_14247D400, 9); }

extern void A_sub_14247E9C0(void*); extern u8 g_sub_14247E9C0; extern void T_sub_14247E9C0(void*, void*, u32); void sub_14247E9C0(void* p) { A_sub_14247E9C0(p); T_sub_14247E9C0(p, &g_sub_14247E9C0, 0x12); }

extern u8* a_sub_142453CB0; extern u8* b_sub_142453CB0; extern void T_sub_142453CB0(u8*, u8); void sub_142453CB0(u8* p) { if (*reinterpret_cast<u32*>(p + 0xb98) && p == a_sub_142453CB0) T_sub_142453CB0(b_sub_142453CB0, 1); else T_sub_142453CB0(b_sub_142453CB0, 0); }

extern u8 a_sub_142443970; extern void A_sub_142443970(u8*); extern u8 b_sub_142443970; void sub_142443970(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_142443970; u8* q = *reinterpret_cast<u8**>(p + 0x10); if (q[0x213] & 8) A_sub_142443970(q); else if (q) { auto vt = *reinterpret_cast<void (*const**)(u8*, u32)>(q); vt[0](q, 1); } *reinterpret_cast<void**>(p) = &b_sub_142443970; }

extern u8* A_sub_14247DC00(u8*, u32); extern void B_sub_14247DC00(u8*, u32, u8); extern void C_sub_14247DC00(u8*, u32, u32); u32 sub_14247DC00(u8* p) { u8* q = A_sub_14247DC00(p, 0); B_sub_14247DC00(q, 8, 1); if (!(q[0x12] & 0x10)) C_sub_14247DC00(q, 0x22, 0); return 0; }

extern u8* A_sub_14247E760(u8*, u32); extern i32 B_sub_14247E760(u8*, u32); extern void C_sub_14247E760(u8*, u8); u32 sub_14247E760(u8* p) { u8* q = A_sub_14247E760(p, 0); C_sub_14247E760(q, B_sub_14247E760(p, 2) != 0); return 0; }

void F1_sub_1424439D0(u8*);
void sub_1424439D0(u8* c) { F1_sub_1424439D0(c - 0x28); }

} // namespace wow
