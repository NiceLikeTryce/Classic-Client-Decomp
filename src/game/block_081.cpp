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

i32 F1_sub_141472990(u8*, u8*, bool*);
bool sub_141472990(u8* c, u8* d, u8* r8) {
    bool b = false;
    if (F1_sub_141472990(c, d, &b)) {
        u32 x = *(u32*)(r8 + 0xb0);
        *(u32*)(r8 + 0xb0) = b ? (x | 0x400) : (x & ~0x400u);
        return true;
    }
    return false;
}

i32 F1_sub_1414729E0(u8*, u8*, bool*);
bool sub_1414729E0(u8* c, u8* d, u8* r8) {
    bool b = false;
    if (F1_sub_1414729E0(c, d, &b)) {
        u32 x = *(u32*)(r8 + 0xb0);
        *(u32*)(r8 + 0xb0) = b ? (x | 0x2000) : (x & ~0x2000u);
        return true;
    }
    return false;
}

} // namespace wow
