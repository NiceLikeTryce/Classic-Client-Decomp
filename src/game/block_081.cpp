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

extern u8 g1_sub_14144A720; extern void T_sub_14144A720(void*, void*, void*);
void sub_14144A720(void* a) { T_sub_14144A720(a, &g1_sub_14144A720, reinterpret_cast<void*>(&T_sub_14144A720)); }
extern u8 g1_sub_14144A760; extern void T_sub_14144A760(void*, void*, void*);
void sub_14144A760(void* a) { T_sub_14144A760(a, &g1_sub_14144A760, reinterpret_cast<void*>(&T_sub_14144A760)); }
extern u8 g1_sub_14144A890; extern void T_sub_14144A890(void*, void*, void*);
void sub_14144A890(void* a) { T_sub_14144A890(a, &g1_sub_14144A890, reinterpret_cast<void*>(&T_sub_14144A890)); }
extern u8 g1_sub_14144AA40; extern void T_sub_14144AA40(void*, void*, void*);
void sub_14144AA40(void* a) { T_sub_14144AA40(a, &g1_sub_14144AA40, reinterpret_cast<void*>(&T_sub_14144AA40)); }
extern u8 g1_sub_14144AA60; extern void T_sub_14144AA60(void*, void*, void*);
void sub_14144AA60(void* a) { T_sub_14144AA60(a, &g1_sub_14144AA60, reinterpret_cast<void*>(&T_sub_14144AA60)); }
extern u8 g1_sub_14144AA80; extern void T_sub_14144AA80(void*, void*, void*);
void sub_14144AA80(void* a) { T_sub_14144AA80(a, &g1_sub_14144AA80, reinterpret_cast<void*>(&T_sub_14144AA80)); }
extern u8 g1_sub_14144AAC0; extern void T_sub_14144AAC0(void*, void*, void*);
void sub_14144AAC0(void* a) { T_sub_14144AAC0(a, &g1_sub_14144AAC0, reinterpret_cast<void*>(&T_sub_14144AAC0)); }
extern u8 g1_sub_14144B130; extern void T_sub_14144B130(void*, void*, void*);
void sub_14144B130(void* a) { T_sub_14144B130(a, &g1_sub_14144B130, reinterpret_cast<void*>(&T_sub_14144B130)); }
extern u8 g1_sub_14144B150; extern void T_sub_14144B150(void*, void*, void*);
void sub_14144B150(void* a) { T_sub_14144B150(a, &g1_sub_14144B150, reinterpret_cast<void*>(&T_sub_14144B150)); }
extern u8 g1_sub_14144B170; extern void T_sub_14144B170(void*, void*, void*);
void sub_14144B170(void* a) { T_sub_14144B170(a, &g1_sub_14144B170, reinterpret_cast<void*>(&T_sub_14144B170)); }
extern u8 g1_sub_14144B190; extern void T_sub_14144B190(void*, void*, void*);
void sub_14144B190(void* a) { T_sub_14144B190(a, &g1_sub_14144B190, reinterpret_cast<void*>(&T_sub_14144B190)); }
extern u8 g1_sub_14144B1B0; extern void T_sub_14144B1B0(void*, void*, void*);
void sub_14144B1B0(void* a) { T_sub_14144B1B0(a, &g1_sub_14144B1B0, reinterpret_cast<void*>(&T_sub_14144B1B0)); }
extern u8 g1_sub_14144B1D0; extern void T_sub_14144B1D0(void*, void*, void*);
void sub_14144B1D0(void* a) { T_sub_14144B1D0(a, &g1_sub_14144B1D0, reinterpret_cast<void*>(&T_sub_14144B1D0)); }
extern u8 g1_sub_14144B7B0; extern void T_sub_14144B7B0(void*, void*, void*);
void sub_14144B7B0(void* a) { T_sub_14144B7B0(a, &g1_sub_14144B7B0, reinterpret_cast<void*>(&T_sub_14144B7B0)); }
extern u8 g1_sub_14144BB30; extern void T_sub_14144BB30(void*, void*, void*);
void sub_14144BB30(void* a) { T_sub_14144BB30(a, &g1_sub_14144BB30, reinterpret_cast<void*>(&T_sub_14144BB30)); }
extern u8 g1_sub_14144BB50; extern void T_sub_14144BB50(void*, void*, void*);
void sub_14144BB50(void* a) { T_sub_14144BB50(a, &g1_sub_14144BB50, reinterpret_cast<void*>(&T_sub_14144BB50)); }
extern u8 g1_sub_14144BB70; extern void T_sub_14144BB70(void*, void*, void*);
void sub_14144BB70(void* a) { T_sub_14144BB70(a, &g1_sub_14144BB70, reinterpret_cast<void*>(&T_sub_14144BB70)); }
extern u8 g1_sub_14144BB90; extern void T_sub_14144BB90(void*, void*, void*);
void sub_14144BB90(void* a) { T_sub_14144BB90(a, &g1_sub_14144BB90, reinterpret_cast<void*>(&T_sub_14144BB90)); }
extern u8 g1_sub_14144BBD0; extern void T_sub_14144BBD0(void*, void*, void*);
void sub_14144BBD0(void* a) { T_sub_14144BBD0(a, &g1_sub_14144BBD0, reinterpret_cast<void*>(&T_sub_14144BBD0)); }
extern u8 g1_sub_14144BBF0; extern void T_sub_14144BBF0(void*, void*, void*);
void sub_14144BBF0(void* a) { T_sub_14144BBF0(a, &g1_sub_14144BBF0, reinterpret_cast<void*>(&T_sub_14144BBF0)); }
extern u8 g1_sub_14144BC10; extern void T_sub_14144BC10(void*, void*, void*);
void sub_14144BC10(void* a) { T_sub_14144BC10(a, &g1_sub_14144BC10, reinterpret_cast<void*>(&T_sub_14144BC10)); }
extern u8 g1_sub_14144BC30; extern void T_sub_14144BC30(void*, void*, void*);
void sub_14144BC30(void* a) { T_sub_14144BC30(a, &g1_sub_14144BC30, reinterpret_cast<void*>(&T_sub_14144BC30)); }
extern u8 g1_sub_14144BC50; extern void T_sub_14144BC50(void*, void*, void*);
void sub_14144BC50(void* a) { T_sub_14144BC50(a, &g1_sub_14144BC50, reinterpret_cast<void*>(&T_sub_14144BC50)); }
extern u8 g1_sub_14144BC70; extern void T_sub_14144BC70(void*, void*, void*);
void sub_14144BC70(void* a) { T_sub_14144BC70(a, &g1_sub_14144BC70, reinterpret_cast<void*>(&T_sub_14144BC70)); }
extern u8 g1_sub_14144BCB0; extern void T_sub_14144BCB0(void*, void*, void*);
void sub_14144BCB0(void* a) { T_sub_14144BCB0(a, &g1_sub_14144BCB0, reinterpret_cast<void*>(&T_sub_14144BCB0)); }
extern u8 g1_sub_14144BEF0; extern void T_sub_14144BEF0(void*, void*, void*);
void sub_14144BEF0(void* a) { T_sub_14144BEF0(a, &g1_sub_14144BEF0, reinterpret_cast<void*>(&T_sub_14144BEF0)); }
extern u8 g1_sub_14144C0E0; extern void T_sub_14144C0E0(void*, void*, void*);
void sub_14144C0E0(void* a) { T_sub_14144C0E0(a, &g1_sub_14144C0E0, reinterpret_cast<void*>(&T_sub_14144C0E0)); }
extern u8 g1_sub_14144C100; extern void T_sub_14144C100(void*, void*, void*);
void sub_14144C100(void* a) { T_sub_14144C100(a, &g1_sub_14144C100, reinterpret_cast<void*>(&T_sub_14144C100)); }
extern u8 g1_sub_14144C120; extern void T_sub_14144C120(void*, void*, void*);
void sub_14144C120(void* a) { T_sub_14144C120(a, &g1_sub_14144C120, reinterpret_cast<void*>(&T_sub_14144C120)); }
extern u8 g1_sub_14144C140; extern void T_sub_14144C140(void*, void*, void*);
void sub_14144C140(void* a) { T_sub_14144C140(a, &g1_sub_14144C140, reinterpret_cast<void*>(&T_sub_14144C140)); }
extern u8 g1_sub_14144C160; extern void T_sub_14144C160(void*, void*, void*);
void sub_14144C160(void* a) { T_sub_14144C160(a, &g1_sub_14144C160, reinterpret_cast<void*>(&T_sub_14144C160)); }
extern u8 g1_sub_14144C180; extern void T_sub_14144C180(void*, void*, void*);
void sub_14144C180(void* a) { T_sub_14144C180(a, &g1_sub_14144C180, reinterpret_cast<void*>(&T_sub_14144C180)); }
extern u8 g1_sub_14144C1A0; extern void T_sub_14144C1A0(void*, void*, void*);
void sub_14144C1A0(void* a) { T_sub_14144C1A0(a, &g1_sub_14144C1A0, reinterpret_cast<void*>(&T_sub_14144C1A0)); }
extern u8 g1_sub_14144C1E0; extern void T_sub_14144C1E0(void*, void*, void*);
void sub_14144C1E0(void* a) { T_sub_14144C1E0(a, &g1_sub_14144C1E0, reinterpret_cast<void*>(&T_sub_14144C1E0)); }
extern u8 g1_sub_14144C200; extern void T_sub_14144C200(void*, void*, void*);
void sub_14144C200(void* a) { T_sub_14144C200(a, &g1_sub_14144C200, reinterpret_cast<void*>(&T_sub_14144C200)); }
extern u8 g1_sub_14144C480; extern void T_sub_14144C480(void*, void*, void*);
void sub_14144C480(void* a) { T_sub_14144C480(a, &g1_sub_14144C480, reinterpret_cast<void*>(&T_sub_14144C480)); }
extern u8 g1_sub_14144C4A0; extern void T_sub_14144C4A0(void*, void*, void*);
void sub_14144C4A0(void* a) { T_sub_14144C4A0(a, &g1_sub_14144C4A0, reinterpret_cast<void*>(&T_sub_14144C4A0)); }
extern u8 g1_sub_14144C620; extern void T_sub_14144C620(void*, void*, void*);
void sub_14144C620(void* a) { T_sub_14144C620(a, &g1_sub_14144C620, reinterpret_cast<void*>(&T_sub_14144C620)); }
extern u8 g1_sub_14144CF70; extern void T_sub_14144CF70(void*, void*, void*);
void sub_14144CF70(void* a) { T_sub_14144CF70(a, &g1_sub_14144CF70, reinterpret_cast<void*>(&T_sub_14144CF70)); }
extern u8 g1_sub_14144CF90; extern void T_sub_14144CF90(void*, void*, void*);
void sub_14144CF90(void* a) { T_sub_14144CF90(a, &g1_sub_14144CF90, reinterpret_cast<void*>(&T_sub_14144CF90)); }
extern u8 g1_sub_14144CFB0; extern void T_sub_14144CFB0(void*, void*, void*);
void sub_14144CFB0(void* a) { T_sub_14144CFB0(a, &g1_sub_14144CFB0, reinterpret_cast<void*>(&T_sub_14144CFB0)); }
extern u8 g1_sub_14144CFD0; extern void T_sub_14144CFD0(void*, void*, void*);
void sub_14144CFD0(void* a) { T_sub_14144CFD0(a, &g1_sub_14144CFD0, reinterpret_cast<void*>(&T_sub_14144CFD0)); }
extern u8 g1_sub_14144CFF0; extern void T_sub_14144CFF0(void*, void*, void*);
void sub_14144CFF0(void* a) { T_sub_14144CFF0(a, &g1_sub_14144CFF0, reinterpret_cast<void*>(&T_sub_14144CFF0)); }
extern u8 g1_sub_14144D200; extern void T_sub_14144D200(void*, void*, void*);
void sub_14144D200(void* a) { T_sub_14144D200(a, &g1_sub_14144D200, reinterpret_cast<void*>(&T_sub_14144D200)); }
extern u8 g1_sub_14144D220; extern void T_sub_14144D220(void*, void*, void*);
void sub_14144D220(void* a) { T_sub_14144D220(a, &g1_sub_14144D220, reinterpret_cast<void*>(&T_sub_14144D220)); }
extern void T_sub_1414727A0();
void sub_1414727A0() { T_sub_1414727A0(); }
extern void T_sub_1414749D0();
void sub_1414749D0() { T_sub_1414749D0(); }
extern void T_sub_141476B80(void*, u32);
void sub_141476B80(void* a) { T_sub_141476B80(a, 6); }
extern void T_sub_141476B90(void*, u32);
void sub_141476B90(void* a) { T_sub_141476B90(a, 0xa); }
extern void T_sub_141476BA0(void*, u32);
void sub_141476BA0(void* a) { T_sub_141476BA0(a, 9); }
extern void T_sub_141476BC0(void*, u32);
void sub_141476BC0(void* a) { T_sub_141476BC0(a, 0xb); }
extern void T_sub_141476BD0(void*, u32);
void sub_141476BD0(void* a) { T_sub_141476BD0(a, 8); }
extern void T_sub_141476BE0(void*, u32);
void sub_141476BE0(void* a) { T_sub_141476BE0(a, 0x10); }
extern void T_sub_141476BF0(void*, u32);
void sub_141476BF0(void* a) { T_sub_141476BF0(a, 0xc); }
extern void T_sub_141476C00(void*, u32);
void sub_141476C00(void* a) { T_sub_141476C00(a, 0xe); }
extern void T_sub_141476C10(void*, u32);
void sub_141476C10(void* a) { T_sub_141476C10(a, 0x11); }
extern void T_sub_141476C20(void*, u32);
void sub_141476C20(void* a) { T_sub_141476C20(a, 0xd); }
extern void T_sub_141476C30(void*, u32);
void sub_141476C30(void* a) { T_sub_141476C30(a, 0xf); }
extern void T_sub_141476C40(void*, u32);
void sub_141476C40(void* a) { T_sub_141476C40(a, 0x12); }
extern void T_sub_141479E80();
void sub_141479E80() { T_sub_141479E80(); }

