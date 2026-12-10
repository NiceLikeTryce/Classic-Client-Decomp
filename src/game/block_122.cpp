#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141EB94F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9530(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9570(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB95B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB95F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9630(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB9670(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB96B0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141EB96F0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

extern void* g_vtbl51[];
extern void base_ctor51(void* p);

void* sub_141E91990(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtbl51;
    base_ctor51(self + 8);
    *reinterpret_cast<u64*>(self + 0x10) = 0;
    *reinterpret_cast<u64*>(self + 0x18) = 0;
    *reinterpret_cast<u64*>(self + 0x20) = 0;
    return self;
}

struct Inner122 {
    u64 pad;
    u64 count;
};

struct Node122 {
    u64 vtbl;
    Inner122* child;
    u8 flags;
    u8 pad11[7];
    void* inner;
};

extern Node122* g_def122;
extern void* transform122(int mode, void* inner, void* val);
extern void* tail122(Inner122** pchild, void* val);

void* sub_141E8F280(Node122* self, void* val) {
    if (self->flags & 1) {
        void* p = self->inner;
        if (!p) {
            p = g_def122->inner;
        }
        val = transform122(1, p, val);
    }
    if (self->child && self->child->count != 0) {
        return tail122(&self->child, val);
    }
    return val;
}

struct Inner69_122 { virtual void destroy(int f); };
struct O69_122 { void* vtbl; u8 m[8]; u64 pad; Inner69_122* a; };
extern void* g_vt69_122[];
extern O69_122* g_single69_122;
extern void dm69_122(void* p);
extern void db69_122(void* p);
void sub_141EB6AA0(O69_122* s) { s->vtbl = g_vt69_122; if (s != g_single69_122 && s->a) s->a->destroy(1); dm69_122(s->m); db69_122(s); }

} // namespace wow
