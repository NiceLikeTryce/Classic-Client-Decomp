#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141ED3110(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141ED3150(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141ED3190(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141ED31D0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct Inner69 {
    virtual void destroy(int flags);
};

struct Obj69 {
    void* vtbl;
    u64 base;
    u64 pad;
    Inner69* a;
};

extern void* g_vtbl69[];
extern Obj69* g_singleton69;
extern void dtor_base69(void* p);
extern void dtor_self69(void* p);

void sub_141ED0CC0(Obj69* self) {
    self->vtbl = g_vtbl69;
    if (self != g_singleton69 && self->a) {
        self->a->destroy(1);
    }
    dtor_base69(&self->base);
    dtor_self69(self);
}

struct Obj122 {
    void* vtbl;
    u64 base;
    u64 pad;
    Inner69* a;
    Inner69* b;
};
extern void free_sized123(void* p, u32 sz);

void* sub_141ED13A0(Obj122* self, u32 flags) {
    self->vtbl = g_vtbl69;
    if (self != reinterpret_cast<Obj122*>(g_singleton69)) {
        if (self->a) self->a->destroy(1);
        if (self->b) self->b->destroy(1);
    }
    dtor_base69(&self->base);
    dtor_self69(self);
    if (flags & 1) {
        free_sized123(self, 0x28);
    }
    return self;
}

struct Inner69_123 { virtual void destroy(int f); };
struct O69_123 { void* vtbl; u8 m[8]; u64 pad; Inner69_123* a; };
extern void* g_vt69_123[];
extern O69_123* g_single69_123;
extern void dm69_123(void* p);
extern void db69_123(void* p);
void sub_141ED0D10(O69_123* s) { s->vtbl = g_vt69_123; if (s != g_single69_123 && s->a) s->a->destroy(1); dm69_123(s->m); db69_123(s); }
void sub_141EE7E90(O69_123* s) { s->vtbl = g_vt69_123; if (s != g_single69_123 && s->a) s->a->destroy(1); dm69_123(s->m); db69_123(s); }

} // namespace wow