extern void T_sub_1414723E0(void*, void*, void*);
void sub_1414723E0(void* a, void* b, u8* c) { T_sub_1414723E0(a, b, c + 0x94); }
extern void T_sub_1414723F0(void*, void*, void*);
void sub_1414723F0(void* a, void* b, u8* c) { T_sub_1414723F0(a, b, c + 0x20); }
extern void T_sub_141472440(void*, void*, void*);
void sub_141472440(void* a, void* b, u8* c) { T_sub_141472440(a, b, c + 0x34); }
extern void T_sub_141472450(void*, void*, void*);
void sub_141472450(void* a, void* b, u8* c) { T_sub_141472450(a, b, c + 0x30); }
extern void T_sub_141472460(void*, void*, void*);
void sub_141472460(void* a, void* b, u8* c) { T_sub_141472460(a, b, c + 0x98); }
extern void T_sub_141472470(void*, void*, void*);
void sub_141472470(void* a, void* b, u8* c) { T_sub_141472470(a, b, c + 0x9c); }
extern void T_sub_141472480(void*, void*, void*);
void sub_141472480(void* a, void* b, u8* c) { T_sub_141472480(a, b, c + 4); }
extern void T_sub_141472490(void*, void*, void*);
void sub_141472490(void* a, void* b, u8* c) { T_sub_141472490(a, b, c + 0x40); }
extern void T_sub_141472530(void*, void*, void*);
void sub_141472530(void* a, void* b, u8* c) { T_sub_141472530(a, b, c + 0x48); }
extern void T_sub_1414728C0(void*, void*, void*);
void sub_1414728C0(void* a, void* b, u8* c) { T_sub_1414728C0(a, b, c + 0x10); }
extern void T_sub_1414728D0(void*, void*, void*);
void sub_1414728D0(void* a, void* b, u8* c) { T_sub_1414728D0(a, b, c + 0x11); }
extern void T_sub_1414728E0(void*, void*, void*);
void sub_1414728E0(void* a, void* b, u8* c) { T_sub_1414728E0(a, b, c + 0x10); }
extern void T_sub_1414728F0(void*, void*, void*);
void sub_1414728F0(void* a, void* b, u8* c) { T_sub_1414728F0(a, b, c + 0x38); }
extern void T_sub_141472900(void*, void*, void*);
void sub_141472900(void* a, void* b, u8* c) { T_sub_141472900(a, b, c + 0x20); }

extern void T_sub_141448990(void*, i32);
void sub_141448990(void* a, signed char* b) { T_sub_141448990(a, (i32)*b); }

extern u8 g_sub_1414774C0; extern void A_sub_1414774C0(void*, void*); extern void B_sub_1414774C0(void*, u32); extern void T_sub_1414774C0(void*, i32);
void sub_1414774C0(void* a, u8* b) { A_sub_1414774C0(a, &g_sub_1414774C0); B_sub_1414774C0(a, *reinterpret_cast<u32*>(b + 8)); T_sub_1414774C0(a, -3); }

extern u8 g_sub_1414780A0; extern void A_sub_1414780A0(void*, void*); extern void B_sub_1414780A0(void*, u8); extern void T_sub_1414780A0(void*, i32);
void sub_1414780A0(void* a, u8* b) { A_sub_1414780A0(a, &g_sub_1414780A0); B_sub_1414780A0(a, b[0x11]); T_sub_1414780A0(a, -3); }

extern u8* A_sub_1414488B0(void*); extern void B_sub_1414488B0(void*, void*); extern void C_sub_1414488B0(void*, void*, void*);
void sub_1414488B0(void* a, void* b) { u8* o = A_sub_1414488B0(a); B_sub_1414488B0(a, *reinterpret_cast<void**>(o + 8)); C_sub_1414488B0(o, a, b); }

extern u8 g_sub_1414785A0; extern void A_sub_1414785A0(void*, void*); extern void B_sub_1414785A0(void*, u32); extern void T_sub_1414785A0(void*, i32);
void sub_1414785A0(void* a, u8* b) { u8 v = *b & 1; A_sub_1414785A0(a, &g_sub_1414785A0); B_sub_1414785A0(a, v); T_sub_1414785A0(a, -3); }

extern u8* A_sub_141448720(void*); extern void B_sub_141448720(void*, void*); extern void C_sub_141448720(void*, void*, void*);
void sub_141448720(void* a, void* b) { u8* o = A_sub_141448720(a); B_sub_141448720(a, *reinterpret_cast<void**>(o + 8)); C_sub_141448720(o, a, b); }
extern u8* A_sub_141448770(void*); extern void B_sub_141448770(void*, void*); extern void C_sub_141448770(void*, void*, void*);
void sub_141448770(void* a, void* b) { u8* o = A_sub_141448770(a); B_sub_141448770(a, *reinterpret_cast<void**>(o + 8)); C_sub_141448770(o, a, b); }
extern u8* A_sub_141448810(void*); extern void B_sub_141448810(void*, void*); extern void C_sub_141448810(void*, void*, void*);
void sub_141448810(void* a, void* b) { u8* o = A_sub_141448810(a); B_sub_141448810(a, *reinterpret_cast<void**>(o + 8)); C_sub_141448810(o, a, b); }
extern u8* A_sub_141448860(void*); extern void B_sub_141448860(void*, void*); extern void C_sub_141448860(void*, void*, void*);
void sub_141448860(void* a, void* b) { u8* o = A_sub_141448860(a); B_sub_141448860(a, *reinterpret_cast<void**>(o + 8)); C_sub_141448860(o, a, b); }

