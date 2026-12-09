#include "wow/types.h"

namespace wow {

struct Vtbl125 {
    void (*slots[3])();
    void (*fn3)(void* obj, u32 hash, u32 a3, u32 a1, void* a2, void* a3_ptr);
    void (*fn4)();
    void (*fn5)(void* obj, u32 hash, u32 a3, u32 a1, void* a2, void* a3_ptr);
};
struct Obj125 {
    Vtbl125* vt;
};
extern Obj125* get_obj125();

void sub_141F50340(u32 a1, void* a2, void* a3) {
    Obj125* o = get_obj125();
    o->vt->fn5(o, 0x3fc1274d, 0xa, a1, a2, a3);
}
void sub_141F503A0(u32 a1, void* a2, void* a3) {
    Obj125* o = get_obj125();
    o->vt->fn5(o, 0x3fc1274d, 1, a1, a2, a3);
}
void sub_141F510A0(u32 a1, void* a2, void* a3) {
    Obj125* o = get_obj125();
    o->vt->fn5(o, 0x62da0891, 0x19, a1, a2, a3);
}

} // namespace wow
