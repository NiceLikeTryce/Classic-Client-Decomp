#include "wow/types.h"

namespace wow {

extern const char g_key62[];
extern void push_str62(void* L, const char* k);
extern void push_int62(void* L, u32 v);
extern void set_table62(void* L, int idx);

void sub_141477BD0(void* L, u8* obj) {
    push_str62(L, g_key62);
    push_int62(L, *reinterpret_cast<u32*>(obj + 0x10));
    set_table62(L, -3);
}

void sub_1414780E0(void* L, u8* obj) {
    push_str62(L, g_key62);
    push_int62(L, *reinterpret_cast<u32*>(obj + 0x10));
    set_table62(L, -3);
}

struct TlsObj81 {
    u8 buf[64];
    TlsObj81(void* a, void* b);
};
extern u8 g_arg81_a[];
extern u8 g_arg81_b[];

TlsObj81* sub_141471260() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}

#define DEF_TLS125_81(fn) \
TlsObj81* fn() { \
    static TlsObj81 obj(g_arg81_a, g_arg81_b); \
    return &obj; \
}

DEF_TLS125_81(sub_1414712E0)
DEF_TLS125_81(sub_141471360)
DEF_TLS125_81(sub_1414713E0)
DEF_TLS125_81(sub_141471460)
DEF_TLS125_81(sub_1414714E0)
DEF_TLS125_81(sub_141471560)
DEF_TLS125_81(sub_1414715E0)
DEF_TLS125_81(sub_141471660)
DEF_TLS125_81(sub_1414716E0)
DEF_TLS125_81(sub_141471760)
DEF_TLS125_81(sub_1414717E0)
DEF_TLS125_81(sub_141471860)
DEF_TLS125_81(sub_1414718E0)
DEF_TLS125_81(sub_141471960)
DEF_TLS125_81(sub_1414719E0)
DEF_TLS125_81(sub_141471A60)
DEF_TLS125_81(sub_141471AE0)
DEF_TLS125_81(sub_141471B60)

TlsObj81* sub_1413B4860() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}

void sub_141478120(void* L, u8* obj) {
    push_str62(L, g_key62);
    push_int62(L, *reinterpret_cast<u32*>(obj + 0x38));
    set_table62(L, -3);
}
void sub_1414781A0(void* L, u8* obj) {
    push_str62(L, g_key62);
    push_int62(L, *reinterpret_cast<u32*>(obj + 0xc));
    set_table62(L, -3);
}

TlsObj81* sub_14143BCC0() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}
TlsObj81* sub_14143BD40() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}
TlsObj81* sub_14143BDC0() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}
TlsObj81* sub_141470EE0() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}
TlsObj81* sub_141470F60() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}
TlsObj81* sub_141471060() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}
TlsObj81* sub_141471160() {
    static TlsObj81 obj(g_arg81_a, g_arg81_b);
    return &obj;
}

} // namespace wow