extern u8 g_sub_141477A30; extern void A_sub_141477A30(void*, void*); extern void B_sub_141477A30(void*, u8); extern void T_sub_141477A30(void*, i32);
void sub_141477A30(void* a, u8* b) { A_sub_141477A30(a, &g_sub_141477A30); B_sub_141477A30(a, b[0xe4]); T_sub_141477A30(a, -3); }

extern u8 g_sub_141477C10; extern void A_sub_141477C10(void*, void*); extern void B_sub_141477C10(void*, void*, u32); extern void T_sub_141477C10(void*, i32);
void sub_141477C10(void* a, u8* b) { A_sub_141477C10(a, &g_sub_141477C10); B_sub_141477C10(a, b + 0x20, 0); T_sub_141477C10(a, -3); }

extern u8 g_sub_1414749A0; extern void T_sub_1414749A0(void*, void*, u32, u32);
void sub_1414749A0(void* p) { (*reinterpret_cast<void(***)(void*, u32)>(p))[0](p, 0); T_sub_1414749A0(&g_sub_1414749A0, p, 0, 0); }

extern u8 g_sub_141479E20; extern void T_sub_141479E20(void*, void*, u32, u32);
void sub_141479E20(void* p) { (*reinterpret_cast<void(***)(void*, u32)>(p))[0](p, 0); T_sub_141479E20(&g_sub_141479E20, p, 0, 0); }
extern u8 g_sub_14147B600; extern void T_sub_14147B600(void*, void*, u32, u32);
void sub_14147B600(void* p) { (*reinterpret_cast<void(***)(void*, u32)>(p))[0](p, 0); T_sub_14147B600(&g_sub_14147B600, p, 0, 0); }

extern u8 g_sub_141477570; extern void A_sub_141477570(void*, void*); extern void B_sub_141477570(void*, u32); extern void T_sub_141477570(void*, i32);
void sub_141477570(void* a, u8* b) { A_sub_141477570(a, &g_sub_141477570); B_sub_141477570(a, *reinterpret_cast<u32*>(b + 0x20)); T_sub_141477570(a, -3); }

extern u8 g_sub_1414781E0; extern void A_sub_1414781E0(void*, void*); extern void B_sub_1414781E0(void*, u32); extern void T_sub_1414781E0(void*, i32);

extern void A_sub_141472550(void*, void*, u32*);
void sub_141472550(void* a, void* b, u8* c) { u32 x = 0; A_sub_141472550(a, b, &x); *reinterpret_cast<u32*>(c + 0xe8) = x; }

extern u8 g_sub_141477DE0; extern void A_sub_141477DE0(void*, void*); extern void B_sub_141477DE0(void*, u32); extern void T_sub_141477DE0(void*, i32);
void sub_141477DE0(void* a, u8* b) { A_sub_141477DE0(a, &g_sub_141477DE0); B_sub_141477DE0(a, *reinterpret_cast<u32*>(b + 4)); T_sub_141477DE0(a, -3); }

extern u8 g_sub_141478320; extern void A_sub_141478320(void*, void*); extern void B_sub_141478320(void*, u32); extern void T_sub_141478320(void*, i32);

extern u8 g_sub_1413B8E60; extern void A_sub_1413B8E60(void*, void*); extern void B_sub_1413B8E60(void*, u32); extern void T_sub_1413B8E60(void*, i32);
void sub_1413B8E60(void* a, u8* b) { A_sub_1413B8E60(a, &g_sub_1413B8E60); B_sub_1413B8E60(a, *reinterpret_cast<u32*>(b + 4)); T_sub_1413B8E60(a, -3); }

extern signed char A_sub_14144D240(void*); extern u8 g_sub_14144D240; extern void* B_sub_14144D240(void*, i32, void*, u32); extern void C_sub_14144D240(void*, u8, u32, u32);
void sub_14144D240(u8* p, u8 b, u32 c) { signed char r = A_sub_14144D240(p); void* x = B_sub_14144D240(p + 0x10, r, &g_sub_14144D240, 0x72b); if (x) C_sub_14144D240(x, b, c, 0); }

extern void T_sub_141479610(void*);
void sub_141479610(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x70); if (o) T_sub_141479610(o); }

extern void T_sub_141470200(void*);
void sub_141470200(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x70); if (o) T_sub_141470200(o); }
extern void T_sub_141479340(void*);
void sub_141479340(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x70); if (o) T_sub_141479340(o); }
extern void T_sub_141479620(void*);
void sub_141479620(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x70); if (o) T_sub_141479620(o); }
extern void T_sub_141479C50(void*);
void sub_141479C50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x70); if (o) T_sub_141479C50(o); }

extern void* T_sub_141470610(void*);
void* sub_141470610(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); if (o) return T_sub_141470610(o); return 0; }

extern u8 g_sub_1414775B0; extern void A_sub_1414775B0(void*, void*); extern void B_sub_1414775B0(void*, u32); extern void T_sub_1414775B0(void*, i32); void sub_1414775B0(void* p, u8* q) { A_sub_1414775B0(p, &g_sub_1414775B0); B_sub_1414775B0(p, q[0x1c]); T_sub_1414775B0(p, -3); }

extern u8 g_sub_141477790; extern void A_sub_141477790(void*, void*); extern void B_sub_141477790(void*, u32); extern void T_sub_141477790(void*, i32); void sub_141477790(void* p, u8* q) { A_sub_141477790(p, &g_sub_141477790); B_sub_141477790(p, q[4]); T_sub_141477790(p, -3); }

extern u8 g_sub_1414777D0; extern void A_sub_1414777D0(void*, void*); extern void B_sub_1414777D0(void*, u32); extern void T_sub_1414777D0(void*, i32); void sub_1414777D0(void* p, u32* q) { A_sub_1414777D0(p, &g_sub_1414777D0); B_sub_1414777D0(p, q[0x40/4]); T_sub_1414777D0(p, -3); }





extern void* A_sub_141476C50(u8*); extern u32 B_sub_141476C50(u8*); extern void C_sub_141476C50(void*, i32, u32); extern void D_sub_141476C50(void*, void*, void*); extern void T_sub_141476C50(void*, i32); void sub_141476C50(u8* p, void* b, void* c) { void* r = A_sub_141476C50(p); C_sub_141476C50(r, -10000, B_sub_141476C50(p)); D_sub_141476C50(r, b, c); T_sub_141476C50(r, -2); }

extern u8 g_sub_1414781E0; extern void A_sub_1414781E0(u8*, void*); extern void B_sub_1414781E0(u8*, u8); extern void T_sub_1414781E0(u8*, i32); void sub_1414781E0(u8* p, u8* q) { u8 b = (*reinterpret_cast<u32*>(q + 0xb0) >> 9) & 1; A_sub_1414781E0(p, &g_sub_1414781E0); B_sub_1414781E0(p, b); T_sub_1414781E0(p, -3); }

extern u8 g_sub_141478320; extern void A_sub_141478320(u8*, void*); extern void B_sub_141478320(u8*, u8); extern void T_sub_141478320(u8*, i32); void sub_141478320(u8* p, u8* q) { u8 b = (*reinterpret_cast<u32*>(q + 0xb0) >> 14) & 1; A_sub_141478320(p, &g_sub_141478320); B_sub_141478320(p, b); T_sub_141478320(p, -3); }

extern u8 g_sub_141478460; extern void A_sub_141478460(u8*, void*); extern void B_sub_141478460(u8*, u8); extern void T_sub_141478460(u8*, i32); void sub_141478460(u8* p, u8* q) { u8 b = (*reinterpret_cast<u32*>(q + 0xb0) >> 8) & 1; A_sub_141478460(p, &g_sub_141478460); B_sub_141478460(p, b); T_sub_141478460(p, -3); }

void sub_14147B880(u8* p, u64 a, u64 b) { u32 n = *reinterpret_cast<u32*>(p + 0x20); if (!n) return; u8** arr = *reinterpret_cast<u8***>(p + 0x28); for (u32 i = 0; i < n; ++i) { u8* q = arr[i]; if (q && *reinterpret_cast<u64*>(q + 0x18) == a) { *reinterpret_cast<u64*>(q + 0x10) = b; return; } } }

void F1_sub_14147CB70(u8*, u8);
void sub_14147CB70(u8* c) { F1_sub_14147CB70(c, 1); }

void F1_sub_141476B70(u8*, u32);
void sub_141476B70(u8* c) { F1_sub_141476B70(c, 5); }

