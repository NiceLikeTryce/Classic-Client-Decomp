#include "wow/types.h"

namespace wow {

extern int try_get113(void* a1, void** out);
extern int use113_ret(void* obj, u32 a2, void* a3, u8 a4);

int sub_141C74160(void* a1, u32 a2, void* a3, u8 a4) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) {
        r = use113_ret(obj, a2, a3, a4);
    }
    return r;
}

extern int use113_ptr(void* obj, void* a2);
extern int use113_u32(void* obj, u32 a2);

int sub_141C737C0(void* a1, void* a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_ptr(obj, a2);
    return r;
}
int sub_141C76900(void* a1, void* a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_ptr(obj, a2);
    return r;
}
int sub_141C745B0(void* a1, u32 a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_u32(obj, a2);
    return r;
}
int sub_141C748C0(void* a1, u32 a2) {
    void* obj;
    int r = try_get113(a1, &obj);
    if (r == 0) r = use113_u32(obj, a2);
    return r;
}

} // namespace wow
