#include "wow/types.h"

namespace wow {

struct ObjAny {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
};
extern void copy_from(ObjAny* dst, ObjAny* src);

void sub_14223A920(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A960(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A9A0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223A9E0(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

void sub_14223AA20(ObjAny* dst, ObjAny* src) {
    if (src != dst) {
        dst->v3();
        copy_from(dst, src);
    }
}

struct OnceTmp108_136 { void* vt; void* fn; u8 flag; ~OnceTmp108_136(); };
struct Ret108_136 { u64 a, b; };
extern volatile u64 g_state108_136;
extern Ret108_136 g_val108_136;
extern void* g_vt108_136[];
extern void fn108_136();
extern void call_once108_136(volatile u64* s, OnceTmp108_136* t);
#define DEF_ONCE108_136(name) Ret108_136* name(void*, Ret108_136* out) { if (g_state108_136 != 2) { OnceTmp108_136 t; t.vt = g_vt108_136; t.flag = 0; t.fn = reinterpret_cast<void*>(&fn108_136); call_once108_136(&g_state108_136, &t); } out->a = g_val108_136.a; out->b = g_val108_136.b; return out; }
DEF_ONCE108_136(sub_14223ADA0)
DEF_ONCE108_136(sub_14223AE80)

} // namespace wow