extern u8 g_rip_1427D0D70;
extern u8 g_rip_1427D0DF0;
u64 F_1402DA5C0_sub_141441790(u64, u64, u64, u64);
u64 F_14058E490_sub_141441790(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141441790(u64, u64, u64, u64);
u64 F_14058EE00_sub_141441790(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141441790(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_141441790(u64, u64, u64, u64);
u64 F_141470F60_sub_141441790(u64, u64, u64, u64);
extern u8 g_rip_1427D0DB0;
extern u8 g_rip_1427D0E30;
extern u8 g_rip_1427D0E60;
u64 F_1402DA5C0_sub_1414431C0(u64, u64, u64, u64);
u64 F_14058E490_sub_1414431C0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_1414431C0(u64, u64, u64, u64);
u64 F_14058EE00_sub_1414431C0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_1414431C0(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_1414431C0(u64, u64, u64, u64);
u64 F_141436FB0_sub_1414431C0(u64, u64, u64, u64);
u64 F_141437B90_sub_1414431C0(u64, u64, u64, u64);
u64 F_141437DF0_sub_1414431C0(u64, u64, u64, u64);
u64 F_141470F60_sub_1414431C0(u64, u64, u64, u64);
u64 F_1414719E0_sub_1414431C0(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141443560(u64, u64, u64, u64);
u64 F_14058E490_sub_141443560(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141443560(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141443560(u64, u64, u64, u64);
u64 F_14143EDD0_sub_141443560(u64, u64, u64, u64);
u64 F_141471260_sub_141443560(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141443800(u64, u64, u64, u64);
u64 F_14058E490_sub_141443800(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141443800(u64, u64, u64, u64);
u64 F_14058EE00_sub_141443800(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141443800(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141443800(u64, u64, u64, u64);
u64 F_141471360_sub_141443800(u64, u64, u64, u64);
extern u8 g_rip_1427D0D40;
u64 F_1402DA5C0_sub_1414449B0(u64, u64, u64, u64);
u64 F_14058E490_sub_1414449B0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_1414449B0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_1414449B0(u64, u64, u64, u64);
u64 F_141436F50_sub_1414449B0(u64, u64, u64, u64);
u64 F_141437AC0_sub_1414449B0(u64, u64, u64, u64);
u64 F_141437B90_sub_1414449B0(u64, u64, u64, u64);
u64 F_14143EFD0_sub_1414449B0(u64, u64, u64, u64);
u64 F_141471360_sub_1414449B0(u64, u64, u64, u64);
u64 F_14058E490_sub_141445090(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445090(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445090(u64, u64, u64, u64);
u64 F_1413A0C00_sub_141445090(u64, u64, u64, u64);
u64 F_141436F50_sub_141445090(u64, u64, u64, u64);
u64 F_141437B90_sub_141445090(u64, u64, u64, u64);
u64 F_14143F130_sub_141445090(u64, u64, u64, u64);
u64 F_14144507F_sub_141445090(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141445E00(u64, u64, u64, u64);
u64 F_14058E490_sub_141445E00(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445E00(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445E00(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_141445E00(u64, u64, u64, u64);
u64 F_141436F50_sub_141445E00(u64, u64, u64, u64);
u64 F_141436F60_sub_141445E00(u64, u64, u64, u64);
u64 F_141437B90_sub_141445E00(u64, u64, u64, u64);
u64 F_141437C00_sub_141445E00(u64, u64, u64, u64);
u64 F_141470F60_sub_141445E00(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_1414481D0(u64, u64, u64, u64);
u64 F_14058E490_sub_1414481D0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_1414481D0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_1414481D0(u64, u64, u64, u64);
u64 F_141437B90_sub_1414481D0(u64, u64, u64, u64);
u64 F_1414717E0_sub_1414481D0(u64, u64, u64, u64);
u64 F_141437710_sub_1414487D0(u64, u64, u64, u64);
u64 F_141437E90_sub_1414487D0(u64, u64, u64, u64);
u64 F_141471060_sub_1414487D0(u64, u64, u64, u64);
extern u8 g_rip_1425BC710;
extern u8 g_rip_1427D41F0;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142FA9288;
extern u8 g_rip_142FA9298;
extern u8 g_rip_142FA92A0;
u64 F_1404FD934_sub_1414493B0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1414493B0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414493B0(u64, u64, u64, u64);
u64 F_141436230_sub_1414493B0(u64, u64, u64, u64);
extern u8 g_rip_1425BC740;
extern u8 g_rip_1427D4208;
extern u8 g_rip_142FA92B0;
extern u8 g_rip_142FA92C0;
extern u8 g_rip_142FA92C8;
extern u8 g_rip_142FA92D0;
extern u8 g_rip_142FA92D8;
extern u8 g_rip_142FA92E0;
extern u8 g_rip_142FA92E8;
extern u8 g_rip_142FA92F0;
extern u8 g_rip_142FA92F8;
extern u8 g_rip_142FA9300;
extern u8 g_rip_142FA9308;
extern u8 g_rip_142FA9310;
u64 F_1404FD934_sub_1414494D0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1414494D0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414494D0(u64, u64, u64, u64);
u64 F_141436230_sub_1414494D0(u64, u64, u64, u64);
u64 F_1413E0EA0_sub_14144A1BD(u64, u64, u64, u64);
u64 F_1413E1B30_sub_14144A490(u64, u64, u64, u64);
u64 F_141484300_sub_14144A490(u64, u64, u64, u64);
extern u8 g_rip_142FACCF0;
extern u8 g_rip_142FACCF8;
u64 F_1402DA5C0_sub_14144AB80(u64, u64, u64, u64);
u64 F_14058E490_sub_14144AB80(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144AB80(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144AB80(u64, u64, u64, u64);
u64 F_14140F3F0_sub_14144AB80(u64, u64, u64, u64);
u64 F_141436F50_sub_14144AB80(u64, u64, u64, u64);
u64 F_141437B90_sub_14144AB80(u64, u64, u64, u64);
u64 F_141471AE0_sub_14144AB80(u64, u64, u64, u64);
extern u8 g_rip_142FAD770;
extern u8 g_rip_142FAD778;
u64 F_1402DA5C0_sub_14144B6E0(u64, u64, u64, u64);
u64 F_14058E490_sub_14144B6E0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144B6E0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144B6E0(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_14144B6E0(u64, u64, u64, u64);
u64 F_1414378F0_sub_14144B6E0(u64, u64, u64, u64);
u64 F_141470F60_sub_14144B6E0(u64, u64, u64, u64);
extern u8 g_rip_142FABF68;
extern u8 g_rip_142FABF70;
u64 F_1402DA5C0_sub_14144D060(u64, u64, u64, u64);
u64 F_14058E490_sub_14144D060(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144D060(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144D060(u64, u64, u64, u64);
u64 F_14143EDD0_sub_14144D060(u64, u64, u64, u64);
u64 F_141471260_sub_14144D060(u64, u64, u64, u64);
u64 F_141479B00_sub_14144D060(u64, u64, u64, u64);
extern u8 g_rip_1427D43B0;
u64 F_1413E3B10_sub_14144D2A2(u64, u64, u64, u64);
u64 F_1413E9990_sub_14144D2A2(u64, u64, u64, u64);
u64 F_141484300_sub_14144D2A2(u64, u64, u64, u64);
extern u8 g_rip_142FD0258;
u64 F_1404FDBDC_sub_141455AC0(u64, u64, u64, u64);
u64 F_14145593D_sub_141455AC0(u64, u64, u64, u64);
extern u8 g_rip_142FCA758;
u64 F_1404FDBDC_sub_1414560C0(u64, u64, u64, u64);
u64 F_141455F0D_sub_1414560C0(u64, u64, u64, u64);
extern u8 g_rip_142FCA588;
u64 F_1404FDBDC_sub_1414562D0(u64, u64, u64, u64);
u64 F_141456123_sub_1414562D0(u64, u64, u64, u64);
extern u8 g_rip_142FCCF98;
u64 F_1404FDBDC_sub_141456710(u64, u64, u64, u64);
u64 F_14145652D_sub_141456710(u64, u64, u64, u64);
extern u8 g_rip_142FCB408;
u64 F_1404FDBDC_sub_14145F4C0(u64, u64, u64, u64);
u64 F_14145F31D_sub_14145F4C0(u64, u64, u64, u64);
extern u8 g_rip_142FCDE18;
u64 F_1404FDBDC_sub_141461DB0(u64, u64, u64, u64);
u64 F_141461BFD_sub_141461DB0(u64, u64, u64, u64);
extern u8 g_rip_142FCFCE8;
u64 F_1404FDBDC_sub_141461FC0(u64, u64, u64, u64);
u64 F_141461E0D_sub_141461FC0(u64, u64, u64, u64);
extern u8 g_rip_142FD1818;
u64 F_1404FDBDC_sub_141462660(u64, u64, u64, u64);
u64 F_1414624AD_sub_141462660(u64, u64, u64, u64);
extern u8 g_rip_142FD0428;
u64 F_1404FDBDC_sub_141462870(u64, u64, u64, u64);
u64 F_1414626BD_sub_141462870(u64, u64, u64, u64);
extern u8 g_rip_142FD10D8;
u64 F_1404FDBDC_sub_141462F10(u64, u64, u64, u64);
u64 F_141462D5D_sub_141462F10(u64, u64, u64, u64);
extern u8 g_rip_142FCF5A8;
u64 F_1404FDBDC_sub_141463120(u64, u64, u64, u64);
u64 F_141462F6D_sub_141463120(u64, u64, u64, u64);
extern u8 g_rip_142FCF948;
u64 F_1404FDBDC_sub_141463330(u64, u64, u64, u64);
u64 F_14146317D_sub_141463330(u64, u64, u64, u64);
extern u8 g_rip_142FCDA78;
u64 F_1404FDBDC_sub_1414639B0(u64, u64, u64, u64);
u64 F_1414637FD_sub_1414639B0(u64, u64, u64, u64);
extern u8 g_rip_142FCC858;
u64 F_1404FDBDC_sub_141463BC0(u64, u64, u64, u64);
u64 F_141463A0D_sub_141463BC0(u64, u64, u64, u64);
extern u8 g_rip_142FD24C8;
u64 F_1404FDBDC_sub_141463DD0(u64, u64, u64, u64);
u64 F_141463C1D_sub_141463DD0(u64, u64, u64, u64);
extern u8 g_rip_142FD22F8;
u64 F_1404FDBDC_sub_141463FE0(u64, u64, u64, u64);
u64 F_141463E2D_sub_141463FE0(u64, u64, u64, u64);
extern u8 g_rip_142FD2128;
u64 F_1404FDBDC_sub_1414641F0(u64, u64, u64, u64);
u64 F_14146403D_sub_1414641F0(u64, u64, u64, u64);
extern u8 g_rip_142FCAE98;
u64 F_1404FDBDC_sub_141464400(u64, u64, u64, u64);
u64 F_14146424D_sub_141464400(u64, u64, u64, u64);
extern u8 g_rip_142FC5E18;
u64 F_1404FDBDC_sub_141464610(u64, u64, u64, u64);
u64 F_14146445D_sub_141464610(u64, u64, u64, u64);
extern u8 g_rip_142FCDC48;
u64 F_1404FDBDC_sub_141464820(u64, u64, u64, u64);
u64 F_14146466D_sub_141464820(u64, u64, u64, u64);
extern u8 g_rip_142FCCBF8;
u64 F_1404FDBDC_sub_141464A30(u64, u64, u64, u64);
u64 F_14146487D_sub_141464A30(u64, u64, u64, u64);
extern u8 g_rip_142FCCDC8;
u64 F_1404FDBDC_sub_141464C40(u64, u64, u64, u64);
u64 F_141464A8D_sub_141464C40(u64, u64, u64, u64);
extern u8 g_rip_142FD1BB8;
u64 F_1404FDBDC_sub_141464E50(u64, u64, u64, u64);
u64 F_141464C9D_sub_141464E50(u64, u64, u64, u64);
extern u8 g_rip_142FC0118;
u64 F_1404FDBDC_sub_14146BA00(u64, u64, u64, u64);
u64 F_14146B8BD_sub_14146BA00(u64, u64, u64, u64);
u64 F_141295F10_sub_141471E80(u64, u64, u64, u64);
u64 F_1413E9990_sub_141471E80(u64, u64, u64, u64);
u64 F_141484300_sub_141471E80(u64, u64, u64, u64);
u64 F_141296010_sub_14147204D(u64, u64, u64, u64);
u64 F_1413E9990_sub_14147204D(u64, u64, u64, u64);
u64 F_141484300_sub_14147204D(u64, u64, u64, u64);
extern u8 g_rip_1A5646355;
u64 F_141437B90_sub_141472500(u64, u64, u64, u64);
u64 F_141437DF0_sub_141472BB0(u64, u64, u64, u64);
u64 F_141437DF0_sub_141472C60(u64, u64, u64, u64);
u64 F_14131A0E0_sub_141474D40(u64, u64, u64, u64);
u64 F_141474C40_sub_141474D40(u64, u64, u64, u64);
u64 F_141476980_sub_1414768A2(u64, u64, u64, u64);
extern u8 g_rip_1427D3AC0;
u64 F_140590200_sub_141477600(u64, u64, u64, u64);
u64 F_1414378F0_sub_141477600(u64, u64, u64, u64);
u64 F_141437A30_sub_141477600(u64, u64, u64, u64);
u64 F_140590200_sub_14147772E(u64, u64, u64, u64);
extern u8 g_rip_142798208;
u64 F_141437A30_sub_141477827(u64, u64, u64, u64);
u64 F_140590200_sub_141477840(u64, u64, u64, u64);
u64 F_140590200_sub_141477880(u64, u64, u64, u64);
u64 F_140590200_sub_1414778C0(u64, u64, u64, u64);
extern u8 g_rip_1427D38C8;
u64 F_140590200_sub_141477920(u64, u64, u64, u64);
u64 F_1414378F0_sub_141477920(u64, u64, u64, u64);
u64 F_141437A30_sub_141477920(u64, u64, u64, u64);
u64 F_140590200_sub_141477970(u64, u64, u64, u64);
u64 F_141437A30_sub_141477970(u64, u64, u64, u64);
extern u8 g_rip_1427D39C8;
u64 F_140590200_sub_1414779F0(u64, u64, u64, u64);
u64 F_1414378F0_sub_1414779F0(u64, u64, u64, u64);
u64 F_141437A30_sub_1414779F0(u64, u64, u64, u64);
u64 F_140590200_sub_141477AB0(u64, u64, u64, u64);
u64 F_140590200_sub_141477AF0(u64, u64, u64, u64);
u64 F_1414379E0_sub_141477AF0(u64, u64, u64, u64);
u64 F_140590200_sub_141477B40(u64, u64, u64, u64);
extern u8 g_rip_1427D3370;
u64 F_1413A1020_sub_141477C60(u64, u64, u64, u64);
u64 F_141437A30_sub_141477C60(u64, u64, u64, u64);
u64 F_140590200_sub_141477C90(u64, u64, u64, u64);
u64 F_140590200_sub_141477CD0(u64, u64, u64, u64);
u64 F_140590200_sub_141477D10(u64, u64, u64, u64);
u64 F_140590200_sub_141477D90(u64, u64, u64, u64);
u64 F_140590200_sub_141477E80(u64, u64, u64, u64);
u64 F_1414378F0_sub_141477E80(u64, u64, u64, u64);
u64 F_140590200_sub_141477F10(u64, u64, u64, u64);
u64 F_140590200_sub_141477F90(u64, u64, u64, u64);
u64 F_140590200_sub_141478010(u64, u64, u64, u64);
extern u8 g_rip_1427D3BA8;
u64 F_140590200_sub_141478060(u64, u64, u64, u64);
u64 F_141437A30_sub_141478060(u64, u64, u64, u64);
u64 F_141437AC0_sub_141478060(u64, u64, u64, u64);
extern u8 g_rip_1427D3960;
u64 F_141437A30_sub_141478230(u64, u64, u64, u64);
u64 F_141437AC0_sub_141478230(u64, u64, u64, u64);
u64 F_140590200_sub_141478260(u64, u64, u64, u64);
u64 F_140590200_sub_1414782A0(u64, u64, u64, u64);
u64 F_141437A30_sub_1414782A0(u64, u64, u64, u64);
u64 F_141437AC0_sub_1414782A0(u64, u64, u64, u64);
u64 F_140590200_sub_1414783A0(u64, u64, u64, u64);
extern u8 g_rip_1427D3928;
u64 F_140590200_sub_1414783E0(u64, u64, u64, u64);
u64 F_141437A30_sub_1414783E0(u64, u64, u64, u64);
u64 F_141437AC0_sub_1414783E0(u64, u64, u64, u64);
extern u8 g_rip_1427D3908;
u64 F_140590200_sub_141478420(u64, u64, u64, u64);
u64 F_141437A30_sub_141478420(u64, u64, u64, u64);
u64 F_141437AC0_sub_141478420(u64, u64, u64, u64);
u64 F_140590200_sub_1414784E0(u64, u64, u64, u64);
u64 F_141479E50_sub_141479990(u64, u64, u64, u64);
u64 F_1415322A0_sub_141479990(u64, u64, u64, u64);
extern u8 g_rip_1427D4470;
u64 F_14020C130_sub_14147AAD0(u64, u64, u64, u64);
u64 F_14058E490_sub_14147AAD0(u64, u64, u64, u64);
u64 F_14058FAF0_sub_14147AAD0(u64, u64, u64, u64);
u64 F_14058FFD0_sub_14147AAD0(u64, u64, u64, u64);
u64 F_140590250_sub_14147AAD0(u64, u64, u64, u64);
u64 F_1405906D0_sub_14147AAD0(u64, u64, u64, u64);
u64 F_1406D24C0_sub_14147AAD0(u64, u64, u64, u64);
u64 F_14147B750_sub_14147AAD0(u64, u64, u64, u64);
u64 F_140590250_sub_14147AC90(u64, u64, u64, u64);
extern u8 g_rip_142C2AE00;
extern u8 g_rip_142FD2BF8;
u64 F_142362620_sub_14147AE70(u64, u64, u64, u64);
u64 F_14147B5E0_sub_14147B5F0(u64, u64, u64, u64);
u64 F_141295140_sub_14147C0E3(u64, u64, u64, u64);
u64 F_14147C900_sub_14147C843(u64, u64, u64, u64);

u64 sub_141441790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141441790(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1414417F3;
    rax = F_14058E490_sub_141441790(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141441790(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141441790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414417F3:;
    r8 = (u64)(rsp + 0x50);
    rax = F_1413A6EF0_sub_141441790(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141441853;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141441790(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141441790(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141441790(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141441790(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141441790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141441853:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141443030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414431C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1413A6EF0_sub_1414431C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414431ED;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_1414431C0(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_1414431C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414431C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    goto L_14144325C;
    L_1414431ED:;
    r8 = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_1414431C0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144322D;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_1414431C0(rcx, rdx, r8, r9);
    rax = F_1414719E0_sub_1414431C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414431C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_14144325C;
    L_14144322D:;
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(u32)(3ULL);
    rax = F_141437DF0_sub_1414431C0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144328C;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_1414431C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_141436FB0_sub_1414431C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    L_14144325C:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414431C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414431C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144328C:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x70));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) | (0x1937433cULL)));
    zf = ((u32)((((u32)(rax)) | (0x1937433cULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1937433cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_1414431C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14144330E;
    rax = F_14058E490_sub_1414431C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414431C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414431C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144330E:;
    r8 = (u64)(rsp + 0x30);
    rax = F_1413A6EF0_sub_1414431C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141443560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141443560(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141443560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x50);
    rax = F_14143EDD0_sub_141443560(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414435E3;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141443560(rcx, rdx, r8, r9);
    rax = F_141471260_sub_141443560(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141443560(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141443560(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141443560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414435E3:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141443800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141443800(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141443863;
    rax = F_14058E490_sub_141443800(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141443800(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141443800(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141443863:;
    r8 = (u64)(rsp + 0x50);
    rax = F_14143EFD0_sub_141443800(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414438C3;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141443800(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141443800(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141443800(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141443800(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141443800(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414438C3:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414449B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414449B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414449B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x58);
    rax = F_14143EFD0_sub_1414449B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141444A13;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_1414449B0(rcx, rdx, r8, r9);
    rax = F_141471360_sub_1414449B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414449B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    goto L_141444A42;
    L_141444A13:;
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_1414449B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141444A75;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_1414449B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_141436F50_sub_1414449B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    L_141444A42:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414449B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414449B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141444A75:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_141437AC0_sub_1414449B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141445090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 8));
    rax = F_14058F6B0_sub_141445090(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445090(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445090(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414450E4;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445090(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445090(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    return F_14144507F_sub_141445090(rcx, rdx, r8, r9);
    L_1414450E4:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(rsi);
    rax = F_14143F130_sub_141445090(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445119;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141445090(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1413A0C00_sub_141445090(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    return F_14144507F_sub_141445090(rcx, rdx, r8, r9);
    L_141445119:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414453D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141445E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445E92;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445E00(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445E00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_141445E5F:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445E92:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445EC4;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445E00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_141445E5F;
    L_141445EC4:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(rsi);
    rax = F_141437C00_sub_141445E00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445EF9;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141445E00(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F60_sub_141445E00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_141445E5F;
    L_141445EF9:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414481D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414481D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_1414481DF:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414481D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414481D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(5ULL);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_1414481D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141448259;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_1414481D0(rcx, rdx, r8, r9);
    rax = F_1414717E0_sub_1414481D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414481D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_1414481DF;
    L_141448259:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414487D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rax = F_141471060_sub_1414487D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax + 8));
    rax = F_141437E90_sub_1414487D0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141437710_sub_1414487D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141448DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414493B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((u64)(&g_rip_142FA9288));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FA92A0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414493F9;
    L_1414493D3:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(r14) = (u16)(rbx);
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rdi));
    goto L_1414493E3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414493E3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414493F9:;
    rcx = (u64)((u64)(&g_rip_142FA92A0));
    rax = F_1404FDC3C_sub_1414493B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FA92A0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414493D3;
    rcx = (u64)(rbx);
    rax = F_141436230_sub_1414493B0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427D41F0));
    *(u16*)(&g_rip_142FA9298) = (u16)(rdi);
    rcx = (u64)((u64)(&g_rip_1425BC710));
    *(u16*)(&g_rip_142FA9288) = (u16)(rax);
    rax = F_1404FD934_sub_1414493B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FA92A0));
    rax = F_1404FDBDC_sub_1414493B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(r14) = (u16)(rbx);
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rdi));
    goto L_1414493E3;
    return rax;
}

u64 sub_1414494D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)((u64)(&g_rip_142FA92B0));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FA9310)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141449518;
    L_1414494F3:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(r14) = (u16)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rbx));
    goto L_141449502;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141449502:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141449518:;
    rcx = (u64)((u64)(&g_rip_142FA9310));
    rax = F_1404FDC3C_sub_1414494D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FA9310)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414494F3;
    rcx = (u64)(rdi);
    rax = F_141436230_sub_1414494D0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427D4208));
    *(u16*)(&g_rip_142FA92C0) = (u16)(rbx);
    *(u16*)(&g_rip_142FA92B0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1425BC740));
    rax = (u64)((u64)(&g_rip_142FA92E8));
    *(u16*)(&g_rip_142FA92C8) = (u16)(rbx);
    *(u16*)(&g_rip_142FA92E8) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142FA92F0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FA9300));
    *(u16*)(&g_rip_142FA9300) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142FA9308) = (u16)(rax);
    *(u16*)(&g_rip_142FA92D0) = (u16)(rbx);
    *(u16*)(&g_rip_142FA92D8) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_142FA92E0) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_142FA92F8) = (u16)((u32)(rbx));
    rax = F_1404FD934_sub_1414494D0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FA9310));
    rax = F_1404FDBDC_sub_1414494D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(r14) = (u16)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rbx));
    goto L_141449502;
    return rax;
}

u64 sub_141449810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x20);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141449837;
    *(u16*)(rax) = (u16)((u32)(r8));
    L_141449837:;
    *(u16*)(rcx + 0x40) = (u16)((u32)(r8));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_141449D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1427D4208));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx + 0x38);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x20) = (u16)(rcx);
    *(u16*)(rbx + 0x28) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(rbx + 0x50);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144A1BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u8*)(rsp + 0x90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)(1ULL);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r8 = (u64)(u32)((u32)(rbp));
    rax = F_1413E0EA0_sub_14144A1BD(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = F_141484300_sub_14144A490(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144A4A9;
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1413E1B30_sub_14144A490(rcx, rdx, r8, r9);
    L_14144A4A9:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144AB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058E7F0_sub_14144AB80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x48) = (u16)(3ULL);
    rax = F_141437B90_sub_14144AB80(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144AC04;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_14144AB80(rcx, rdx, r8, r9);
    rax = F_141471AE0_sub_14144AB80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144AB80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    L_14144ABD0:;
    r8 = (u64)(*(u16*)(&g_rip_142FACCF8));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(&g_rip_142FACCF0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144AB80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144AB80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144AC04:;
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(u32)(3ULL);
    rax = F_141437B90_sub_14144AB80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144AC35;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_14144AB80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_141436F50_sub_14144AB80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_14144ABD0;
    L_14144AC35:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rax + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144AC4F;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14140F3F0_sub_14144AB80(rcx, rdx, r8, r9);
    L_14144AC4F:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144B6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142FAD778));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(&g_rip_142FAD770));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144B6E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144B6E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x48);
    rax = F_1413A6EF0_sub_14144B6E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144B770;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_14144B6E0(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_14144B6E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144B6E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAD778));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FAD770));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144B6E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144B6E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144B770:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rax + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144B797;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x1c8));
    rcx = (u64)(rbx);
    rax = F_1414378F0_sub_14144B6E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144B797:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1414378F0_sub_14144B6E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144D060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x48);
    rax = F_14143EDD0_sub_14144D060(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144D0BC;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_14144D060(rcx, rdx, r8, r9);
    rax = F_141471260_sub_14144D060(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144D060(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FABF70));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FABF68));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144D060(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144D060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144D0BC:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144D0D4;
    rdx = (u64)(u32)(1ULL);
    rax = F_141479B00_sub_14144D060(rcx, rdx, r8, r9);
    L_14144D0D4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144D2A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u8)(rdx));
    rbx = (u64)(rcx);
    rax = F_1413E9990_sub_14144D2A2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(rbx + 0x10);
    r9 = (u64)(u32)(0x735ULL);
    r8 = (u64)((u64)(&g_rip_1427D43B0));
    rax = F_141484300_sub_14144D2A2(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144D2ED;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(rax);
    rax = F_1413E3B10_sub_14144D2A2(rcx, rdx, r8, r9);
    L_14144D2ED:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141455AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD0258));
    rax = F_1404FDBDC_sub_141455AC0(rcx, rdx, r8, r9);
    return F_14145593D_sub_141455AC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414560C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCA758));
    rax = F_1404FDBDC_sub_1414560C0(rcx, rdx, r8, r9);
    return F_141455F0D_sub_1414560C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414562D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1414562D0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414562D0;
    rcx = (u64)((u64)(&g_rip_142FCA588));
    rax = F_1404FDBDC_sub_1414562D0(rcx, rdx, r8, r9);
    return F_141456123_sub_1414562D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141456710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCCF98));
    rax = F_1404FDBDC_sub_141456710(rcx, rdx, r8, r9);
    return F_14145652D_sub_141456710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14145F4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14145F4C0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F4C0;
    rcx = (u64)((u64)(&g_rip_142FCB408));
    rax = F_1404FDBDC_sub_14145F4C0(rcx, rdx, r8, r9);
    return F_14145F31D_sub_14145F4C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141460510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    return rax;
}

u64 sub_141461BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    return rax;
}

u64 sub_141461DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCDE18));
    rax = F_1404FDBDC_sub_141461DB0(rcx, rdx, r8, r9);
    return F_141461BFD_sub_141461DB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141461FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCFCE8));
    rax = F_1404FDBDC_sub_141461FC0(rcx, rdx, r8, r9);
    return F_141461E0D_sub_141461FC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141462660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD1818));
    rax = F_1404FDBDC_sub_141462660(rcx, rdx, r8, r9);
    return F_1414624AD_sub_141462660(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141462870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD0428));
    rax = F_1404FDBDC_sub_141462870(rcx, rdx, r8, r9);
    return F_1414626BD_sub_141462870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141462F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD10D8));
    rax = F_1404FDBDC_sub_141462F10(rcx, rdx, r8, r9);
    return F_141462D5D_sub_141462F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141463120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCF5A8));
    rax = F_1404FDBDC_sub_141463120(rcx, rdx, r8, r9);
    return F_141462F6D_sub_141463120(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141463330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCF948));
    rax = F_1404FDBDC_sub_141463330(rcx, rdx, r8, r9);
    return F_14146317D_sub_141463330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414639B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCDA78));
    rax = F_1404FDBDC_sub_1414639B0(rcx, rdx, r8, r9);
    return F_1414637FD_sub_1414639B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141463BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCC858));
    rax = F_1404FDBDC_sub_141463BC0(rcx, rdx, r8, r9);
    return F_141463A0D_sub_141463BC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141463DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD24C8));
    rax = F_1404FDBDC_sub_141463DD0(rcx, rdx, r8, r9);
    return F_141463C1D_sub_141463DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141463FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD22F8));
    rax = F_1404FDBDC_sub_141463FE0(rcx, rdx, r8, r9);
    return F_141463E2D_sub_141463FE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414641F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD2128));
    rax = F_1404FDBDC_sub_1414641F0(rcx, rdx, r8, r9);
    return F_14146403D_sub_1414641F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141464400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCAE98));
    rax = F_1404FDBDC_sub_141464400(rcx, rdx, r8, r9);
    return F_14146424D_sub_141464400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141464610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FC5E18));
    rax = F_1404FDBDC_sub_141464610(rcx, rdx, r8, r9);
    return F_14146445D_sub_141464610(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141464820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCDC48));
    rax = F_1404FDBDC_sub_141464820(rcx, rdx, r8, r9);
    return F_14146466D_sub_141464820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141464A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCCBF8));
    rax = F_1404FDBDC_sub_141464A30(rcx, rdx, r8, r9);
    return F_14146487D_sub_141464A30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141464C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FCCDC8));
    rax = F_1404FDBDC_sub_141464C40(rcx, rdx, r8, r9);
    return F_141464A8D_sub_141464C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141464E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142FD1BB8));
    rax = F_1404FDBDC_sub_141464E50(rcx, rdx, r8, r9);
    return F_141464C9D_sub_141464E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141465D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    return rax;
}

