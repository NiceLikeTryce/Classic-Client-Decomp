#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_141DCA0E0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_141DCA120(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct D41_119 { void* vtbl; u8 m[8]; };
extern void* g_vt41_119[];
extern void dm41_119(void* p);
extern void db41_119(void* p);
void sub_141DD7C70(D41_119* s) { s->vtbl = g_vt41_119; dm41_119(s->m); db41_119(s); }

} // namespace wow
