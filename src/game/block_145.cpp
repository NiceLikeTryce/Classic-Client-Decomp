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

} // namespace wow