u64 sub_141466540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    return rax;
}

u64 sub_141468480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    return rax;
}

u64 sub_141468F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    return rax;
}

u64 sub_14146A280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    return rax;
}

u64 sub_14146BA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14146BA00:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BA00;
    rcx = (u64)((u64)(&g_rip_142FC0118));
    rax = F_1404FDBDC_sub_14146BA00(rcx, rdx, r8, r9);
    return F_14146B8BD_sub_14146BA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14146D800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    return rax;
}

u64 sub_14146D9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    return rax;
}

u64 sub_14146E100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    return rax;
}

u64 sub_141470750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x1c) = (u16)(rax);
    *(u16*)(rdx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x30) = (u16)(rax);
    *(u16*)(rdx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x14) = (u16)(0x3f800000ULL);
    *(u16*)(rdx + 0x28) = (u16)(0x3f800000ULL);
    *(u16*)(rdx + 0x3c) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141471E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x4cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)(rsp + 0x120);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141471E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rax = F_1413E9990_sub_141471E80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(rbx + 0x10);
    r9 = (u64)(u32)(0x63eULL);
    r8 = (u64)((u64)(&g_rip_1427D43B0));
    rax = F_141484300_sub_141471E80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141471ECD;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_141295F10_sub_141471E80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141471ECD;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141471ECD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax - 0x3a));
    return rax;
}

