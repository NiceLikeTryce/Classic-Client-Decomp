#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141E409C0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E40A00(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E40A40(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E40A80(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BD40(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BD80(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BDC0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BE00(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141E7BE40(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct D41_121 { void* vtbl; u8 m[8]; };
extern void* g_vt41_121[];
extern void dm41_121(void* p);
extern void db41_121(void* p);
void sub_141E566B0(D41_121* s) { s->vtbl = g_vt41_121; dm41_121(s->m); db41_121(s); }
void sub_141E6DA00(D41_121* s) { s->vtbl = g_vt41_121; dm41_121(s->m); db41_121(s); }

struct Inner69_121 { virtual void destroy(int f); };
struct O69_121 { void* vtbl; u8 m[8]; u64 pad; Inner69_121* a; };
extern void* g_vt69_121[];
extern O69_121* g_single69_121;
extern void dm69_121(void* p);
extern void db69_121(void* p);
void sub_141E565D0(O69_121* s) { s->vtbl = g_vt69_121; if (s != g_single69_121 && s->a) s->a->destroy(1); dm69_121(s->m); db69_121(s); }
void sub_141E792D0(O69_121* s) { s->vtbl = g_vt69_121; if (s != g_single69_121 && s->a) s->a->destroy(1); dm69_121(s->m); db69_121(s); }

} // namespace wow