u64 sub_14147204D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_1413E9990_sub_14147204D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(rbx + 0x10);
    r9 = (u64)(u32)(0x637ULL);
    r8 = (u64)((u64)(&g_rip_1427D43B0));
    rax = F_141484300_sub_14147204D(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141472090;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_141296010_sub_14147204D(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141472090;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141472090:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141472500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437B90_sub_141472500(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u8*)(rbx + 5) = (u8)((u8)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(&g_rip_1A5646355) = (u8)(((*(u8*)(&g_rip_1A5646355)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(&g_rip_1A5646355)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_1A5646355)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    r8 = (u64)(((r8) + (0x50ULL)));
    zf = ((u64)(((r8) + (0x50ULL))) == 0); sf = ((u64)(((r8) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141437B90_sub_141472500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141472820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    return rax;
}

u64 sub_141472910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    return rax;
}

u64 sub_141472BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x42) = (u16)(((*(u16*)(rbx - 0x42)) ^ (0x53401a9fULL)));
    zf = ((u16)(((*(u16*)(rbx - 0x42)) ^ (0x53401a9fULL))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x42)) ^ (0x53401a9fULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_141472BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141472C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141472C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_141472C60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141474D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14131A0E0_sub_141474D40(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    return F_141474C40_sub_141474D40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141474D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1414768A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(6ULL);
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsi);
    rax = F_141476980_sub_1414768A2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x5fb0));
    rdx = (u64)(rbp + 0x3f90);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141477600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3AC0));
    rax = F_141437A30_sub_141477600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477600(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14147772E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140590200_sub_14147772E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142798208));
    return rax;
}

u64 sub_141477827(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141437A30_sub_141477827(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141477840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414778C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414778C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1427D38C8));
    rax = F_141437A30_sub_141477920(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x50));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477920(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_141437A30_sub_141477970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414779F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1427D39C8));
    rax = F_141437A30_sub_1414779F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xe8));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_1414779F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414779F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477AB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1414379E0_sub_141477AF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3370));
    rax = F_141437A30_sub_141477C60(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1413A1020_sub_141477C60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141477C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1414378F0_sub_141477E80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477E80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141478010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3BA8));
    rax = F_141437A30_sub_141478060(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_141478060(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141478060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xb0));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (0xaULL)));
    zf = ((u32)((((u32)(rbx)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3960));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_141478230(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_141478230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141478260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414782A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141437A30_sub_1414782A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_1414782A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414782A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414783A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414783A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414783C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xb0));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3928));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414783E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141437A30_sub_1414783E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_1414783E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414783E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3908));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_141478420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_141478420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141478420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414784E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414784E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414787C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141479990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x18));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414799A5;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1415322A0_sub_141479990(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    L_1414799A5:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141479E50_sub_141479990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141479E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147A6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_14147AAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(u32)(2ULL);
    rax = F_14058E490_sub_14147AAD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rax = F_14058FAF0_sub_14147AAD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(0xffffffffULL);
    rax = F_1405906D0_sub_14147AAD0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14147AB5A;
    r8 = (u64)((u64)(&g_rip_1427D4470));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_14020C130_sub_14147AAD0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(3ULL);
    rax = F_1406D24C0_sub_14147AAD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_140590250_sub_14147AAD0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14147AB5A:;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(u32)(*(u16*)(rax + 0x40));
    rax = F_14058FAF0_sub_14147AAD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_14058FFD0_sub_14147AAD0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14147B750_sub_14147AAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14147AC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14147AC97;
    rdx = (u64)(u32)(0xfffffffeULL);
    L_14147AC97:;
    rax = F_140590250_sub_14147AC90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147AE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x160) = (u16)(rsi);
    r8 = (u64)((u64)(&g_rip_142C2AE00));
    *(u16*)(rsp + 0x168) = (u16)(rdi);
    rcx = (u64)((u64)(&g_rip_142FD2BF8));
    *(u16*)(rsp + 0x170) = (u16)(r14);
    r9 = (u64)(u32)(0xfffffffeULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x140) = (u16)(r15);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_142362620_sub_14147AE70(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x158));
    rsi = (u64)(rbp + 0x20);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdi = (u64)(rax);
    *(u16*)(rax) = (u16)(r15);
    return rax;
}

u64 sub_14147B5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(1ULL);
    return F_14147B5E0_sub_14147B5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14147BB27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rdi));
    rbp = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_14147C0E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rax = F_141295140_sub_14147C0E3(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(0x23ULL);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14147C843(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(u32)(*(u16*)(r8 + 0x18));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rdx + 0x18) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x18) = (u16)((u32)(rcx));
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(u32)(*(u16*)(r8 + 0x20));
    rcx = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rdx + 0x20) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x20) = (u16)((u32)(rcx));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147C887;
    rcx = (u64)(rbx);
    rax = F_14147C900_sub_14147C843(rcx, rdx, r8, r9);
    L_14147C887:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x50));
    if (!zf) goto L_14147C899;
    rcx = (u64)(rdi);
    rax = F_14147C900_sub_14147C843(rcx, rdx, r8, r9);
    L_14147C899:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147E970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14147E983;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14147E983:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

extern u8 g_rip_1427D0EA0;
extern u8 g_rip_1427D0ED0;
extern u8 g_rip_142C29FA8;
u64 F_14020AD90_sub_141440300(u64, u64, u64, u64);
u64 F_14020C130_sub_141440300(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141440300(u64, u64, u64, u64);
u64 F_14058E490_sub_141440300(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141440300(u64, u64, u64, u64);
u64 F_14058EE00_sub_141440300(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141440300(u64, u64, u64, u64);
u64 F_141436F50_sub_141440300(u64, u64, u64, u64);
u64 F_141436F70_sub_141440300(u64, u64, u64, u64);
u64 F_1414378F0_sub_141440300(u64, u64, u64, u64);
u64 F_141437B90_sub_141440300(u64, u64, u64, u64);
u64 F_141437C80_sub_141440300(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141440300(u64, u64, u64, u64);
u64 F_141449920_sub_141440300(u64, u64, u64, u64);
u64 F_141471360_sub_141440300(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141444140(u64, u64, u64, u64);
u64 F_14058E490_sub_141444140(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141444140(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141444140(u64, u64, u64, u64);
u64 F_141437B90_sub_141444140(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141444140(u64, u64, u64, u64);
u64 F_141471360_sub_141444140(u64, u64, u64, u64);
u64 F_1414717E0_sub_141444140(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141445530(u64, u64, u64, u64);
u64 F_14058E490_sub_141445530(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445530(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445530(u64, u64, u64, u64);
u64 F_141436F50_sub_141445530(u64, u64, u64, u64);
u64 F_141437B90_sub_141445530(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141445530(u64, u64, u64, u64);
u64 F_141471360_sub_141445530(u64, u64, u64, u64);
u64 F_141437DF0_sub_141472990(u64, u64, u64, u64);
u64 F_141437DF0_sub_1414729E0(u64, u64, u64, u64);
u64 F_141437DF0_sub_141472AD0(u64, u64, u64, u64);
u64 F_1899A6BE4_sub_141472AD0(u64, u64, u64, u64);
u64 F_144304A61_sub_141478950(u64, u64, u64, u64);
u64 F_141479E50_sub_141479C60(u64, u64, u64, u64);
u64 F_1415322A0_sub_141479C60(u64, u64, u64, u64);
u64 F_1415638E0_sub_141479C60(u64, u64, u64, u64);
u64 F_141568CC0_sub_141479C60(u64, u64, u64, u64);
extern u8 g_rip_142FD2B50;
extern u8 g_rip_142FD2B58;
u64 F_14058E490_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14058FAF0_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14058FFD0_sub_14147ACB0(u64, u64, u64, u64);
u64 F_140592420_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14095D700_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14147B1F0_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14147B450_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14147B630_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14147B750_sub_14147ACB0(u64, u64, u64, u64);
u64 F_142362620_sub_14147ACB0(u64, u64, u64, u64);
u64 F_142362720_sub_14147ACB0(u64, u64, u64, u64);
u64 F_14058EE00_sub_14147B850(u64, u64, u64, u64);
u64 F_140590250_sub_14147B850(u64, u64, u64, u64);
u64 F_14147A160_sub_14147B850(u64, u64, u64, u64);
extern u8 g_rip_1426E9EB8;
u64 F_141A55430_sub_14147BE20(u64, u64, u64, u64);
u64 F_141A56630_sub_14147BE20(u64, u64, u64, u64);
u64 F_141A56E60_sub_14147BE20(u64, u64, u64, u64);
u64 F_14147F8A1_sub_14147F870(u64, u64, u64, u64);

u64 sub_141440300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14020C130_sub_141440300(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    r9 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440300(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141440300(rcx, rdx, r8, r9);
    goto L_14144036E;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x50);
    rax = F_141449920_sub_141440300(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1414378F0_sub_141440300(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(u32)(1ULL);
    L_14144036E:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141440389;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C29FA8));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141440300(rcx, rdx, r8, r9);
    L_141440389:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141440300(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141440404;
    rax = F_14058E490_sub_141440300(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0EA0));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141440300(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141440404:;
    r8 = (u64)(rsp + 0x38);
    rax = F_14143EFD0_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440436;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141440300(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141440300(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    goto L_1414404C7;
    L_141440436:;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437C80_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440467;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141436F70_sub_141440300(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_1414404C7;
    L_141440467:;
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)(u32)(3ULL);
    rax = F_141437B90_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440498;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rax = F_141436F50_sub_141440300(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_1414404C7;
    L_141440498:;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(4ULL);
    rax = F_141437B90_sub_141440300(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414404FA;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_141436F50_sub_141440300(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0ED0));
    L_1414404C7:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141440300(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414404FA:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1414378F0_sub_141440300(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141444140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xffULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x58);
    rax = F_14143EFD0_sub_141444140(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141444183;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141444140(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141444140(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141444140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    goto L_1414441BD;
    L_141444183:;
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(5ULL);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_141444140(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414441F0;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141444140(rcx, rdx, r8, r9);
    rax = F_1414717E0_sub_141444140(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141444140(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    L_1414441BD:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141444140(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141444140(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414441F0:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141445530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xffULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rax = F_14143EFD0_sub_141445530(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414455A2;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445530(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141445530(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445530(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_14144556F:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445530(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414455A2:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445530(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414455D4;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445530(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445530(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_14144556F;
    L_1414455D4:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445530(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445609;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141445530(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445530(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_14144556F;
    L_141445609:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141472990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_141472990(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414729D5;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb0));
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rax)) >> ((0xaULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xaULL) & 31))));
    cf = ((u32)((u32)(rcx)) >> ((0xaULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((0xaULL) & 31))));
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0xb0) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414729D5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1414729E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_1414729E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141472A25;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb0));
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xdULL) & 31))));
    cf = ((u32)((u32)(rcx)) >> ((0xdULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((0xdULL) & 31))));
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0xb0) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141472A25:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141472AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_141472AD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141472B13;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb0));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffbULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffbULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffbULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0xb0) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141472B13:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(r8 + 0x53405e4e) = (u8)(((*(u8*)(r8 + 0x53405e4e)) + ((u8)(r11)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_141472AD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141472B63;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xb0));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) | (0x40ULL)));
    zf = ((u32)((((u32)(rax)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffffffbfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffffffbfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffffffbfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0xb0) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141472B63:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = F_1899A6BE4_sub_141472AD0(rcx, rdx, r8, r9);
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    r8 = (u64)(rsp + 0x48);
    rax = F_141437DF0_sub_141472AD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141477C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141478630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141478950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7c3dd439) = (u8)(((*(u8*)(rbx - 0x7c3dd439)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x7c3dd439)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7c3dd439)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_144304A61_sub_141478950(rcx, rdx, r8, r9);
    rcx = (u64)(((long long)(r8) * (long long)(0x2cULL)));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r9 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(rdx + rax*4);
    r8 = (u64)(r8 + rax*4);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rcx + 0xb0);
    *(u16*)(rcx + rax - 0xb0) = (u16)(r10);
    *(u16*)(rcx + rax - 0xa8) = (u16)(r10);
    *(u16*)(rcx + rax - 0xa0) = (u16)(r10);
    return rax;
}

u64 sub_141479C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x58));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479C8B;
    rcx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479C90;
    L_141479C8B:;
    rcx = (u64)(u32)(1ULL);
    L_141479C90:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rbx = (u64)(r14);
    r15 = (u64)(u32)(0xffffULL);
    if (zf) { rbx = (u64)(rax); }
    L_141479CA4:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479CF7;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479CF7;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x48)));
    rsi = (u64)(*(u16*)(rax + rbx + 8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x1c)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141479CF2;
    { u8 _a = (u8)(*(u8*)(rbx + 0x21)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141479CD3;
    rax = F_1415638E0_sub_141479C60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x1c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141479CE1;
    rax = F_141568CC0_sub_141479C60(rcx, rdx, r8, r9);
    goto L_141479CE1;
    L_141479CD3:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479CE5;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1415322A0_sub_141479C60(rcx, rdx, r8, r9);
    L_141479CE1:;
    *(u16*)(rbx + 0x18) = (u16)((u32)(r14));
    L_141479CE5:;
    rcx = (u64)(rbx);
    rax = F_141479E50_sub_141479C60(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x2a) = (u16)(((*(u16*)(rdi + 0x2a)) + ((u16)(r15))));
    zf = ((u16)(((*(u16*)(rdi + 0x2a)) + ((u16)(r15)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x2a)) + ((u16)(r15)))) >> (15)) & 1; cf = 0; of = 0;
    L_141479CF2:;
    rbx = (u64)(rsi);
    goto L_141479CA4;
    L_141479CF7:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x58));
    return rax;
}

u64 sub_14147ACB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147ACD2;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14147ACD2:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_142C2AE00));
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_142FD2BF8));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r9 = (u64)(u32)(0xfffffffeULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r15);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_142362620_sub_14147ACB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(r14 + 0x20);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    *(u16*)(rax) = (u16)(r12);
    *(u16*)(rax + 8) = (u16)(r12);
    rdx = (u64)(u32)(r12 + 1);
    *(u16*)(rax + 0x10) = (u16)(r12);
    *(u16*)(rax + 0x18) = (u16)(r12);
    *(u16*)(rax + 0x20) = (u16)(0xffffffffULL);
    rax = F_14147B630_sub_14147ACB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x20));
    r8 = (u64)(rbp);
    rax = (u64)(*(u16*)(r14 + 0x28));
    rcx = (u64)(rax + rdx*8);
    rax = (u64)(u32)(rdx + 1);
    rdx = (u64)(r14);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rbx);
    rcx = (u64)(rbx);
    r15 = (u64)(u32)(*(u16*)(r14 + 0x20));
    rax = F_14147B1F0_sub_14147ACB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rax = F_14147B450_sub_14147ACB0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147AD78;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14147ADB5;
    L_14147AD78:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_14147ACB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(u32)(*(u16*)(rax + 0x40));
    rax = F_14058FAF0_sub_14147ACB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_14058FFD0_sub_14147ACB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14147B750_sub_14147ACB0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u8)(rax));
    L_14147ADB5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14147AE2B;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x20));
    rdi = (u64)(u32)(r15 - 1);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14147ADD9;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r14 + 0x20);
    rax = F_14147B630_sub_14147ACB0(rcx, rdx, r8, r9);
    L_14147ADD9:;
    *(u16*)(r14 + 0x20) = (u16)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14147AE12;
    { u8 _a = (u8)(*(u8*)(&g_rip_142FD2B50)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14147ADF3;
    rax = F_14095D700_sub_14147ACB0(rcx, rdx, r8, r9);
    goto L_14147ADFA;
    L_14147ADF3:;
    rax = (u64)(*(u16*)(&g_rip_142FD2B58));
    L_14147ADFA:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdx = (u64)(u32)(0xffffd8eeULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_14147ACB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(0xffffffffULL);
    L_14147AE12:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(r12);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FD2BF8));
    rdx = (u64)(rbx);
    rax = F_142362720_sub_14147ACB0(rcx, rdx, r8, r9);
    L_14147AE2B:;
    r15 = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)((u8)(rbp));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147B850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rax = F_14058EE00_sub_14147B850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140590250_sub_14147B850(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14147A160_sub_14147B850(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147BE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx + 0x48) = (u8)(((*(u8*)(rbx + rcx + 0x48)) << (0x8bULL)));
    zf = ((u8)(((*(u8*)(rbx + rcx + 0x48)) << (0x8bULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx + 0x48)) << (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 - 0x691d17ff) = (u8)(((*(u8*)(r10 - 0x691d17ff)) | ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(r10 - 0x691d17ff)) | ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(r10 - 0x691d17ff)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 - 0x4e5817ff) = (u8)(((*(u8*)(r10 - 0x4e5817ff)) | ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(r10 - 0x4e5817ff)) | ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(r10 - 0x4e5817ff)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 0x33) = (u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xd2ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141A56E60_sub_14147BE20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_1426E9EB8));
    rax = F_141A55430_sub_14147BE20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_141A56630_sub_14147BE20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) & (0xffffe704ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) & (0xffffe704ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) & (0xffffe704ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c) = (u16)(3ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147CC91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33ea75c0) = (u16)((*(u16*)(rbp + 0x33ea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x33ea75c0)) == 0);
    { u8 _r = (u8)(*(u8*)(rbp + rcx*4 + 5)) & (u8)(0x31ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rsi)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x72d7db8c) = (u16)(((*(u16*)(rcx - 0x72d7db8c)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x72d7db8c)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x72d7db8c)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbp + 0x44c72048)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14147F870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x50) = (u8)(((*(u8*)(rbx + rcx*4 + 0x50)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x50)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x50)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rsp + rdi + 0x4c) = (u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147F89A;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147F89A;
    rcx = (u64)(u32)(rax + 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return F_14147F8A1_sub_14147F870(rcx, rdx, r8, r9);
    L_14147F89A:;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
