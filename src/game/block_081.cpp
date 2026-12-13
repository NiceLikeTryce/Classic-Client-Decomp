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

u64 F_1402DA5C0_sub_141440A60(u64, u64, u64, u64);
u64 F_14058E490_sub_141440A60(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141440A60(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141440A60(u64, u64, u64, u64);
u64 F_141437920_sub_141440A60(u64, u64, u64, u64);
u64 F_141437B90_sub_141440A60(u64, u64, u64, u64);
u64 F_1414718E0_sub_141440A60(u64, u64, u64, u64);
u64 F_14058E490_sub_141443C00(u64, u64, u64, u64);
u64 F_14058EE00_sub_141443C00(u64, u64, u64, u64);
u64 F_1405906D0_sub_141443C00(u64, u64, u64, u64);
u64 F_141436F50_sub_141443C00(u64, u64, u64, u64);
u64 F_141437800_sub_141443C00(u64, u64, u64, u64);
u64 F_141437B90_sub_141443C00(u64, u64, u64, u64);
u64 F_141438870_sub_141443C00(u64, u64, u64, u64);
u64 F_1414392F0_sub_141443C00(u64, u64, u64, u64);
u64 F_141443CFD_sub_141443C00(u64, u64, u64, u64);
u64 F_141443D1E_sub_141443C00(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1425E72F0;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
u64 F_1402DA5C0_sub_141446810(u64, u64, u64, u64);
u64 F_14058E490_sub_141446810(u64, u64, u64, u64);
u64 F_14058EE00_sub_141446810(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141446810(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_141446810(u64, u64, u64, u64);
u64 F_141446A2D_sub_141446810(u64, u64, u64, u64);
u64 F_141446A46_sub_141446810(u64, u64, u64, u64);
u64 F_141470F60_sub_141446810(u64, u64, u64, u64);
extern u8 g_rip_1427D4440;
extern u8 g_rip_142FAD7A8;
extern u8 g_rip_142FAD7B0;
u64 F_1402DA5C0_sub_14144A8B0(u64, u64, u64, u64);
u64 F_14058E490_sub_14144A8B0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144A8B0(u64, u64, u64, u64);
u64 F_14058EE00_sub_14144A8B0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144A8B0(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_14144A8B0(u64, u64, u64, u64);
u64 F_14140ECA0_sub_14144A8B0(u64, u64, u64, u64);
u64 F_141436F50_sub_14144A8B0(u64, u64, u64, u64);
u64 F_141437B90_sub_14144A8B0(u64, u64, u64, u64);
u64 F_141470F60_sub_14144A8B0(u64, u64, u64, u64);
extern u8 g_rip_142FAC0B8;
extern u8 g_rip_142FAC0C0;
u64 F_1402DA5C0_sub_14144B2E0(u64, u64, u64, u64);
u64 F_14058E490_sub_14144B2E0(u64, u64, u64, u64);
u64 F_14058E710_sub_14144B2E0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144B2E0(u64, u64, u64, u64);
u64 F_14058EE00_sub_14144B2E0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144B2E0(u64, u64, u64, u64);
u64 F_14143EFD0_sub_14144B2E0(u64, u64, u64, u64);
u64 F_141470AB0_sub_14144B2E0(u64, u64, u64, u64);
u64 F_141471360_sub_14144B2E0(u64, u64, u64, u64);
extern u8 g_rip_142FAC0F0;
extern u8 g_rip_142FAC0F8;
u64 F_1402DA5C0_sub_14144B990(u64, u64, u64, u64);
u64 F_14058E490_sub_14144B990(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144B990(u64, u64, u64, u64);
u64 F_14058EE00_sub_14144B990(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144B990(u64, u64, u64, u64);
u64 F_14143EFD0_sub_14144B990(u64, u64, u64, u64);
u64 F_141471360_sub_14144B990(u64, u64, u64, u64);
u64 F_141471C00_sub_14144B990(u64, u64, u64, u64);
extern u8 g_rip_142FCC290;
extern u8 g_rip_142FCC2E8;
extern u8 g_rip_142FCC458;
u64 F_1404FDBDC_sub_14144D640(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14144D640(u64, u64, u64, u64);
extern u8 g_rip_14144A150;
extern u8 g_rip_142FC9AB0;
extern u8 g_rip_142FC9B08;
extern u8 g_rip_142FC9C78;
u64 F_1404FDBDC_sub_141454B70(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141454B70(u64, u64, u64, u64);
u64 F_14143DC60_sub_141454B70(u64, u64, u64, u64);
extern u8 g_rip_1426E7CDC;
extern u8 g_rip_142FC8C30;
extern u8 g_rip_142FC8C88;
extern u8 g_rip_142FC8DF8;
u64 F_1402DA5C0_sub_141455260(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141455260(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141455260(u64, u64, u64, u64);
u64 F_141471360_sub_141455260(u64, u64, u64, u64);
extern u8 g_rip_14144D240;
extern u8 g_rip_142FCB5E0;
extern u8 g_rip_142FCB638;
extern u8 g_rip_142FCB7A8;
u64 F_1404FDBDC_sub_141455450(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141455450(u64, u64, u64, u64);
u64 F_14143DDA0_sub_141455450(u64, u64, u64, u64);
extern u8 g_rip_141470720;
extern u8 g_rip_142FCDE20;
extern u8 g_rip_142FCDE78;
extern u8 g_rip_142FCDFE8;
u64 F_1404FDBDC_sub_141456FC0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141456FC0(u64, u64, u64, u64);
u64 F_14143D580_sub_141456FC0(u64, u64, u64, u64);
extern u8 g_rip_142FCF950;
extern u8 g_rip_142FCF9A8;
extern u8 g_rip_142FCFB18;
u64 F_1402DA5C0_sub_141457500(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141457500(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141457500(u64, u64, u64, u64);
u64 F_141436F60_sub_141457500(u64, u64, u64, u64);
u64 F_141470F60_sub_141457500(u64, u64, u64, u64);
extern u8 g_rip_142FCF5B0;
extern u8 g_rip_142FCF608;
extern u8 g_rip_142FCF778;
u64 F_1402DA5C0_sub_1414576F0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1414576F0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414576F0(u64, u64, u64, u64);
u64 F_141436F60_sub_1414576F0(u64, u64, u64, u64);
u64 F_141470F60_sub_1414576F0(u64, u64, u64, u64);
extern u8 g_rip_142FCD510;
extern u8 g_rip_142FCD568;
extern u8 g_rip_142FCD6D8;
u64 F_1402DA5C0_sub_1414578E0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1414578E0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414578E0(u64, u64, u64, u64);
u64 F_141436FA0_sub_1414578E0(u64, u64, u64, u64);
u64 F_141470F60_sub_1414578E0(u64, u64, u64, u64);
extern u8 g_rip_141470A40;
extern u8 g_rip_142FCBB50;
extern u8 g_rip_142FCBBA8;
extern u8 g_rip_142FCBD18;
u64 F_1404FDBDC_sub_141457AD0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141457AD0(u64, u64, u64, u64);
u64 F_14143D390_sub_141457AD0(u64, u64, u64, u64);
extern u8 g_rip_141470C00;
extern u8 g_rip_142FCB980;
extern u8 g_rip_142FCB9D8;
extern u8 g_rip_142FCBB48;
u64 F_1404FDBDC_sub_141457FF0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141457FF0(u64, u64, u64, u64);
u64 F_14143D390_sub_141457FF0(u64, u64, u64, u64);
extern u8 g_rip_142FD24D0;
extern u8 g_rip_142FD2528;
extern u8 g_rip_142FD2698;
u64 F_1402DA5C0_sub_141458890(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141458890(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141458890(u64, u64, u64, u64);
u64 F_141436F50_sub_141458890(u64, u64, u64, u64);
u64 F_141470F60_sub_141458890(u64, u64, u64, u64);
extern u8 g_rip_142FCC860;
extern u8 g_rip_142FCC8B8;
extern u8 g_rip_142FCCA28;
u64 F_1402DA5C0_sub_141458AA0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141458AA0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141458AA0(u64, u64, u64, u64);
u64 F_141436F60_sub_141458AA0(u64, u64, u64, u64);
u64 F_141470F60_sub_141458AA0(u64, u64, u64, u64);
extern u8 g_rip_142FC6620;
extern u8 g_rip_142FC6678;
extern u8 g_rip_142FC67E8;
u64 F_1402DA5C0_sub_141458C90(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141458C90(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141458C90(u64, u64, u64, u64);
u64 F_1413A0BE0_sub_141458C90(u64, u64, u64, u64);
u64 F_141471360_sub_141458C90(u64, u64, u64, u64);
extern u8 g_rip_141471E80;
extern u8 g_rip_142FC9370;
extern u8 g_rip_142FC93C8;
extern u8 g_rip_142FC9538;
u64 F_1404FDBDC_sub_1414592A0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414592A0(u64, u64, u64, u64);
u64 F_14143DE90_sub_1414592A0(u64, u64, u64, u64);
extern u8 g_rip_141471F60;
extern u8 g_rip_142FC98E0;
extern u8 g_rip_142FC9938;
extern u8 g_rip_142FC9AA8;
u64 F_1404FDBDC_sub_141459520(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141459520(u64, u64, u64, u64);
u64 F_14143DE90_sub_141459520(u64, u64, u64, u64);
extern u8 g_rip_142FCF210;
extern u8 g_rip_142FCF268;
extern u8 g_rip_142FCF3D8;
u64 F_1402DA5C0_sub_141459CE0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141459CE0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141459CE0(u64, u64, u64, u64);
u64 F_141436FB0_sub_141459CE0(u64, u64, u64, u64);
u64 F_141470F60_sub_141459CE0(u64, u64, u64, u64);
extern u8 g_rip_142FCECA0;
extern u8 g_rip_142FCECF8;
extern u8 g_rip_142FCEE68;
u64 F_1402DA5C0_sub_141459ED0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141459ED0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141459ED0(u64, u64, u64, u64);
u64 F_141436FB0_sub_141459ED0(u64, u64, u64, u64);
u64 F_141470F60_sub_141459ED0(u64, u64, u64, u64);
extern u8 g_rip_142FC72D0;
extern u8 g_rip_142FC7328;
extern u8 g_rip_142FC7498;
u64 F_1402DA5C0_sub_14145A0C0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14145A0C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145A0C0(u64, u64, u64, u64);
u64 F_141436FB0_sub_14145A0C0(u64, u64, u64, u64);
u64 F_141471360_sub_14145A0C0(u64, u64, u64, u64);
extern u8 g_rip_142FC8E00;
extern u8 g_rip_142FC8E58;
extern u8 g_rip_142FC8FC8;
u64 F_1402DA5C0_sub_14145A4A0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14145A4A0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145A4A0(u64, u64, u64, u64);
u64 F_141436FB0_sub_14145A4A0(u64, u64, u64, u64);
u64 F_141471360_sub_14145A4A0(u64, u64, u64, u64);
extern u8 g_rip_142FC8FD0;
extern u8 g_rip_142FC9028;
extern u8 g_rip_142FC9198;
u64 F_1402DA5C0_sub_14145A690(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14145A690(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145A690(u64, u64, u64, u64);
u64 F_141436FB0_sub_14145A690(u64, u64, u64, u64);
u64 F_141471360_sub_14145A690(u64, u64, u64, u64);
extern u8 g_rip_142FD0D40;
extern u8 g_rip_142FD0D98;
extern u8 g_rip_142FD0F08;
u64 F_1402DA5C0_sub_14145A880(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14145A880(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145A880(u64, u64, u64, u64);
u64 F_141436FB0_sub_14145A880(u64, u64, u64, u64);
u64 F_141470F60_sub_14145A880(u64, u64, u64, u64);
extern u8 g_rip_142FC5A80;
extern u8 g_rip_142FC5AD8;
extern u8 g_rip_142FC5C48;
u64 F_1402DA5C0_sub_14145AA70(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14145AA70(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145AA70(u64, u64, u64, u64);
u64 F_141436FB0_sub_14145AA70(u64, u64, u64, u64);
u64 F_141471260_sub_14145AA70(u64, u64, u64, u64);
extern u8 g_rip_142FC6220;
extern u8 g_rip_142FC6278;
extern u8 g_rip_142FC63E8;
u64 F_1402DA5C0_sub_14145AC60(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14145AC60(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145AC60(u64, u64, u64, u64);
u64 F_141436FB0_sub_14145AC60(u64, u64, u64, u64);
u64 F_1414712E0_sub_14145AC60(u64, u64, u64, u64);
extern u8 g_rip_1427D0C40;
extern u8 g_rip_142FAE900;
extern u8 g_rip_142FAE908;
extern u8 g_rip_142FAE918;
extern u8 g_rip_142FAE920;
extern u8 g_rip_142FAE958;
extern u8 g_rip_142FAEAC8;
u64 F_1404FDBDC_sub_14145AE50(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145AE50(u64, u64, u64, u64);
extern u8 g_rip_141474850;
extern u8 g_rip_142FCE730;
extern u8 g_rip_142FCE788;
extern u8 g_rip_142FCE8F8;
u64 F_1404FDBDC_sub_14145C6F0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145C6F0(u64, u64, u64, u64);
u64 F_14143DA70_sub_14145C6F0(u64, u64, u64, u64);
extern u8 g_rip_141474D70;
extern u8 g_rip_142FCAEA0;
extern u8 g_rip_142FCAEF8;
extern u8 g_rip_142FCB068;
u64 F_1404FDBDC_sub_14145F500(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145F500(u64, u64, u64, u64);
u64 F_14143D470_sub_14145F500(u64, u64, u64, u64);
extern u8 g_rip_141475140;
extern u8 g_rip_142FC7DB0;
extern u8 g_rip_142FC7E08;
extern u8 g_rip_142FC7F78;
u64 F_1404FDBDC_sub_14145F780(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145F780(u64, u64, u64, u64);
u64 F_14143D190_sub_14145F780(u64, u64, u64, u64);
extern u8 g_rip_141475A60;
extern u8 g_rip_142FC8A60;
extern u8 g_rip_142FC8AB8;
extern u8 g_rip_142FC8C28;
u64 F_1404FDBDC_sub_14145FE00(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145FE00(u64, u64, u64, u64);
u64 F_14143D270_sub_14145FE00(u64, u64, u64, u64);
extern u8 g_rip_141476510;
extern u8 g_rip_142FC8890;
extern u8 g_rip_142FC88E8;
extern u8 g_rip_142FC8A58;
u64 F_1404FDBDC_sub_1414603D0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414603D0(u64, u64, u64, u64);
u64 F_14143D270_sub_1414603D0(u64, u64, u64, u64);
extern u8 g_rip_141479650;
extern u8 g_rip_142FCAB00;
extern u8 g_rip_142FCAB58;
extern u8 g_rip_142FCACC8;
u64 F_1404FDBDC_sub_1414652C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414652C0(u64, u64, u64, u64);
u64 F_14143DB70_sub_1414652C0(u64, u64, u64, u64);
extern u8 g_rip_142FC6050;
extern u8 g_rip_142FC60A8;
extern u8 g_rip_142FC6218;
u64 F_1402DA5C0_sub_141465BB0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141465BB0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141465BB0(u64, u64, u64, u64);
u64 F_1414712E0_sub_141465BB0(u64, u64, u64, u64);
extern u8 g_rip_142BAB118;
extern u8 g_rip_142FC3180;
extern u8 g_rip_142FC3188;
extern u8 g_rip_142FC3198;
extern u8 g_rip_142FC31A0;
extern u8 g_rip_142FC31D8;
extern u8 g_rip_142FC3348;
u64 F_1404FDBDC_sub_1414680E0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414680E0(u64, u64, u64, u64);
u64 F_141436F50_sub_1414680E0(u64, u64, u64, u64);
extern u8 g_rip_142BAB250;
extern u8 g_rip_142FC3C60;
extern u8 g_rip_142FC3C68;
extern u8 g_rip_142FC3C78;
extern u8 g_rip_142FC3C80;
extern u8 g_rip_142FC3CB8;
extern u8 g_rip_142FC3E28;
u64 F_1404FDBDC_sub_141468680(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141468680(u64, u64, u64, u64);
u64 F_141436F50_sub_141468680(u64, u64, u64, u64);
extern u8 g_rip_142FBD480;
extern u8 g_rip_142FBD488;
extern u8 g_rip_142FBD498;
extern u8 g_rip_142FBD4A0;
extern u8 g_rip_142FBD4D8;
extern u8 g_rip_142FBD648;
extern u8 g_rip_142FBD650;
extern u8 g_rip_142FBD6E8;
extern u8 g_rip_142FBD740;
u64 F_1404FDBDC_sub_141469180(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141469180(u64, u64, u64, u64);
u64 F_141436F60_sub_141469180(u64, u64, u64, u64);
u64 F_141449A90_sub_141469180(u64, u64, u64, u64);
extern u8 g_rip_142FBDCF0;
extern u8 g_rip_142FBDCF8;
extern u8 g_rip_142FBDD08;
extern u8 g_rip_142FBDD10;
extern u8 g_rip_142FBDD48;
extern u8 g_rip_142FBDEB8;
extern u8 g_rip_142FBDEC0;
extern u8 g_rip_142FBDF5C;
extern u8 g_rip_142FBDFB0;
u64 F_1404FDBDC_sub_141469380(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141469380(u64, u64, u64, u64);
u64 F_141436F60_sub_141469380(u64, u64, u64, u64);
u64 F_141449A90_sub_141469380(u64, u64, u64, u64);
extern u8 g_rip_142BAB0E4;
extern u8 g_rip_142FC2FB0;
extern u8 g_rip_142FC2FB8;
extern u8 g_rip_142FC2FC8;
extern u8 g_rip_142FC2FD0;
extern u8 g_rip_142FC3008;
extern u8 g_rip_142FC3178;
u64 F_1404FDBDC_sub_141469580(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141469580(u64, u64, u64, u64);
u64 F_141436FB0_sub_141469580(u64, u64, u64, u64);
extern u8 g_rip_142FBC940;
extern u8 g_rip_142FBC948;
extern u8 g_rip_142FBC958;
extern u8 g_rip_142FBC960;
extern u8 g_rip_142FBC998;
extern u8 g_rip_142FBCB08;
extern u8 g_rip_142FBCB10;
extern u8 g_rip_142FBCB50;
extern u8 g_rip_142FBCC00;
u64 F_1404FDBDC_sub_141469780(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141469780(u64, u64, u64, u64);
u64 F_141436F50_sub_141469780(u64, u64, u64, u64);
u64 F_141449A90_sub_141469780(u64, u64, u64, u64);
extern u8 g_rip_142FC0150;
extern u8 g_rip_142FC0158;
extern u8 g_rip_142FC0168;
extern u8 g_rip_142FC0170;
extern u8 g_rip_142FC01A8;
extern u8 g_rip_142FC0318;
extern u8 g_rip_142FC032C;
u64 F_1402DA5C0_sub_141469B40(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141469B40(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141469B40(u64, u64, u64, u64);
u64 F_141438860_sub_141469B40(u64, u64, u64, u64);
extern u8 g_rip_142FBD750;
extern u8 g_rip_142FBD758;
extern u8 g_rip_142FBD768;
extern u8 g_rip_142FBD770;
extern u8 g_rip_142FBD7A8;
extern u8 g_rip_142FBD918;
extern u8 g_rip_142FBD920;
extern u8 g_rip_142FBD9C8;
extern u8 g_rip_142FBDA10;
u64 F_1404FDBDC_sub_14146A480(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146A480(u64, u64, u64, u64);
u64 F_141436F70_sub_14146A480(u64, u64, u64, u64);
u64 F_141449A90_sub_14146A480(u64, u64, u64, u64);
extern u8 g_rip_142FBFA50;
extern u8 g_rip_142FBFA58;
extern u8 g_rip_142FBFA68;
extern u8 g_rip_142FBFA70;
extern u8 g_rip_142FBFAA8;
extern u8 g_rip_142FBFC18;
extern u8 g_rip_142FBFC20;
extern u8 g_rip_142FBFD10;
u64 F_1402DA5C0_sub_14146A680(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146A680(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146A680(u64, u64, u64, u64);
u64 F_141449A90_sub_14146A680(u64, u64, u64, u64);
u64 F_1414715E0_sub_14146A680(u64, u64, u64, u64);
extern u8 g_rip_142FBF780;
extern u8 g_rip_142FBF788;
extern u8 g_rip_142FBF798;
extern u8 g_rip_142FBF7A0;
extern u8 g_rip_142FBF7D8;
extern u8 g_rip_142FBF948;
extern u8 g_rip_142FBF950;
extern u8 g_rip_142FBFA34;
extern u8 g_rip_142FBFA40;
u64 F_1404FDBDC_sub_14146A880(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146A880(u64, u64, u64, u64);
u64 F_141436F40_sub_14146A880(u64, u64, u64, u64);
u64 F_141449A90_sub_14146A880(u64, u64, u64, u64);
extern u8 g_rip_142FBF4B0;
extern u8 g_rip_142FBF4B8;
extern u8 g_rip_142FBF4C8;
extern u8 g_rip_142FBF4D0;
extern u8 g_rip_142FBF508;
extern u8 g_rip_142FBF678;
extern u8 g_rip_142FBF680;
extern u8 g_rip_142FBF770;
u64 F_1402DA5C0_sub_14146AA80(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146AA80(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146AA80(u64, u64, u64, u64);
u64 F_141449A90_sub_14146AA80(u64, u64, u64, u64);
u64 F_141471660_sub_14146AA80(u64, u64, u64, u64);
extern u8 g_rip_142FC4400;
extern u8 g_rip_142FC4408;
extern u8 g_rip_142FC4418;
extern u8 g_rip_142FC4420;
extern u8 g_rip_142FC4458;
extern u8 g_rip_142FC45C8;
u64 F_1402DA5C0_sub_14146AC80(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146AC80(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146AC80(u64, u64, u64, u64);
u64 F_141470F60_sub_14146AC80(u64, u64, u64, u64);
extern u8 g_rip_142FC0950;
extern u8 g_rip_142FC0958;
extern u8 g_rip_142FC0968;
extern u8 g_rip_142FC0970;
extern u8 g_rip_142FC09A8;
extern u8 g_rip_142FC0B18;
extern u8 g_rip_142FC0B44;
u64 F_1404FDBDC_sub_14146B240(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146B240(u64, u64, u64, u64);
u64 F_141436F60_sub_14146B240(u64, u64, u64, u64);
extern u8 g_rip_1425BC600;
extern u8 g_rip_142FC1EF0;
extern u8 g_rip_142FC1EF8;
extern u8 g_rip_142FC1F08;
extern u8 g_rip_142FC1F10;
extern u8 g_rip_142FC1F48;
extern u8 g_rip_142FC20B8;
extern u8 g_rip_142FC2108;
u64 F_1402DA5C0_sub_14146B400(u64, u64, u64, u64);
u64 F_1404FD934_sub_14146B400(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146B400(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146B400(u64, u64, u64, u64);
u64 F_141471560_sub_14146B400(u64, u64, u64, u64);
extern u8 g_rip_1425BC640;
extern u8 g_rip_142FC1AB0;
extern u8 g_rip_142FC1AB8;
extern u8 g_rip_142FC1AC8;
extern u8 g_rip_142FC1AD0;
extern u8 g_rip_142FC1B08;
extern u8 g_rip_142FC1C78;
extern u8 g_rip_142FC1CC8;
u64 F_1402DA5C0_sub_14146BA40(u64, u64, u64, u64);
u64 F_1404FD934_sub_14146BA40(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146BA40(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146BA40(u64, u64, u64, u64);
u64 F_141471960_sub_14146BA40(u64, u64, u64, u64);
extern u8 g_rip_142FBB660;
extern u8 g_rip_142FBB668;
extern u8 g_rip_142FBB678;
extern u8 g_rip_142FBB680;
extern u8 g_rip_142FBB6B8;
extern u8 g_rip_142FBB828;
u64 F_1402DA5C0_sub_14146BC80(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146BC80(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146BC80(u64, u64, u64, u64);
u64 F_1414713E0_sub_14146BC80(u64, u64, u64, u64);
extern u8 g_rip_142FC0B50;
extern u8 g_rip_142FC0B58;
extern u8 g_rip_142FC0B68;
extern u8 g_rip_142FC0B70;
extern u8 g_rip_142FC0BA8;
extern u8 g_rip_142FC0D18;
extern u8 g_rip_142FC0D48;
u64 F_1404FDBDC_sub_14146BE40(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146BE40(u64, u64, u64, u64);
u64 F_141436F60_sub_14146BE40(u64, u64, u64, u64);
extern u8 g_rip_142BAB558;
extern u8 g_rip_142FC52E0;
extern u8 g_rip_142FC52E8;
extern u8 g_rip_142FC52F8;
extern u8 g_rip_142FC5300;
extern u8 g_rip_142FC5338;
extern u8 g_rip_142FC54A8;
u64 F_1404FDBDC_sub_14146C220(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146C220(u64, u64, u64, u64);
u64 F_141436F60_sub_14146C220(u64, u64, u64, u64);
extern u8 g_rip_142BAB564;
extern u8 g_rip_142FC54B0;
extern u8 g_rip_142FC54B8;
extern u8 g_rip_142FC54C8;
extern u8 g_rip_142FC54D0;
extern u8 g_rip_142FC5508;
extern u8 g_rip_142FC5678;
u64 F_1404FDBDC_sub_14146C3E0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146C3E0(u64, u64, u64, u64);
u64 F_141436F50_sub_14146C3E0(u64, u64, u64, u64);
extern u8 g_rip_142FC0550;
extern u8 g_rip_142FC0558;
extern u8 g_rip_142FC0568;
extern u8 g_rip_142FC0570;
extern u8 g_rip_142FC05A8;
extern u8 g_rip_142FC0718;
extern u8 g_rip_142FC073C;
u64 F_1404FDBDC_sub_14146C7C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146C7C0(u64, u64, u64, u64);
u64 F_141436F60_sub_14146C7C0(u64, u64, u64, u64);
extern u8 g_rip_142FC3E30;
extern u8 g_rip_142FC3E38;
extern u8 g_rip_142FC3E48;
extern u8 g_rip_142FC3E50;
extern u8 g_rip_142FC3E88;
extern u8 g_rip_142FC3FF8;
u64 F_1402DA5C0_sub_14146C980(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14146C980(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146C980(u64, u64, u64, u64);
u64 F_141471760_sub_14146C980(u64, u64, u64, u64);
extern u8 g_rip_142FC0350;
extern u8 g_rip_142FC0358;
extern u8 g_rip_142FC0368;
extern u8 g_rip_142FC0370;
extern u8 g_rip_142FC03A8;
extern u8 g_rip_142FC0518;
extern u8 g_rip_142FC0538;
u64 F_1404FDBDC_sub_14146D460(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146D460(u64, u64, u64, u64);
u64 F_141436F60_sub_14146D460(u64, u64, u64, u64);
extern u8 g_rip_142FBEAA0;
extern u8 g_rip_142FBEAA8;
extern u8 g_rip_142FBEAB8;
extern u8 g_rip_142FBEAC0;
extern u8 g_rip_142FBEAF8;
extern u8 g_rip_142FBEC68;
extern u8 g_rip_142FBEC6C;
u64 F_1404FDBDC_sub_14146E500(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146E500(u64, u64, u64, u64);
u64 F_141436FB0_sub_14146E500(u64, u64, u64, u64);
extern u8 g_rip_142FBEC70;
extern u8 g_rip_142FBEC78;
extern u8 g_rip_142FBEC88;
extern u8 g_rip_142FBEC90;
extern u8 g_rip_142FBECC8;
extern u8 g_rip_142FBEE38;
extern u8 g_rip_142FBEE3C;
u64 F_1404FDBDC_sub_14146E6C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146E6C0(u64, u64, u64, u64);
u64 F_141436FB0_sub_14146E6C0(u64, u64, u64, u64);
u64 F_141471E64_sub_141471DE0(u64, u64, u64, u64);
u64 F_141474A50_sub_1414749E0(u64, u64, u64, u64);
extern u8 g_rip_1425ED824;
u64 F_140590200_sub_141477520(u64, u64, u64, u64);
u64 F_141437920_sub_141477520(u64, u64, u64, u64);
u64 F_141437A30_sub_141477520(u64, u64, u64, u64);
extern u8 g_rip_1427BDBA0;
u64 F_140590200_sub_141477740(u64, u64, u64, u64);
u64 F_141437920_sub_141477740(u64, u64, u64, u64);
u64 F_141437A30_sub_141477740(u64, u64, u64, u64);
extern u8 g_rip_1426A14E0;
u64 F_140590200_sub_141477B90(u64, u64, u64, u64);
u64 F_141437920_sub_141477B90(u64, u64, u64, u64);
u64 F_141437A30_sub_141477B90(u64, u64, u64, u64);
extern u8 g_rip_1427AFDE8;
u64 F_141437920_sub_141477D20(u64, u64, u64, u64);
u64 F_141437A30_sub_141477D20(u64, u64, u64, u64);
extern u8 g_rip_1427BE248;
u64 F_140590200_sub_141477E30(u64, u64, u64, u64);
u64 F_141437920_sub_141477E30(u64, u64, u64, u64);
u64 F_141437A30_sub_141477E30(u64, u64, u64, u64);
extern u8 g_rip_1427D3B68;
u64 F_141437A30_sub_141477EA0(u64, u64, u64, u64);
extern u8 g_rip_1427D3B08;
u64 F_141437920_sub_141477F20(u64, u64, u64, u64);
u64 F_141437A30_sub_141477F20(u64, u64, u64, u64);
extern u8 g_rip_1427AFDE4;
u64 F_140590200_sub_141478160(u64, u64, u64, u64);
u64 F_141437920_sub_141478160(u64, u64, u64, u64);
u64 F_141437A30_sub_141478160(u64, u64, u64, u64);
extern u8 g_rip_1427C8620;
u64 F_140590200_sub_1414782E0(u64, u64, u64, u64);
u64 F_141437A30_sub_1414782E0(u64, u64, u64, u64);
u64 F_141437AC0_sub_1414782E0(u64, u64, u64, u64);
extern u8 g_rip_1425EB4C0;
u64 F_141184E60_sub_14147CDFD(u64, u64, u64, u64);
u64 F_1413112C0_sub_14147CDFD(u64, u64, u64, u64);
u64 F_141424BE0_sub_14147CDFD(u64, u64, u64, u64);
u64 F_141595290_sub_14147CDFD(u64, u64, u64, u64);
u64 F_141A57110_sub_14147CDFD(u64, u64, u64, u64);
u64 F_141A569A0_sub_14147CFB0(u64, u64, u64, u64);

u64 sub_141440A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141440A60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    goto L_141440AAD;
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_141440A60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440AE0;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141440A60(rcx, rdx, r8, r9);
    rax = F_1414718E0_sub_141440A60(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141440A60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    L_141440AAD:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440A60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141440A60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141440AE0:;
    rdx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(xmm[0]);
    rcx = (u64)(rbx);
    rax = F_141437920_sub_141440A60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141443C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return F_141443CFD_sub_141443C00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0xd0);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_141443C00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141443C41;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141443C00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0xd0);
    rax = F_141436F50_sub_141443C00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    return F_141443CFD_sub_141443C00(rcx, rdx, r8, r9);
    L_141443C41:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1414392F0_sub_141443C00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_141443C00(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141443CD7;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_141443C00(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141443CD7;
    rcx = (u64)(rsp + 0x30);
    rax = F_141438870_sub_141443C00(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_141437800_sub_141443C00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141443CD7;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rsp + 0x70);
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x80) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    return F_141443D1E_sub_141443C00(rcx, rdx, r8, r9);
    L_141443CD7:;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141446810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x20);
    rsp = (u64)(((rsp) - (0x120ULL)));
    zf = ((u64)(rsp) == (u64)(0x120ULL)); cf = ((u64)(rsp) < (u64)(0x120ULL)); sf = ((u64)(((rsp) - (0x120ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141446810(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14144686C;
    rax = F_14058E490_sub_141446810(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141446810(rcx, rdx, r8, r9);
    return F_141446A46_sub_141446810(rcx, rdx, r8, r9);
    L_14144686C:;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_141446810(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144689C;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141446810(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141446810(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141446810(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    return F_141446A2D_sub_141446810(rcx, rdx, r8, r9);
    L_14144689C:;
    rsi = (u64)(*(u16*)(rbp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    rcx = (u64)(rsi + 0x80);
    *(u16*)(rbp - 0x6c) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    *(u16*)(rbp - 0x7c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141449860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D4440));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(xmm[0]);
    *(u16*)(rsp) = (u16)((u32)(rax));
    *(u8*)(rsp + 4) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rsp + 0x18) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x1c) = (u8)((u8)(rax));
    xmm[1] = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14144A8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_14144A8B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14144A901;
    rax = F_14058E490_sub_14144A8B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAD7B0));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(&g_rip_142FAD7A8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144A8B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144A901:;
    r8 = (u64)(rsp + 0x70);
    rax = F_1413A6EF0_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144A95D;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_14144A8B0(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144A8B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_14144A92E:;
    r8 = (u64)(*(u16*)(&g_rip_142FAD7B0));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(&g_rip_142FAD7A8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144A8B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144A95D:;
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144A98E;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rax = F_141436F50_sub_14144A8B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_14144A92E;
    L_14144A98E:;
    r8 = (u64)(rsp + 0x78);
    rdx = (u64)(u32)(3ULL);
    rax = F_1413A6EF0_sub_14144A8B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144A9C5;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_14144A8B0(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_14144A8B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144A8B0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_14144A92E;
    L_14144A9C5:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(rax + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144AA18;
    rax = (u64)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14144AA00;
    rax = (u64)(*(u16*)(rax + 0x70));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_14140ECA0_sub_14144A8B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144AA00:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x68));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_14140ECA0_sub_14144A8B0(rcx, rdx, r8, r9);
    L_14144AA18:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14144B2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_14058EE00_sub_14144B2E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14144B330;
    rax = F_14058E490_sub_14144B2E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC0C0));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(&g_rip_142FAC0B8));
    rcx = (u64)(rdi);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144B2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058E7F0_sub_14144B2E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144B330:;
    r8 = (u64)(rsp + 0x68);
    rax = F_14143EFD0_sub_14144B2E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144B38C;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_14144B2E0(rcx, rdx, r8, r9);
    rax = F_141471360_sub_14144B2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144B2E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC0C0));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FAC0B8));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144B2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058E7F0_sub_14144B2E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144B38C:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rax = F_141470AB0_sub_14144B2E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = F_14058E490_sub_14144B2E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14058E710_sub_14144B2E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14144B990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_14058EE00_sub_14144B990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14144B9E6;
    rax = F_14058E490_sub_14144B990(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC0F8));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(&g_rip_142FAC0F0));
    rcx = (u64)(rdi);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144B990(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058E7F0_sub_14144B990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144B9E6:;
    r8 = (u64)(rsp + 0xc8);
    rax = F_14143EFD0_sub_14144B990(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144BA48;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_14144B990(rcx, rdx, r8, r9);
    rax = F_141471360_sub_14144B990(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144B990(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC0F8));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FAC0F0));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144B990(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058E7F0_sub_14144B990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144BA48:;
    rcx = (u64)(*(u16*)(rsp + 0xc8));
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0xc0) = (u16)(rbx);
    rax = F_141471C00_sub_14144B990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    rax = F_14058E490_sub_14144B990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14144D640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCC458)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14144D771;
    L_14144D67D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14144D6B0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14144D6B0;
    rdx = (u64)((u64)(&g_rip_142FCC290));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(rbx + 3);
    L_14144D6E0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14144D6E0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FCC290));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144D771:;
    rcx = (u64)((u64)(&g_rip_142FCC458));
    rax = F_1404FDC3C_sub_14144D640(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCC458)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14144D67D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCC2E8));
    L_14144D7A0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14144D7A0;
    rcx = (u64)((u64)(&g_rip_142FCC458));
    rax = F_1404FDBDC_sub_14144D640(rcx, rdx, r8, r9);
    goto L_14144D67D;
    return rax;
}

u64 sub_14144D6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14144D6B0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14144D6B0;
    rdx = (u64)((u64)(&g_rip_142FCC290));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(rbx + 3);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    return rax;
}

u64 sub_141454B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9C78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141454C48;
    L_141454B9E:;
    rdx = (u64)((u64)(&g_rip_14144A150));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143DC60_sub_141454B70(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FC9AB0));
    rcx = (u64)(u32)(3ULL);
    L_141454BC0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141454BC0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FC9AB0));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141454C48:;
    rcx = (u64)((u64)(&g_rip_142FC9C78));
    rax = F_1404FDC3C_sub_141454B70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9C78)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141454B9E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FC9B08));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141454C70:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141454C70;
    rcx = (u64)((u64)(&g_rip_142FC9C78));
    rax = F_1404FDBDC_sub_141454B70(rcx, rdx, r8, r9);
    goto L_141454B9E;
    return rax;
}

u64 sub_141455260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8DF8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414553D1;
    L_14145529D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_1414552D0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414552D0;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_141455260(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141455260(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC8C30));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141455340:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141455340;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FC8C30));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414553D1:;
    rcx = (u64)((u64)(&g_rip_142FC8DF8));
    rax = F_1404FDC3C_sub_141455260(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8DF8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145529D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC8C88));
    L_141455400:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141455400;
    rcx = (u64)((u64)(&g_rip_142FC8DF8));
    rax = F_1404FDBDC_sub_141455260(rcx, rdx, r8, r9);
    goto L_14145529D;
    return rax;
}

u64 sub_141455450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCB7A8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141455518;
    L_14145546E:;
    rdx = (u64)((u64)(&g_rip_14144D240));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143DDA0_sub_141455450(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCB5E0));
    rcx = (u64)(u32)(3ULL);
    L_141455490:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141455490;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCB5E0));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141455518:;
    rcx = (u64)((u64)(&g_rip_142FCB7A8));
    rax = F_1404FDC3C_sub_141455450(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCB7A8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145546E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCB638));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141455540:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141455540;
    rcx = (u64)((u64)(&g_rip_142FCB7A8));
    rax = F_1404FDBDC_sub_141455450(rcx, rdx, r8, r9);
    goto L_14145546E;
    return rax;
}

u64 sub_141456FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCDFE8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141457098;
    L_141456FEE:;
    rdx = (u64)((u64)(&g_rip_141470720));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D580_sub_141456FC0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCDE20));
    rcx = (u64)(u32)(3ULL);
    L_141457010:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457010;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCDE20));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141457098:;
    rcx = (u64)((u64)(&g_rip_142FCDFE8));
    rax = F_1404FDC3C_sub_141456FC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCDFE8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141456FEE;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCDE78));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414570C0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414570C0;
    rcx = (u64)((u64)(&g_rip_142FCDFE8));
    rax = F_1404FDBDC_sub_141456FC0(rcx, rdx, r8, r9);
    goto L_141456FEE;
    return rax;
}

u64 sub_141457500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCFB18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141457661;
    L_14145751D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141457550:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457550;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436F60_sub_141457500(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141457500(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141457500(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCF950));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414575D0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414575D0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCF950));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141457661:;
    rcx = (u64)((u64)(&g_rip_142FCFB18));
    rax = F_1404FDC3C_sub_141457500(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCFB18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145751D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCF9A8));
    L_141457690:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457690;
    rcx = (u64)((u64)(&g_rip_142FCFB18));
    rax = F_1404FDBDC_sub_141457500(rcx, rdx, r8, r9);
    goto L_14145751D;
    return rax;
}

u64 sub_1414576F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCF778)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141457851;
    L_14145770D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141457740:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457740;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436F60_sub_1414576F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_1414576F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414576F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCF5B0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414577C0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414577C0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCF5B0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141457851:;
    rcx = (u64)((u64)(&g_rip_142FCF778));
    rax = F_1404FDC3C_sub_1414576F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCF778)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145770D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCF608));
    L_141457880:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457880;
    rcx = (u64)((u64)(&g_rip_142FCF778));
    rax = F_1404FDBDC_sub_1414576F0(rcx, rdx, r8, r9);
    goto L_14145770D;
    return rax;
}

u64 sub_1414578E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCD6D8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141457A41;
    L_1414578FD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141457930:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457930;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FA0_sub_1414578E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_1414578E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414578E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCD510));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414579B0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414579B0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCD510));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141457A41:;
    rcx = (u64)((u64)(&g_rip_142FCD6D8));
    rax = F_1404FDC3C_sub_1414578E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCD6D8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414578FD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCD568));
    L_141457A70:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457A70;
    rcx = (u64)((u64)(&g_rip_142FCD6D8));
    rax = F_1404FDBDC_sub_1414578E0(rcx, rdx, r8, r9);
    goto L_1414578FD;
    return rax;
}

u64 sub_141457AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xaULL)));
    zf = ((u8)((((u8)(rax)) + (0xaULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xaULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCBD18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141457B88;
    L_141457ADE:;
    rdx = (u64)((u64)(&g_rip_141470A40));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D390_sub_141457AD0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCBB50));
    rcx = (u64)(u32)(3ULL);
    L_141457B00:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457B00;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCBB50));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141457B88:;
    rcx = (u64)((u64)(&g_rip_142FCBD18));
    rax = F_1404FDC3C_sub_141457AD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCBD18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141457ADE;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCBBA8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141457BB0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141457BB0;
    rcx = (u64)((u64)(&g_rip_142FCBD18));
    rax = F_1404FDBDC_sub_141457AD0(rcx, rdx, r8, r9);
    goto L_141457ADE;
    return rax;
}

u64 sub_141457FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCBB48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414580B8;
    L_14145800E:;
    rdx = (u64)((u64)(&g_rip_141470C00));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D390_sub_141457FF0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCB980));
    rcx = (u64)(u32)(3ULL);
    L_141458030:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458030;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCB980));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1414580B8:;
    rcx = (u64)((u64)(&g_rip_142FCBB48));
    rax = F_1404FDC3C_sub_141457FF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCBB48)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145800E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCB9D8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414580E0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414580E0;
    rcx = (u64)((u64)(&g_rip_142FCBB48));
    rax = F_1404FDBDC_sub_141457FF0(rcx, rdx, r8, r9);
    goto L_14145800E;
    return rax;
}

u64 sub_141458890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD2698)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141458A11;
    L_1414588CD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141458900:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458900;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436F50_sub_141458890(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141458890(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141458890(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FD24D0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141458980:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458980;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FD24D0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141458A11:;
    rcx = (u64)((u64)(&g_rip_142FD2698));
    rax = F_1404FDC3C_sub_141458890(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD2698)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414588CD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FD2528));
    L_141458A40:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458A40;
    rcx = (u64)((u64)(&g_rip_142FD2698));
    rax = F_1404FDBDC_sub_141458890(rcx, rdx, r8, r9);
    goto L_1414588CD;
    return rax;
}

u64 sub_141458AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCCA28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141458C01;
    L_141458ABD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141458AF0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458AF0;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436F60_sub_141458AA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141458AA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141458AA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCC860));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141458B70:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458B70;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCC860));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141458C01:;
    rcx = (u64)((u64)(&g_rip_142FCCA28));
    rax = F_1404FDC3C_sub_141458AA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCCA28)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141458ABD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCC8B8));
    L_141458C30:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458C30;
    rcx = (u64)((u64)(&g_rip_142FCCA28));
    rax = F_1404FDBDC_sub_141458AA0(rcx, rdx, r8, r9);
    goto L_141458ABD;
    return rax;
}

u64 sub_141458C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC67E8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141458E01;
    L_141458CAD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141458CE0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458CE0;
    rcx = (u64)(*(u16*)(rsp + 0x200));
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_1413A0BE0_sub_141458C90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141458C90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_141458C90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141458C90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC6620));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141458D70:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458D70;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC6620));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141458E01:;
    rcx = (u64)((u64)(&g_rip_142FC67E8));
    rax = F_1404FDC3C_sub_141458C90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC67E8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141458CAD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC6678));
    L_141458E30:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141458E30;
    rcx = (u64)((u64)(&g_rip_142FC67E8));
    rax = F_1404FDBDC_sub_141458C90(rcx, rdx, r8, r9);
    goto L_141458CAD;
    return rax;
}

u64 sub_1414592A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9538)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141459378;
    L_1414592CE:;
    rdx = (u64)((u64)(&g_rip_141471E80));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143DE90_sub_1414592A0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FC9370));
    rcx = (u64)(u32)(3ULL);
    L_1414592F0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414592F0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FC9370));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141459378:;
    rcx = (u64)((u64)(&g_rip_142FC9538));
    rax = F_1404FDC3C_sub_1414592A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9538)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414592CE;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FC93C8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414593A0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414593A0;
    rcx = (u64)((u64)(&g_rip_142FC9538));
    rax = F_1404FDBDC_sub_1414592A0(rcx, rdx, r8, r9);
    goto L_1414592CE;
    return rax;
}

u64 sub_141459520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9AA8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414595F8;
    L_14145954E:;
    rdx = (u64)((u64)(&g_rip_141471F60));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143DE90_sub_141459520(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FC98E0));
    rcx = (u64)(u32)(3ULL);
    L_141459570:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459570;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FC98E0));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1414595F8:;
    rcx = (u64)((u64)(&g_rip_142FC9AA8));
    rax = F_1404FDC3C_sub_141459520(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9AA8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145954E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FC9938));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141459620:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459620;
    rcx = (u64)((u64)(&g_rip_142FC9AA8));
    rax = F_1404FDBDC_sub_141459520(rcx, rdx, r8, r9);
    goto L_14145954E;
    return rax;
}

u64 sub_141459CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCF3D8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141459E41;
    L_141459CFD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141459D30:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459D30;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_141459CE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141459CE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141459CE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCF210));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141459DB0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459DB0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCF210));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141459E41:;
    rcx = (u64)((u64)(&g_rip_142FCF3D8));
    rax = F_1404FDC3C_sub_141459CE0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCF3D8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141459CFD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCF268));
    L_141459E70:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459E70;
    rcx = (u64)((u64)(&g_rip_142FCF3D8));
    rax = F_1404FDBDC_sub_141459CE0(rcx, rdx, r8, r9);
    goto L_141459CFD;
    return rax;
}

u64 sub_141459ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCEE68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145A031;
    L_141459EED:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141459F20:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459F20;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_141459ED0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141459ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141459ED0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCECA0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141459FA0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459FA0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCECA0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145A031:;
    rcx = (u64)((u64)(&g_rip_142FCEE68));
    rax = F_1404FDC3C_sub_141459ED0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCEE68)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141459EED;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCECF8));
    L_14145A060:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A060;
    rcx = (u64)((u64)(&g_rip_142FCEE68));
    rax = F_1404FDBDC_sub_141459ED0(rcx, rdx, r8, r9);
    goto L_141459EED;
    return rax;
}

u64 sub_14145A0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7498)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145A221;
    L_14145A0DD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145A110:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A110;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_14145A0C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_14145A0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145A0C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC72D0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145A190:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A190;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC72D0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145A221:;
    rcx = (u64)((u64)(&g_rip_142FC7498));
    rax = F_1404FDC3C_sub_14145A0C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7498)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145A0DD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC7328));
    L_14145A250:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A250;
    rcx = (u64)((u64)(&g_rip_142FC7498));
    rax = F_1404FDBDC_sub_14145A0C0(rcx, rdx, r8, r9);
    goto L_14145A0DD;
    return rax;
}

u64 sub_14145A4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8FC8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145A601;
    L_14145A4BD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145A4F0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A4F0;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_14145A4A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_14145A4A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145A4A0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC8E00));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145A570:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A570;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC8E00));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145A601:;
    rcx = (u64)((u64)(&g_rip_142FC8FC8));
    rax = F_1404FDC3C_sub_14145A4A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8FC8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145A4BD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC8E58));
    L_14145A630:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A630;
    rcx = (u64)((u64)(&g_rip_142FC8FC8));
    rax = F_1404FDBDC_sub_14145A4A0(rcx, rdx, r8, r9);
    goto L_14145A4BD;
    return rax;
}

u64 sub_14145A690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9198)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145A7F1;
    L_14145A6AD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145A6E0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A6E0;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_14145A690(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_14145A690(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145A690(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC8FD0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145A760:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A760;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC8FD0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145A7F1:;
    rcx = (u64)((u64)(&g_rip_142FC9198));
    rax = F_1404FDC3C_sub_14145A690(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC9198)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145A6AD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC9028));
    L_14145A820:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A820;
    rcx = (u64)((u64)(&g_rip_142FC9198));
    rax = F_1404FDBDC_sub_14145A690(rcx, rdx, r8, r9);
    goto L_14145A6AD;
    return rax;
}

u64 sub_14145A880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD0F08)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145A9E1;
    L_14145A89D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145A8D0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A8D0;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_14145A880(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_14145A880(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145A880(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FD0D40));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145A950:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145A950;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FD0D40));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145A9E1:;
    rcx = (u64)((u64)(&g_rip_142FD0F08));
    rax = F_1404FDC3C_sub_14145A880(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD0F08)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145A89D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FD0D98));
    L_14145AA10:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AA10;
    rcx = (u64)((u64)(&g_rip_142FD0F08));
    rax = F_1404FDBDC_sub_14145A880(rcx, rdx, r8, r9);
    goto L_14145A89D;
    return rax;
}

u64 sub_14145AA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC5C48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145ABD1;
    L_14145AA8D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145AAC0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AAC0;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_14145AA70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471260_sub_14145AA70(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145AA70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC5A80));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145AB40:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AB40;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC5A80));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145ABD1:;
    rcx = (u64)((u64)(&g_rip_142FC5C48));
    rax = F_1404FDC3C_sub_14145AA70(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC5C48)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145AA8D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC5AD8));
    L_14145AC00:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AC00;
    rcx = (u64)((u64)(&g_rip_142FC5C48));
    rax = F_1404FDBDC_sub_14145AA70(rcx, rdx, r8, r9);
    goto L_14145AA8D;
    return rax;
}

u64 sub_14145AC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC63E8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145ADC1;
    L_14145AC7D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145ACB0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145ACB0;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_14145AC60(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_1414712E0_sub_14145AC60(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145AC60(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC6220));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145AD30:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AD30;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC6220));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145ADC1:;
    rcx = (u64)((u64)(&g_rip_142FC63E8));
    rax = F_1404FDC3C_sub_14145AC60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC63E8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145AC7D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC6278));
    L_14145ADF0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145ADF0;
    rcx = (u64)((u64)(&g_rip_142FC63E8));
    rax = F_1404FDBDC_sub_14145AC60(rcx, rdx, r8, r9);
    goto L_14145AC7D;
    return rax;
}

u64 sub_14145AE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FAEAC8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145AF7D;
    L_14145AE6D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14145AEA0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AEA0;
    rdx = (u64)((u64)(&g_rip_142FAE900));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14145AED0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AED0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FAE900));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427D0C40));
    *(u16*)(&g_rip_142FAE918) = (u16)(rcx);
    *(u16*)(&g_rip_142FAE920) = (u16)(rcx);
    *(u8*)(&g_rip_142FAE908) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145AF7D:;
    rcx = (u64)((u64)(&g_rip_142FAEAC8));
    rax = F_1404FDC3C_sub_14145AE50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FAEAC8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145AE6D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FAE958));
    L_14145AFA0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145AFA0;
    rcx = (u64)((u64)(&g_rip_142FAEAC8));
    rax = F_1404FDBDC_sub_14145AE50(rcx, rdx, r8, r9);
    goto L_14145AE6D;
    return rax;
}

u64 sub_14145C6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCE8F8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145C7C8;
    L_14145C71E:;
    rdx = (u64)((u64)(&g_rip_141474850));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143DA70_sub_14145C6F0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCE730));
    rcx = (u64)(u32)(3ULL);
    L_14145C740:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145C740;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCE730));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14145C7C8:;
    rcx = (u64)((u64)(&g_rip_142FCE8F8));
    rax = F_1404FDC3C_sub_14145C6F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCE8F8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145C71E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCE788));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14145C7F0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145C7F0;
    rcx = (u64)((u64)(&g_rip_142FCE8F8));
    rax = F_1404FDBDC_sub_14145C6F0(rcx, rdx, r8, r9);
    goto L_14145C71E;
    return rax;
}

u64 sub_14145F500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCB068)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145F5D8;
    L_14145F52E:;
    rdx = (u64)((u64)(&g_rip_141474D70));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D470_sub_14145F500(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCAEA0));
    rcx = (u64)(u32)(3ULL);
    L_14145F550:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F550;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCAEA0));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14145F5D8:;
    rcx = (u64)((u64)(&g_rip_142FCB068));
    rax = F_1404FDC3C_sub_14145F500(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCB068)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145F52E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCAEF8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14145F600:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F600;
    rcx = (u64)((u64)(&g_rip_142FCB068));
    rax = F_1404FDBDC_sub_14145F500(rcx, rdx, r8, r9);
    goto L_14145F52E;
    return rax;
}

u64 sub_14145F780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7F78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145F858;
    L_14145F7AE:;
    rdx = (u64)((u64)(&g_rip_141475140));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D190_sub_14145F780(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FC7DB0));
    rcx = (u64)(u32)(3ULL);
    L_14145F7D0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F7D0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FC7DB0));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14145F858:;
    rcx = (u64)((u64)(&g_rip_142FC7F78));
    rax = F_1404FDC3C_sub_14145F780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7F78)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145F7AE;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FC7E08));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14145F880:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F880;
    rcx = (u64)((u64)(&g_rip_142FC7F78));
    rax = F_1404FDBDC_sub_14145F780(rcx, rdx, r8, r9);
    goto L_14145F7AE;
    return rax;
}

u64 sub_14145FE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8C28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145FED8;
    L_14145FE2E:;
    rdx = (u64)((u64)(&g_rip_141475A60));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D270_sub_14145FE00(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FC8A60));
    rcx = (u64)(u32)(3ULL);
    L_14145FE50:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145FE50;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FC8A60));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14145FED8:;
    rcx = (u64)((u64)(&g_rip_142FC8C28));
    rax = F_1404FDC3C_sub_14145FE00(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8C28)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145FE2E;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FC8AB8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14145FF00:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145FF00;
    rcx = (u64)((u64)(&g_rip_142FC8C28));
    rax = F_1404FDBDC_sub_14145FE00(rcx, rdx, r8, r9);
    goto L_14145FE2E;
    return rax;
}

u64 sub_1414603D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8A58)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414604A8;
    L_1414603FE:;
    rdx = (u64)((u64)(&g_rip_141476510));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143D270_sub_1414603D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FC8890));
    rcx = (u64)(u32)(3ULL);
    L_141460420:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141460420;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FC8890));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1414604A8:;
    rcx = (u64)((u64)(&g_rip_142FC8A58));
    rax = F_1404FDC3C_sub_1414603D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC8A58)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414603FE;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FC88E8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414604D0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414604D0;
    rcx = (u64)((u64)(&g_rip_142FC8A58));
    rax = F_1404FDBDC_sub_1414603D0(rcx, rdx, r8, r9);
    goto L_1414603FE;
    return rax;
}

u64 sub_1414652C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCACC8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141465398;
    L_1414652EE:;
    rdx = (u64)((u64)(&g_rip_141479650));
    rcx = (u64)(rsp + 0x20);
    rax = F_14143DB70_sub_1414652C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142FCAB00));
    rcx = (u64)(u32)(3ULL);
    L_141465310:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465310;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)((u64)(&g_rip_142FCAB00));
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141465398:;
    rcx = (u64)((u64)(&g_rip_142FCACC8));
    rax = F_1404FDC3C_sub_1414652C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCACC8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414652EE;
    rdx = (u64)(u32)(8ULL);
    rax = (u64)((u64)(&g_rip_142FCAB58));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1414653C0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(r8));
    *(u16*)(rax - 8) = (u16)(r8);
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)((u32)(r8));
    *(u16*)(rax + 0x18) = (u16)(r8);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414653C0;
    rcx = (u64)((u64)(&g_rip_142FCACC8));
    rax = F_1404FDBDC_sub_1414652C0(rcx, rdx, r8, r9);
    goto L_1414652EE;
    return rax;
}

u64 sub_141465BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC6218)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141465D21;
    L_141465BED:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141465C20:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465C20;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_1414712E0_sub_141465BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141465BB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC6050));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141465C90:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465C90;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FC6050));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141465D21:;
    rcx = (u64)((u64)(&g_rip_142FC6218));
    rax = F_1404FDC3C_sub_141465BB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC6218)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141465BED;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC60A8));
    L_141465D50:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465D50;
    rcx = (u64)((u64)(&g_rip_142FC6218));
    rax = F_1404FDBDC_sub_141465BB0(rcx, rdx, r8, r9);
    goto L_141465BED;
    return rax;
}

u64 sub_1414680E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3348)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141468212;
    L_1414680FD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141468130:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468130;
    rdx = (u64)((u64)(&g_rip_142FC3180));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141468160:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468160;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142BAB118));
    rax = F_141436F50_sub_1414680E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC3198) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC3180));
    *(u16*)(&g_rip_142FC31A0) = (u16)(rdi);
    *(u8*)(&g_rip_142FC3188) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141468212:;
    rcx = (u64)((u64)(&g_rip_142FC3348));
    rax = F_1404FDC3C_sub_1414680E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3348)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414680FD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC31D8));
    L_141468240:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468240;
    rcx = (u64)((u64)(&g_rip_142FC3348));
    rax = F_1404FDBDC_sub_1414680E0(rcx, rdx, r8, r9);
    goto L_1414680FD;
    return rax;
}

u64 sub_141468680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3E28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414687D2;
    L_1414686BD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_1414686F0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414686F0;
    rdx = (u64)((u64)(&g_rip_142FC3C60));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141468720:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468720;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142BAB250));
    rax = F_141436F50_sub_141468680(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC3C78) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC3C60));
    *(u16*)(&g_rip_142FC3C80) = (u16)(rdi);
    *(u8*)(&g_rip_142FC3C68) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414687D2:;
    rcx = (u64)((u64)(&g_rip_142FC3E28));
    rax = F_1404FDC3C_sub_141468680(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3E28)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414686BD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC3CB8));
    L_141468800:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468800;
    rcx = (u64)((u64)(&g_rip_142FC3E28));
    rax = F_1404FDBDC_sub_141468680(rcx, rdx, r8, r9);
    goto L_1414686BD;
    return rax;
}

u64 sub_141469180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD648)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414692E6;
    L_1414691C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD740)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141469341;
    L_1414691D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_141469201:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469201;
    rdx = (u64)((u64)(&g_rip_142FBD480));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141469230:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469230;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBD6E8));
    rax = F_141436F60_sub_141469180(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBD498) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBD480));
    *(u16*)(&g_rip_142FBD4A0) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBD488) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414692E6:;
    rcx = (u64)((u64)(&g_rip_142FBD648));
    rax = F_1404FDC3C_sub_141469180(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD648)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414691C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBD4D8));
    L_141469310:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469310;
    rcx = (u64)((u64)(&g_rip_142FBD648));
    rax = F_1404FDBDC_sub_141469180(rcx, rdx, r8, r9);
    goto L_1414691C2;
    L_141469341:;
    rcx = (u64)((u64)(&g_rip_142FBD740));
    rax = F_1404FDC3C_sub_141469180(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD740)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414691D0;
    rcx = (u64)((u64)(&g_rip_142FBD650));
    rax = F_141449A90_sub_141469180(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBD740));
    rax = F_1404FDBDC_sub_141469180(rcx, rdx, r8, r9);
    goto L_1414691D0;
    return rax;
}

u64 sub_141469380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBDEB8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414694E6;
    L_1414693C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBDFB0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141469541;
    L_1414693D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_141469401:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469401;
    rdx = (u64)((u64)(&g_rip_142FBDCF0));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141469430:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469430;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBDF5C));
    rax = F_141436F60_sub_141469380(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBDD08) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBDCF0));
    *(u16*)(&g_rip_142FBDD10) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBDCF8) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414694E6:;
    rcx = (u64)((u64)(&g_rip_142FBDEB8));
    rax = F_1404FDC3C_sub_141469380(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBDEB8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414693C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBDD48));
    L_141469510:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469510;
    rcx = (u64)((u64)(&g_rip_142FBDEB8));
    rax = F_1404FDBDC_sub_141469380(rcx, rdx, r8, r9);
    goto L_1414693C2;
    L_141469541:;
    rcx = (u64)((u64)(&g_rip_142FBDFB0));
    rax = F_1404FDC3C_sub_141469380(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBDFB0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414693D0;
    rcx = (u64)((u64)(&g_rip_142FBDEC0));
    rax = F_141449A90_sub_141469380(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBDFB0));
    rax = F_1404FDBDC_sub_141469380(rcx, rdx, r8, r9);
    goto L_1414693D0;
    return rax;
}

u64 sub_141469580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3178)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414696D2;
    L_1414695BD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_1414695F0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414695F0;
    rdx = (u64)((u64)(&g_rip_142FC2FB0));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141469620:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469620;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142BAB0E4));
    rax = F_141436FB0_sub_141469580(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC2FC8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC2FB0));
    *(u16*)(&g_rip_142FC2FD0) = (u16)(rdi);
    *(u8*)(&g_rip_142FC2FB8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414696D2:;
    rcx = (u64)((u64)(&g_rip_142FC3178));
    rax = F_1404FDC3C_sub_141469580(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3178)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414695BD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC3008));
    L_141469700:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469700;
    rcx = (u64)((u64)(&g_rip_142FC3178));
    rax = F_1404FDBDC_sub_141469580(rcx, rdx, r8, r9);
    goto L_1414695BD;
    return rax;
}

u64 sub_141469780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_141469782:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBCC00)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141469901;
    L_141469790:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_1414697C1:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414697C1;
    rdx = (u64)((u64)(&g_rip_142FBC940));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_1414697F0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414697F0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBCB50));
    rax = F_141436F50_sub_141469780(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBC958) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBC940));
    *(u16*)(&g_rip_142FBC960) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBC948) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142FBCB08));
    rax = F_1404FDC3C_sub_141469780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBCB08)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141469782;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBC998));
    L_1414698D0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414698D0;
    rcx = (u64)((u64)(&g_rip_142FBCB08));
    rax = F_1404FDBDC_sub_141469780(rcx, rdx, r8, r9);
    goto L_141469782;
    L_141469901:;
    rcx = (u64)((u64)(&g_rip_142FBCC00));
    rax = F_1404FDC3C_sub_141469780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBCC00)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141469790;
    rcx = (u64)((u64)(&g_rip_142FBCB10));
    rax = F_141449A90_sub_141469780(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBCC00));
    rax = F_1404FDBDC_sub_141469780(rcx, rdx, r8, r9);
    goto L_141469790;
    return rax;
}

u64 sub_141469B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0318)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141469C9A;
    L_141469B7D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141469BB0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469BB0;
    rdx = (u64)((u64)(&g_rip_142FC0150));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141469BE0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469BE0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FC032C));
    rax = F_141438860_sub_141469B40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141469B40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC0168) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC0150));
    *(u16*)(&g_rip_142FC0170) = (u16)(rdi);
    *(u8*)(&g_rip_142FC0158) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141469C9A:;
    rcx = (u64)((u64)(&g_rip_142FC0318));
    rax = F_1404FDC3C_sub_141469B40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0318)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141469B7D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC01A8));
    L_141469CC0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469CC0;
    rcx = (u64)((u64)(&g_rip_142FC0318));
    rax = F_1404FDBDC_sub_141469B40(rcx, rdx, r8, r9);
    goto L_141469B7D;
    return rax;
}

u64 sub_14146A480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD918)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146A5E6;
    L_14146A4C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBDA10)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146A641;
    L_14146A4D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146A501:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A501;
    rdx = (u64)((u64)(&g_rip_142FBD750));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146A530:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A530;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBD9C8));
    rax = F_141436F70_sub_14146A480(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBD768) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBD750));
    *(u16*)(&g_rip_142FBD770) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBD758) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146A5E6:;
    rcx = (u64)((u64)(&g_rip_142FBD918));
    rax = F_1404FDC3C_sub_14146A480(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD918)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A4C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBD7A8));
    L_14146A610:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A610;
    rcx = (u64)((u64)(&g_rip_142FBD918));
    rax = F_1404FDBDC_sub_14146A480(rcx, rdx, r8, r9);
    goto L_14146A4C2;
    L_14146A641:;
    rcx = (u64)((u64)(&g_rip_142FBDA10));
    rax = F_1404FDC3C_sub_14146A480(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBDA10)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A4D0;
    rcx = (u64)((u64)(&g_rip_142FBD920));
    rax = F_141449A90_sub_14146A480(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBDA10));
    rax = F_1404FDBDC_sub_14146A480(rcx, rdx, r8, r9);
    goto L_14146A4D0;
    return rax;
}

u64 sub_14146A680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFC18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146A7E7;
    L_14146A6C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFD10)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146A841;
    L_14146A6D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146A701:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A701;
    rcx = (u64)((u64)(&g_rip_142FBFA50));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146A730:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A730;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_1414715E0_sub_14146A680(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146A680(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBFA68) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBFA50));
    *(u16*)(&g_rip_142FBFA70) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBFA58) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146A7E7:;
    rcx = (u64)((u64)(&g_rip_142FBFC18));
    rax = F_1404FDC3C_sub_14146A680(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFC18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A6C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBFAA8));
    L_14146A810:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A810;
    rcx = (u64)((u64)(&g_rip_142FBFC18));
    rax = F_1404FDBDC_sub_14146A680(rcx, rdx, r8, r9);
    goto L_14146A6C2;
    L_14146A841:;
    rcx = (u64)((u64)(&g_rip_142FBFD10));
    rax = F_1404FDC3C_sub_14146A680(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFD10)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A6D0;
    rcx = (u64)((u64)(&g_rip_142FBFC20));
    rax = F_141449A90_sub_14146A680(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBFD10));
    rax = F_1404FDBDC_sub_14146A680(rcx, rdx, r8, r9);
    goto L_14146A6D0;
    return rax;
}

u64 sub_14146A880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBF948)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146A9E6;
    L_14146A8C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFA40)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146AA41;
    L_14146A8D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146A901:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A901;
    rdx = (u64)((u64)(&g_rip_142FBF780));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146A930:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A930;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBFA34));
    rax = F_141436F40_sub_14146A880(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBF798) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBF780));
    *(u16*)(&g_rip_142FBF7A0) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBF788) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146A9E6:;
    rcx = (u64)((u64)(&g_rip_142FBF948));
    rax = F_1404FDC3C_sub_14146A880(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBF948)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A8C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBF7D8));
    L_14146AA10:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146AA10;
    rcx = (u64)((u64)(&g_rip_142FBF948));
    rax = F_1404FDBDC_sub_14146A880(rcx, rdx, r8, r9);
    goto L_14146A8C2;
    L_14146AA41:;
    rcx = (u64)((u64)(&g_rip_142FBFA40));
    rax = F_1404FDC3C_sub_14146A880(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFA40)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A8D0;
    rcx = (u64)((u64)(&g_rip_142FBF950));
    rax = F_141449A90_sub_14146A880(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBFA40));
    rax = F_1404FDBDC_sub_14146A880(rcx, rdx, r8, r9);
    goto L_14146A8D0;
    return rax;
}

u64 sub_14146AA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBF678)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146ABE7;
    L_14146AAC2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBF770)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146AC41;
    L_14146AAD0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146AB01:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146AB01;
    rcx = (u64)((u64)(&g_rip_142FBF4B0));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146AB30:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146AB30;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_141471660_sub_14146AA80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146AA80(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBF4C8) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBF4B0));
    *(u16*)(&g_rip_142FBF4D0) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBF4B8) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146ABE7:;
    rcx = (u64)((u64)(&g_rip_142FBF678));
    rax = F_1404FDC3C_sub_14146AA80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBF678)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146AAC2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBF508));
    L_14146AC10:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146AC10;
    rcx = (u64)((u64)(&g_rip_142FBF678));
    rax = F_1404FDBDC_sub_14146AA80(rcx, rdx, r8, r9);
    goto L_14146AAC2;
    L_14146AC41:;
    rcx = (u64)((u64)(&g_rip_142FBF770));
    rax = F_1404FDC3C_sub_14146AA80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBF770)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146AAD0;
    rcx = (u64)((u64)(&g_rip_142FBF680));
    rax = F_141449A90_sub_14146AA80(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBF770));
    rax = F_1404FDBDC_sub_14146AA80(rcx, rdx, r8, r9);
    goto L_14146AAD0;
    return rax;
}

u64 sub_14146AC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC45C8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146ADD3;
    L_14146ACBD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146ACF0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146ACF0;
    rcx = (u64)((u64)(&g_rip_142FC4400));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146AD20:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146AD20;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_141470F60_sub_14146AC80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146AC80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC4418) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC4400));
    *(u16*)(&g_rip_142FC4420) = (u16)(rdi);
    *(u8*)(&g_rip_142FC4408) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146ADD3:;
    rcx = (u64)((u64)(&g_rip_142FC45C8));
    rax = F_1404FDC3C_sub_14146AC80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC45C8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146ACBD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC4458));
    L_14146AE00:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146AE00;
    rcx = (u64)((u64)(&g_rip_142FC45C8));
    rax = F_1404FDBDC_sub_14146AC80(rcx, rdx, r8, r9);
    goto L_14146ACBD;
    return rax;
}

u64 sub_14146B240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0B18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146B372;
    L_14146B25D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146B290:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B290;
    rdx = (u64)((u64)(&g_rip_142FC0950));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146B2C0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B2C0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FC0B44));
    rax = F_141436F60_sub_14146B240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC0968) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC0950));
    *(u16*)(&g_rip_142FC0970) = (u16)(rdi);
    *(u8*)(&g_rip_142FC0958) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146B372:;
    rcx = (u64)((u64)(&g_rip_142FC0B18));
    rax = F_1404FDC3C_sub_14146B240(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0B18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146B25D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC09A8));
    L_14146B3A0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B3A0;
    rcx = (u64)((u64)(&g_rip_142FC0B18));
    rax = F_1404FDBDC_sub_14146B240(rcx, rdx, r8, r9);
    goto L_14146B25D;
    return rax;
}

u64 sub_14146B400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    rbp = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdi + rbp));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC20B8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146B591;
    L_14146B425:;
    rax = (u64)(u32)(*(u16*)(rdi + rbp));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC2108)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146B55B;
    L_14146B434:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146B470:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B470;
    rcx = (u64)((u64)(&g_rip_142FC1EF0));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146B4A0:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B4A0;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_141471560_sub_14146B400(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146B400(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FC1F08) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FC1EF0));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    *(u16*)(&g_rip_142FC1F10) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x20));
    *(u8*)(&g_rip_142FC1EF8) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146B55B:;
    rcx = (u64)((u64)(&g_rip_142FC2108));
    rax = F_1404FDC3C_sub_14146B400(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC2108)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146B434;
    rcx = (u64)((u64)(&g_rip_1425BC600));
    rax = F_1404FD934_sub_14146B400(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FC2108));
    rax = F_1404FDBDC_sub_14146B400(rcx, rdx, r8, r9);
    goto L_14146B434;
    L_14146B591:;
    rcx = (u64)((u64)(&g_rip_142FC20B8));
    rax = F_1404FDC3C_sub_14146B400(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC20B8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146B425;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC1F48));
    L_14146B5C0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B5C0;
    rcx = (u64)((u64)(&g_rip_142FC20B8));
    rax = F_1404FDBDC_sub_14146B400(rcx, rdx, r8, r9);
    goto L_14146B425;
    return rax;
}

u64 sub_14146BA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    rbp = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdi + rbp));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC1C78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146BBF1;
    L_14146BA85:;
    rax = (u64)(u32)(*(u16*)(rdi + rbp));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC1CC8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146BBBB;
    L_14146BA94:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146BAD0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BAD0;
    rcx = (u64)((u64)(&g_rip_142FC1AB0));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146BB00:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BB00;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_141471960_sub_14146BA40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146BA40(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FC1AC8) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FC1AB0));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    *(u16*)(&g_rip_142FC1AD0) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x20));
    *(u8*)(&g_rip_142FC1AB8) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146BBBB:;
    rcx = (u64)((u64)(&g_rip_142FC1CC8));
    rax = F_1404FDC3C_sub_14146BA40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC1CC8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146BA94;
    rcx = (u64)((u64)(&g_rip_1425BC640));
    rax = F_1404FD934_sub_14146BA40(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FC1CC8));
    rax = F_1404FDBDC_sub_14146BA40(rcx, rdx, r8, r9);
    goto L_14146BA94;
    L_14146BBF1:;
    rcx = (u64)((u64)(&g_rip_142FC1C78));
    rax = F_1404FDC3C_sub_14146BA40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC1C78)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146BA85;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC1B08));
    L_14146BC20:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BC20;
    rcx = (u64)((u64)(&g_rip_142FC1C78));
    rax = F_1404FDBDC_sub_14146BA40(rcx, rdx, r8, r9);
    goto L_14146BA85;
    return rax;
}

u64 sub_14146BC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBB828)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146BDB3;
    L_14146BC9D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146BCD0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BCD0;
    rcx = (u64)((u64)(&g_rip_142FBB660));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146BD00:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BD00;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_1414713E0_sub_14146BC80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146BC80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FBB678) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FBB660));
    *(u16*)(&g_rip_142FBB680) = (u16)(rdi);
    *(u8*)(&g_rip_142FBB668) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146BDB3:;
    rcx = (u64)((u64)(&g_rip_142FBB828));
    rax = F_1404FDC3C_sub_14146BC80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBB828)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146BC9D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBB6B8));
    L_14146BDE0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BDE0;
    rcx = (u64)((u64)(&g_rip_142FBB828));
    rax = F_1404FDBDC_sub_14146BC80(rcx, rdx, r8, r9);
    goto L_14146BC9D;
    return rax;
}

u64 sub_14146BE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0D18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146BF72;
    L_14146BE5D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146BE90:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BE90;
    rdx = (u64)((u64)(&g_rip_142FC0B50));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146BEC0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BEC0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FC0D48));
    rax = F_141436F60_sub_14146BE40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC0B68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC0B50));
    *(u16*)(&g_rip_142FC0B70) = (u16)(rdi);
    *(u8*)(&g_rip_142FC0B58) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146BF72:;
    rcx = (u64)((u64)(&g_rip_142FC0D18));
    rax = F_1404FDC3C_sub_14146BE40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0D18)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146BE5D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC0BA8));
    L_14146BFA0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146BFA0;
    rcx = (u64)((u64)(&g_rip_142FC0D18));
    rax = F_1404FDBDC_sub_14146BE40(rcx, rdx, r8, r9);
    goto L_14146BE5D;
    return rax;
}

u64 sub_14146C220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC54A8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146C352;
    L_14146C23D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146C270:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C270;
    rdx = (u64)((u64)(&g_rip_142FC52E0));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146C2A0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C2A0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142BAB558));
    rax = F_141436F60_sub_14146C220(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC52F8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC52E0));
    *(u16*)(&g_rip_142FC5300) = (u16)(rdi);
    *(u8*)(&g_rip_142FC52E8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146C352:;
    rcx = (u64)((u64)(&g_rip_142FC54A8));
    rax = F_1404FDC3C_sub_14146C220(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC54A8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146C23D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC5338));
    L_14146C380:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C380;
    rcx = (u64)((u64)(&g_rip_142FC54A8));
    rax = F_1404FDBDC_sub_14146C220(rcx, rdx, r8, r9);
    goto L_14146C23D;
    return rax;
}

u64 sub_14146C3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC5678)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146C512;
    L_14146C3FD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146C430:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C430;
    rdx = (u64)((u64)(&g_rip_142FC54B0));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146C460:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C460;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142BAB564));
    rax = F_141436F50_sub_14146C3E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC54C8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC54B0));
    *(u16*)(&g_rip_142FC54D0) = (u16)(rdi);
    *(u8*)(&g_rip_142FC54B8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146C512:;
    rcx = (u64)((u64)(&g_rip_142FC5678));
    rax = F_1404FDC3C_sub_14146C3E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC5678)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146C3FD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC5508));
    L_14146C540:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C540;
    rcx = (u64)((u64)(&g_rip_142FC5678));
    rax = F_1404FDBDC_sub_14146C3E0(rcx, rdx, r8, r9);
    goto L_14146C3FD;
    return rax;
}

u64 sub_14146C7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0718)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146C8F2;
    L_14146C7DD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146C810:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C810;
    rdx = (u64)((u64)(&g_rip_142FC0550));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146C840:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C840;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FC073C));
    rax = F_141436F60_sub_14146C7C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC0568) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC0550));
    *(u16*)(&g_rip_142FC0570) = (u16)(rdi);
    *(u8*)(&g_rip_142FC0558) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146C8F2:;
    rcx = (u64)((u64)(&g_rip_142FC0718));
    rax = F_1404FDC3C_sub_14146C7C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0718)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146C7DD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC05A8));
    L_14146C920:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C920;
    rcx = (u64)((u64)(&g_rip_142FC0718));
    rax = F_1404FDBDC_sub_14146C7C0(rcx, rdx, r8, r9);
    goto L_14146C7DD;
    return rax;
}

u64 sub_14146C980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3FF8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146CAB3;
    L_14146C99D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146C9D0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146C9D0;
    rcx = (u64)((u64)(&g_rip_142FC3E30));
    rax = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(rbx + 3);
    L_14146CA00:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146CA00;
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = F_141471760_sub_14146C980(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146C980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC3E48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC3E30));
    *(u16*)(&g_rip_142FC3E50) = (u16)(rdi);
    *(u8*)(&g_rip_142FC3E38) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146CAB3:;
    rcx = (u64)((u64)(&g_rip_142FC3FF8));
    rax = F_1404FDC3C_sub_14146C980(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC3FF8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146C99D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC3E88));
    L_14146CAE0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146CAE0;
    rcx = (u64)((u64)(&g_rip_142FC3FF8));
    rax = F_1404FDBDC_sub_14146C980(rcx, rdx, r8, r9);
    goto L_14146C99D;
    return rax;
}

u64 sub_14146D460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0518)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146D592;
    L_14146D47D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146D4B0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146D4B0;
    rdx = (u64)((u64)(&g_rip_142FC0350));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146D4E0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146D4E0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FC0538));
    rax = F_141436F60_sub_14146D460(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FC0368) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FC0350));
    *(u16*)(&g_rip_142FC0370) = (u16)(rdi);
    *(u8*)(&g_rip_142FC0358) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146D592:;
    rcx = (u64)((u64)(&g_rip_142FC0518));
    rax = F_1404FDC3C_sub_14146D460(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0518)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146D47D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC03A8));
    L_14146D5C0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146D5C0;
    rcx = (u64)((u64)(&g_rip_142FC0518));
    rax = F_1404FDBDC_sub_14146D460(rcx, rdx, r8, r9);
    goto L_14146D47D;
    return rax;
}

u64 sub_14146E500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBEC68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146E632;
    L_14146E51D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146E550:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146E550;
    rdx = (u64)((u64)(&g_rip_142FBEAA0));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146E580:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146E580;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBEC6C));
    rax = F_141436FB0_sub_14146E500(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FBEAB8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FBEAA0));
    *(u16*)(&g_rip_142FBEAC0) = (u16)(rdi);
    *(u8*)(&g_rip_142FBEAA8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146E632:;
    rcx = (u64)((u64)(&g_rip_142FBEC68));
    rax = F_1404FDC3C_sub_14146E500(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBEC68)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146E51D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBEAF8));
    L_14146E660:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146E660;
    rcx = (u64)((u64)(&g_rip_142FBEC68));
    rax = F_1404FDBDC_sub_14146E500(rcx, rdx, r8, r9);
    goto L_14146E51D;
    return rax;
}

u64 sub_14146E6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBEE38)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146E7F2;
    L_14146E6DD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146E710:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146E710;
    rdx = (u64)((u64)(&g_rip_142FBEC70));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146E740:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146E740;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBEE3C));
    rax = F_141436FB0_sub_14146E6C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FBEC88) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FBEC70));
    *(u16*)(&g_rip_142FBEC90) = (u16)(rdi);
    *(u8*)(&g_rip_142FBEC78) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146E7F2:;
    rcx = (u64)((u64)(&g_rip_142FBEE38));
    rax = F_1404FDC3C_sub_14146E6C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBEE38)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146E6DD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBECC8));
    L_14146E820:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146E820;
    rcx = (u64)((u64)(&g_rip_142FBEE38));
    rax = F_1404FDBDC_sub_14146E6C0(rcx, rdx, r8, r9);
    goto L_14146E6DD;
    return rax;
}

u64 sub_141471DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    goto L_141471DFA;
    xmm[9] = (u64)(*(u16*)(rsp + 0x50));
    xmm[8] = (u64)(*(u16*)(rsp + 0x40));
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    L_141471DFA:;
    *(u16*)(rbx) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x110));
    *(u16*)(rbx + 0x10) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(rbx + 0x20) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(rsp + 0xf0));
    *(u16*)(rbx + 0x30) = (u16)(xmm[9]);
    xmm[9] = (u64)(*(u16*)(rsp + 0xe0));
    return F_141471E64_sub_141471DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x1c) = (u16)(rax);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x14) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x28) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141472E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x130) = (u16)((u32)(r15));
    *(u16*)(rbp + 0x160) = (u16)((u32)(rax));
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x134) = (u16)((u32)(rax));
    xmm[1] = (u64)(0);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    r14 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(*(u16*)(rdx + 0x40));
    *(u16*)(rbp + 0x13c) = (u16)((u32)(r15));
    *(u16*)(rbp + 0x138) = (u16)((u32)(rax));
    *(u16*)(rbp + 0xc0) = (u16)(r15);
    *(u16*)(rbp + 0x140) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x150) = (u16)(xmm[1]);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1414749E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) ^ (1ULL)));
    zf = ((u8)((((u8)(r8)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(r8)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)(0xffffffffffffffffULL);
    *(u8*)(rsp + 0x24) = (u8)((u8)(r8));
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x34) = (u16)(rax);
    *(u8*)(rsp + 0x3c) = (u8)((u8)(rax));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = F_141474A50_sub_1414749E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141477520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425ED824));
    rax = F_141437A30_sub_141477520(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x94));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477520(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477520(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427BDBA0));
    rax = F_141437A30_sub_141477740(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x9c));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1426A14E0));
    rax = F_141437A30_sub_141477B90(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x24));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477B90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427AFDE8));
    rax = F_141437A30_sub_141477D20(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477D20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    return rax;
}

u64 sub_141477E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1427BE248));
    rax = F_141437A30_sub_141477E30(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x1c));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477E30(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141477E30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3B68));
    rax = F_141437A30_sub_141477EA0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_141477F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3B08));
    rax = F_141437A30_sub_141477F20(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477F20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    return rax;
}

u64 sub_141478160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427AFDE4));
    rax = F_141437A30_sub_141478160(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141478160(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_141478160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414782E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rdx = (u64)((u64)(&g_rip_1427C8620));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_1414782E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_1414782E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590200_sub_1414782E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x10) = (u8)(((*(u8*)(rax + 0x10)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    goto L_141478874;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    L_141478874:;
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u8)(rcx));
    rcx = (u64)(u32)(*(u16*)(r10 + 0xc));
    r8 = (u64)(u32)(0xffffffffULL);
    xmm[1] = (u64)(*(u16*)(r10 + 0x24));
    rdx = (u64)(u32)((u32)(r8));
    if (cf) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x14));
    rax = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_14147CDFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsp + 0x40)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsp + 0x40)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsp + 0x40)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rax = F_141595290_sub_14147CDFD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsp + 0x20);
    rax = F_141A57110_sub_14147CDFD(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0xf0fcda3cULL);
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rbx + rcx*4 - 0x24))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rbx + rcx*4 - 0x24)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rbx + rcx*4 - 0x24)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_14147CF36;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rax + 0x1b8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147CF36;
    r9 = (u64)(u32)(1ULL);
    *(u16*)(r11 + 0x10) = (u16)(0xffffffffULL);
    r8 = (u64)(r11 + 8);
    *(u16*)(r11 + 8) = (u16)(0ULL);
    rdx = (u64)(r11 + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_1413112C0_sub_14147CDFD(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14147CF36;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rcx));
    rdi = (u64)(u32)((((u32)(rdi)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdi)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147CEB8;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_141424BE0_sub_14147CDFD(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147CEB8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141184E60_sub_14147CDFD(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rax)) >> ((0x1aULL) & 31)) & 1;
    if (!cf) goto L_14147CEB8;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_14147CEBA;
    L_14147CEB8:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14147CEBA:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x90));
    if (zf) goto L_14147CF36;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) & (0xffffefffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) & (0xffffefffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) & (0xffffefffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) << (0xcULL)));
    zf = ((u32)((((u32)(rax)) << (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147CEE5;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425EB4C0));
    goto L_14147CEE8;
    L_14147CEE5:;
    xmm[1] = (u64)(0);
    L_14147CEE8:;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E72F0));
    rcx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x60) = (u16)(xmm[3]);
    xmm[3] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_141595290_sub_14147CDFD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsp + 0x30);
    rax = F_141A57110_sub_14147CDFD(rcx, rdx, r8, r9);
    L_14147CF36:;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14147CFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141A569A0_sub_14147CFB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) & (0xfffffbffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) & (0xfffffbffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) & (0xfffffbffULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14058E490_sub_141440530(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141440530(u64, u64, u64, u64);
u64 F_14058EE00_sub_141440530(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141440530(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141440530(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141440C80(u64, u64, u64, u64);
u64 F_14058E490_sub_141440C80(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141440C80(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141440C80(u64, u64, u64, u64);
u64 F_141436F50_sub_141440C80(u64, u64, u64, u64);
u64 F_141436FB0_sub_141440C80(u64, u64, u64, u64);
u64 F_1414379E0_sub_141440C80(u64, u64, u64, u64);
u64 F_141437B90_sub_141440C80(u64, u64, u64, u64);
u64 F_141437DF0_sub_141440C80(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141440DE0(u64, u64, u64, u64);
u64 F_14058E490_sub_141440DE0(u64, u64, u64, u64);
u64 F_14058EE00_sub_141440DE0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141440DE0(u64, u64, u64, u64);
u64 F_1405906D0_sub_141440DE0(u64, u64, u64, u64);
u64 F_141437800_sub_141440DE0(u64, u64, u64, u64);
u64 F_1414379E0_sub_141440DE0(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141440DE0(u64, u64, u64, u64);
u64 F_141440F1E_sub_141440DE0(u64, u64, u64, u64);
u64 F_141440F37_sub_141440DE0(u64, u64, u64, u64);
u64 F_141440F41_sub_141440DE0(u64, u64, u64, u64);
u64 F_141471160_sub_141440DE0(u64, u64, u64, u64);
u64 F_141471360_sub_141440DE0(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141444B90(u64, u64, u64, u64);
u64 F_14058E490_sub_141444B90(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141444B90(u64, u64, u64, u64);
u64 F_14058EE00_sub_141444B90(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141444B90(u64, u64, u64, u64);
u64 F_141436F50_sub_141444B90(u64, u64, u64, u64);
u64 F_141437B90_sub_141444B90(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141444B90(u64, u64, u64, u64);
u64 F_141471360_sub_141444B90(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141445130(u64, u64, u64, u64);
u64 F_14058E490_sub_141445130(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445130(u64, u64, u64, u64);
u64 F_14058EE00_sub_141445130(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445130(u64, u64, u64, u64);
u64 F_141436F70_sub_141445130(u64, u64, u64, u64);
u64 F_141437B90_sub_141445130(u64, u64, u64, u64);
u64 F_141437C80_sub_141445130(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141445130(u64, u64, u64, u64);
u64 F_141471360_sub_141445130(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141445A20(u64, u64, u64, u64);
u64 F_14058E490_sub_141445A20(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445A20(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445A20(u64, u64, u64, u64);
u64 F_141436F50_sub_141445A20(u64, u64, u64, u64);
u64 F_141437B90_sub_141445A20(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141445A20(u64, u64, u64, u64);
u64 F_141471360_sub_141445A20(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141445B40(u64, u64, u64, u64);
u64 F_14058E490_sub_141445B40(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445B40(u64, u64, u64, u64);
u64 F_14058EE00_sub_141445B40(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445B40(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_141445B40(u64, u64, u64, u64);
u64 F_141436F50_sub_141445B40(u64, u64, u64, u64);
u64 F_141437B90_sub_141445B40(u64, u64, u64, u64);
u64 F_141438870_sub_141445B40(u64, u64, u64, u64);
u64 F_14143F530_sub_141445B40(u64, u64, u64, u64);
u64 F_141470F60_sub_141445B40(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141445F40(u64, u64, u64, u64);
u64 F_14058E490_sub_141445F40(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141445F40(u64, u64, u64, u64);
u64 F_14058EE00_sub_141445F40(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141445F40(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_141445F40(u64, u64, u64, u64);
u64 F_141436F50_sub_141445F40(u64, u64, u64, u64);
u64 F_141437B90_sub_141445F40(u64, u64, u64, u64);
u64 F_141470F60_sub_141445F40(u64, u64, u64, u64);
u64 F_14058E490_sub_1414462A0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_1414462A0(u64, u64, u64, u64);
u64 F_14058EE00_sub_1414462A0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_1414462A0(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_1414462A0(u64, u64, u64, u64);
u64 F_14058E490_sub_1414474A0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_1414474A0(u64, u64, u64, u64);
u64 F_14058EE00_sub_1414474A0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_1414474A0(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_1414474A0(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141447C80(u64, u64, u64, u64);
u64 F_14058E490_sub_141447C80(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141447C80(u64, u64, u64, u64);
u64 F_14058EE00_sub_141447C80(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141447C80(u64, u64, u64, u64);
u64 F_14143EFD0_sub_141447C80(u64, u64, u64, u64);
u64 F_141471360_sub_141447C80(u64, u64, u64, u64);
u64 F_1402DA5C0_sub_141447E60(u64, u64, u64, u64);
u64 F_14058E490_sub_141447E60(u64, u64, u64, u64);
u64 F_14058E7F0_sub_141447E60(u64, u64, u64, u64);
u64 F_14058F6B0_sub_141447E60(u64, u64, u64, u64);
u64 F_1413A6EF0_sub_141447E60(u64, u64, u64, u64);
u64 F_141436F50_sub_141447E60(u64, u64, u64, u64);
u64 F_141436FB0_sub_141447E60(u64, u64, u64, u64);
u64 F_141437B90_sub_141447E60(u64, u64, u64, u64);
u64 F_141437DF0_sub_141447E60(u64, u64, u64, u64);
u64 F_141447E5F_sub_141447E60(u64, u64, u64, u64);
u64 F_141470F60_sub_141447E60(u64, u64, u64, u64);
extern u8 g_rip_1427D0BC0;
extern u8 g_rip_142C2AC50;
extern u8 g_rip_142FAD860;
u64 F_141436230_sub_14144A3F0(u64, u64, u64, u64);
u64 F_142362620_sub_14144A3F0(u64, u64, u64, u64);
u64 F_14058EE00_sub_14144A4B0(u64, u64, u64, u64);
extern u8 g_rip_14144A2A0;
extern u8 g_rip_142FAC740;
u64 F_14058EE00_sub_14144A780(u64, u64, u64, u64);
u64 F_14058EE00_sub_14144AAE0(u64, u64, u64, u64);
extern u8 g_rip_142FAC240;
extern u8 g_rip_142FAC248;
u64 F_1402DA5C0_sub_14144AEE0(u64, u64, u64, u64);
u64 F_14058E490_sub_14144AEE0(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144AEE0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144AEE0(u64, u64, u64, u64);
u64 F_1413E9990_sub_14144AEE0(u64, u64, u64, u64);
u64 F_14143EFD0_sub_14144AEE0(u64, u64, u64, u64);
u64 F_141471360_sub_14144AEE0(u64, u64, u64, u64);
u64 F_141484300_sub_14144AEE0(u64, u64, u64, u64);
extern u8 g_rip_1414721E0;
extern u8 g_rip_1414762F0;
extern u8 g_rip_142FAC278;
extern u8 g_rip_142FAC280;
u64 F_1402DA5C0_sub_14144C220(u64, u64, u64, u64);
u64 F_14058E490_sub_14144C220(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14144C220(u64, u64, u64, u64);
u64 F_14058EE00_sub_14144C220(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14144C220(u64, u64, u64, u64);
u64 F_14143EFD0_sub_14144C220(u64, u64, u64, u64);
u64 F_141471360_sub_14144C220(u64, u64, u64, u64);
extern u8 g_rip_141479400;
extern u8 g_rip_1425E4458;
extern u8 g_rip_1425E7300;
extern u8 g_rip_142FACC08;
u64 F_14058EE00_sub_14144CDF0(u64, u64, u64, u64);
extern u8 g_rip_142FBBBD0;
extern u8 g_rip_142FBBD98;
extern u8 g_rip_142FCA1F0;
u64 F_1402DA5C0_sub_1414550B0(u64, u64, u64, u64);
u64 F_141436F50_sub_1414550B0(u64, u64, u64, u64);
u64 F_141471360_sub_1414550B0(u64, u64, u64, u64);
extern u8 g_rip_142FD10E0;
extern u8 g_rip_142FD1138;
extern u8 g_rip_142FD12A8;
u64 F_1402DA5C0_sub_141456310(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141456310(u64, u64, u64, u64);
u64 F_141470F60_sub_141456310(u64, u64, u64, u64);
extern u8 g_rip_142FCCDD0;
extern u8 g_rip_142FCCE28;
u64 F_1402DA5C0_sub_1414564F0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414564F0(u64, u64, u64, u64);
u64 F_141436F50_sub_1414564F0(u64, u64, u64, u64);
u64 F_141470F60_sub_1414564F0(u64, u64, u64, u64);
u64 F_141471AE0_sub_1414564F0(u64, u64, u64, u64);
extern u8 g_rip_142FC74A0;
extern u8 g_rip_142FC74F8;
extern u8 g_rip_142FC7668;
u64 F_1402DA5C0_sub_141456BB0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141456BB0(u64, u64, u64, u64);
u64 F_141471360_sub_141456BB0(u64, u64, u64, u64);
u64 F_1414717E0_sub_141456BB0(u64, u64, u64, u64);
extern u8 g_rip_142FC7840;
extern u8 g_rip_142FC7898;
extern u8 g_rip_142FC7A08;
u64 F_1402DA5C0_sub_141456DA0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141456DA0(u64, u64, u64, u64);
u64 F_141436F50_sub_141456DA0(u64, u64, u64, u64);
u64 F_141436F60_sub_141456DA0(u64, u64, u64, u64);
u64 F_141471360_sub_141456DA0(u64, u64, u64, u64);
extern u8 g_rip_142FD2A38;
extern u8 g_rip_142FD2870;
u64 F_1402DA5C0_sub_141459920(u64, u64, u64, u64);
u64 F_141436FB0_sub_141459920(u64, u64, u64, u64);
u64 F_141470F60_sub_141459920(u64, u64, u64, u64);
extern u8 g_rip_142FB0A58;
extern u8 g_rip_142FC6F30;
extern u8 g_rip_142FC70F8;
u64 F_1402DA5C0_sub_14145F0E0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145F0E0(u64, u64, u64, u64);
u64 F_141471160_sub_14145F0E0(u64, u64, u64, u64);
u64 F_141471260_sub_14145F0E0(u64, u64, u64, u64);
u64 F_141471360_sub_14145F0E0(u64, u64, u64, u64);
extern u8 g_rip_142FCB240;
extern u8 g_rip_142FCB298;
u64 F_1402DA5C0_sub_14145F2E0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14145F2E0(u64, u64, u64, u64);
u64 F_141436F50_sub_14145F2E0(u64, u64, u64, u64);
u64 F_1414712E0_sub_14145F2E0(u64, u64, u64, u64);
u64 F_141471360_sub_14145F2E0(u64, u64, u64, u64);
extern u8 g_rip_142FC84F0;
u64 F_1402DA5C0_sub_141460550(u64, u64, u64, u64);
u64 F_141436F50_sub_141460550(u64, u64, u64, u64);
u64 F_141471360_sub_141460550(u64, u64, u64, u64);
extern u8 g_rip_142FB1D38;
extern u8 g_rip_142FCD8B0;
extern u8 g_rip_142FCD908;
u64 F_1402DA5C0_sub_1414637C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414637C0(u64, u64, u64, u64);
u64 F_141436F50_sub_1414637C0(u64, u64, u64, u64);
u64 F_141470F60_sub_1414637C0(u64, u64, u64, u64);
extern u8 g_rip_142FCF040;
extern u8 g_rip_142FCF208;
u64 F_1402DA5C0_sub_1414650B0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414650B0(u64, u64, u64, u64);
u64 F_141436FB0_sub_1414650B0(u64, u64, u64, u64);
u64 F_141470F60_sub_1414650B0(u64, u64, u64, u64);
extern u8 g_rip_142FCC4C0;
u64 F_1402DA5C0_sub_141465800(u64, u64, u64, u64);
u64 F_141438870_sub_141465800(u64, u64, u64, u64);
u64 F_141470F60_sub_141465800(u64, u64, u64, u64);
extern u8 g_rip_142FC58B0;
extern u8 g_rip_142FC5908;
extern u8 g_rip_142FC5A78;
u64 F_1402DA5C0_sub_1414659D0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414659D0(u64, u64, u64, u64);
u64 F_141471260_sub_1414659D0(u64, u64, u64, u64);
extern u8 g_rip_142FBD1B0;
extern u8 g_rip_142FBD1B8;
extern u8 g_rip_142FBD1C8;
extern u8 g_rip_142FBD1D0;
extern u8 g_rip_142FBD208;
extern u8 g_rip_142FBD378;
extern u8 g_rip_142FBD380;
extern u8 g_rip_142FBD414;
extern u8 g_rip_142FBD470;
u64 F_1404FDBDC_sub_1414684C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1414684C0(u64, u64, u64, u64);
u64 F_141436F60_sub_1414684C0(u64, u64, u64, u64);
u64 F_141449A90_sub_1414684C0(u64, u64, u64, u64);
extern u8 g_rip_142FBBE00;
extern u8 g_rip_142FBBE08;
extern u8 g_rip_142FBBE18;
extern u8 g_rip_142FBBE20;
extern u8 g_rip_142FBBE58;
extern u8 g_rip_142FBBFC8;
extern u8 g_rip_142FBBFD0;
extern u8 g_rip_142FBC000;
extern u8 g_rip_142FBC0C0;
u64 F_1404FDBDC_sub_141468FC0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141468FC0(u64, u64, u64, u64);
u64 F_141436F50_sub_141468FC0(u64, u64, u64, u64);
u64 F_141449A90_sub_141468FC0(u64, u64, u64, u64);
extern u8 g_rip_142FBC838;
extern u8 g_rip_142FBC670;
extern u8 g_rip_142FBC678;
extern u8 g_rip_142FBC688;
extern u8 g_rip_142FBC690;
extern u8 g_rip_142FBC6C8;
extern u8 g_rip_142FBC840;
extern u8 g_rip_142FBC87C;
extern u8 g_rip_142FBC930;
u64 F_1404FDBDC_sub_141469980(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141469980(u64, u64, u64, u64);
u64 F_141436F50_sub_141469980(u64, u64, u64, u64);
u64 F_141449A90_sub_141469980(u64, u64, u64, u64);
extern u8 g_rip_142FBCC10;
extern u8 g_rip_142FBCC18;
extern u8 g_rip_142FBCC28;
extern u8 g_rip_142FBCC30;
extern u8 g_rip_142FBCC68;
extern u8 g_rip_142FBCDD8;
extern u8 g_rip_142FBCDE0;
extern u8 g_rip_142FBCE28;
extern u8 g_rip_142FBCED0;
u64 F_1404FDBDC_sub_14146A2C0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146A2C0(u64, u64, u64, u64);
u64 F_141436F70_sub_14146A2C0(u64, u64, u64, u64);
u64 F_141449A90_sub_14146A2C0(u64, u64, u64, u64);
extern u8 g_rip_142FBFF50;
extern u8 g_rip_142FBFF58;
extern u8 g_rip_142FBFF68;
extern u8 g_rip_142FBFF70;
extern u8 g_rip_142FC0120;
u64 F_1402DA5C0_sub_14146B880(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14146B880(u64, u64, u64, u64);
u64 F_141438860_sub_14146B880(u64, u64, u64, u64);
extern u8 g_rip_14144DB20;
extern u8 g_rip_142FBFEF0;
extern u8 g_rip_142FBFF40;
u64 F_1404FDC3C_sub_1414710F0(u64, u64, u64, u64);
u64 F_14058EE00_sub_141472360(u64, u64, u64, u64);
u64 F_1405906D0_sub_141472360(u64, u64, u64, u64);
u64 F_141470E60_sub_141472360(u64, u64, u64, u64);
u64 F_141437C00_sub_1414725D0(u64, u64, u64, u64);
u64 F_14058EE00_sub_141472690(u64, u64, u64, u64);
u64 F_14058FAF0_sub_141472690(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1414730B0(u64, u64, u64, u64);
extern u8 g_rip_142BAB0AC;
extern u8 g_rip_142CFEAB8;
u64 F_141315B70_sub_141474BE7(u64, u64, u64, u64);
extern u8 g_rip_1427D41D8;
extern u8 g_rip_142C2AC80;
extern u8 g_rip_142C2ACB0;
extern u8 g_rip_142FAD810;
extern u8 g_rip_142FAD838;
u64 F_141436230_sub_141474C50(u64, u64, u64, u64);
u64 F_142362620_sub_141474C50(u64, u64, u64, u64);
u64 F_1413E9990_sub_141474DA0(u64, u64, u64, u64);
extern u8 g_rip_142D12ED8;
u64 F_140238250_sub_141475190(u64, u64, u64, u64);
u64 F_141406920_sub_141475190(u64, u64, u64, u64);
extern u8 g_rip_1425E6A50;
u64 F_14020AD90_sub_141475221(u64, u64, u64, u64);
u64 F_1410B62F0_sub_141475221(u64, u64, u64, u64);
u64 F_141476980_sub_141475221(u64, u64, u64, u64);
u64 F_142374F10_sub_141475221(u64, u64, u64, u64);
u64 F_1413E9990_sub_1414756E3(u64, u64, u64, u64);
u64 F_14020AD90_sub_141476480(u64, u64, u64, u64);
u64 F_14044CEC0_sub_141476CC0(u64, u64, u64, u64);
u64 F_14058E490_sub_141476CC0(u64, u64, u64, u64);
u64 F_14058FAF0_sub_141476CC0(u64, u64, u64, u64);
u64 F_141436F30_sub_141476CC0(u64, u64, u64, u64);
u64 F_141437A30_sub_141476CC0(u64, u64, u64, u64);
extern u8 g_rip_1427D3990;
extern u8 g_rip_1427D38D8;
extern u8 g_rip_1427D39D8;
u64 F_1413A1020_sub_141477850(u64, u64, u64, u64);
u64 F_141437A30_sub_141477850(u64, u64, u64, u64);
extern u8 g_rip_1427D3868;
u64 F_1414378F0_sub_1414778D0(u64, u64, u64, u64);
u64 F_141437A30_sub_1414778D0(u64, u64, u64, u64);
extern u8 g_rip_1427D39A0;
u64 F_1414378F0_sub_141477A80(u64, u64, u64, u64);
u64 F_141437A30_sub_141477A80(u64, u64, u64, u64);
extern u8 g_rip_1427D3B80;
u64 F_141437A30_sub_141477AD0(u64, u64, u64, u64);
extern u8 g_rip_1427D3B90;
u64 F_1414378F0_sub_141477B10(u64, u64, u64, u64);
u64 F_141437A30_sub_141477B10(u64, u64, u64, u64);
extern u8 g_rip_1427D3A94;
u64 F_1414378F0_sub_141477B50(u64, u64, u64, u64);
u64 F_141437A30_sub_141477B50(u64, u64, u64, u64);
extern u8 g_rip_1427D3A58;
u64 F_1414378F0_sub_141477CA0(u64, u64, u64, u64);
u64 F_141437A30_sub_141477CA0(u64, u64, u64, u64);
extern u8 g_rip_14279D250;
u64 F_1414378F0_sub_141477CE0(u64, u64, u64, u64);
u64 F_141437A30_sub_141477CE0(u64, u64, u64, u64);
u64 F_141437920_sub_141477DA0(u64, u64, u64, u64);
u64 F_141437A30_sub_141477DA0(u64, u64, u64, u64);
extern u8 g_rip_1427D3970;
extern u8 g_rip_1427D38F8;
u64 F_141437A30_sub_141478370(u64, u64, u64, u64);
u64 F_141437AC0_sub_141478370(u64, u64, u64, u64);
extern u8 g_rip_1427D3938;
u64 F_141437A30_sub_1414784B0(u64, u64, u64, u64);
u64 F_141437AC0_sub_1414784B0(u64, u64, u64, u64);
extern u8 g_rip_1427D3A10;
u64 F_141437A30_sub_141478500(u64, u64, u64, u64);
extern u8 g_rip_1427D39E0;
u64 F_141437A30_sub_1414785F0(u64, u64, u64, u64);
u64 F_141437AC0_sub_1414785F0(u64, u64, u64, u64);
extern u8 g_rip_1427D39F8;
u64 F_141437A30_sub_141478640(u64, u64, u64, u64);
u64 F_141437AC0_sub_141478640(u64, u64, u64, u64);
u64 F_1414786CA_sub_141478690(u64, u64, u64, u64);
u64 F_141411DA0_sub_141479240(u64, u64, u64, u64);
u64 F_14159A130_sub_141479240(u64, u64, u64, u64);
u64 F_141313850_sub_141479B10(u64, u64, u64, u64);
u64 F_141317830_sub_141479B10(u64, u64, u64, u64);
u64 F_14131A0E0_sub_141479B10(u64, u64, u64, u64);
u64 F_14131A330_sub_141479B10(u64, u64, u64, u64);
u64 F_142362720_sub_141479B70(u64, u64, u64, u64);
extern u8 g_rip_142C2AD78;
extern u8 g_rip_142FD2B28;
u64 F_141436230_sub_141479DD0(u64, u64, u64, u64);
u64 F_142362620_sub_141479DD0(u64, u64, u64, u64);
extern u8 g_rip_1427D0C18;
extern u8 g_rip_142C2AE30;
extern u8 g_rip_142FD2BD0;
u64 F_141436230_sub_14147A1D0(u64, u64, u64, u64);
u64 F_142362620_sub_14147A1D0(u64, u64, u64, u64);
extern u8 g_rip_142FD2BA0;
extern u8 g_rip_142FD2BA8;
extern u8 g_rip_142FD2E18;
u64 F_1402DA5C0_sub_14147A460(u64, u64, u64, u64);
u64 F_14058E490_sub_14147A460(u64, u64, u64, u64);
u64 F_14058E7F0_sub_14147A460(u64, u64, u64, u64);
u64 F_14058F6B0_sub_14147A460(u64, u64, u64, u64);
u64 F_1413A1390_sub_14147A460(u64, u64, u64, u64);
u64 F_14147B170_sub_14147A460(u64, u64, u64, u64);
extern u8 g_rip_142FD2C50;
u64 F_141436F50_sub_14147A710(u64, u64, u64, u64);
u64 F_14147B170_sub_14147A710(u64, u64, u64, u64);
u64 F_14147B450_sub_14147AA70(u64, u64, u64, u64);
u64 F_14020C130_sub_14147AED0(u64, u64, u64, u64);
u64 F_14058E490_sub_14147AED0(u64, u64, u64, u64);
u64 F_14058FAF0_sub_14147AED0(u64, u64, u64, u64);
u64 F_14058FFD0_sub_14147AED0(u64, u64, u64, u64);
u64 F_140590250_sub_14147AED0(u64, u64, u64, u64);
u64 F_1405906D0_sub_14147AED0(u64, u64, u64, u64);
u64 F_1406D24C0_sub_14147AED0(u64, u64, u64, u64);
u64 F_14147AFA0_sub_14147AED0(u64, u64, u64, u64);
u64 F_14147B1F0_sub_14147AED0(u64, u64, u64, u64);
u64 F_14147B630_sub_14147AED0(u64, u64, u64, u64);
u64 F_140592420_sub_14147BA00(u64, u64, u64, u64);
extern u8 g_rip_142CD0970;
u64 F_1408634B0_sub_14147C37F(u64, u64, u64, u64);
u64 F_1413E82F0_sub_14147C37F(u64, u64, u64, u64);
u64 F_1413E05A0_sub_14147C3E0(u64, u64, u64, u64);
u64 F_1413EFEA0_sub_14147C3E0(u64, u64, u64, u64);
u64 F_141A55C80_sub_14147C3E0(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
u64 F_14020AD90_sub_14147DAC4(u64, u64, u64, u64);
extern u8 g_rip_142BE4C10;
u64 F_14020AD90_sub_14147DB6E(u64, u64, u64, u64);
u64 F_14147E455_sub_14147E320(u64, u64, u64, u64);
u64 F_14147E45D_sub_14147E320(u64, u64, u64, u64);
u64 F_141488530_sub_14147E320(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_14147F840_sub_14147F940(u64, u64, u64, u64);
extern u8 g_rip_1427BCFC0;
extern u8 g_rip_142FD32A8;
u64 F_1413E84C0_sub_14147FA72(u64, u64, u64, u64);
u64 F_141A56E60_sub_14147FA72(u64, u64, u64, u64);
extern u8 g_rip_142F2F8B8;

u64 sub_141440530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141440530(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141440594;
    rax = F_14058E490_sub_141440530(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440530(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141440530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141440594:;
    r8 = (u64)(rsp + 0x58);
    rax = F_14143EFD0_sub_141440530(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141440C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141440C80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    goto L_141440D27;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(2ULL);
    rax = F_141437B90_sub_141440C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440CC7;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141440C80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141436F50_sub_141440C80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_141440D27;
    L_141440CC7:;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(3ULL);
    rax = F_141437DF0_sub_141440C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440CF8;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141440C80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_141436FB0_sub_141440C80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_141440D27;
    L_141440CF8:;
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)(u32)(4ULL);
    rax = F_141437B90_sub_141440C80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440D5A;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141440C80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rax = F_141436F50_sub_141440C80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0ED0));
    L_141440D27:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141440C80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141440D5A:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x68));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1414379E0_sub_141440C80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D4440));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x19) = (u16)((u32)(r14));
    rsi = (u64)(r8);
    *(u8*)(rbp - 0x15) = (u8)((u8)(r14));
    rdi = (u64)(rdx);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    *(u16*)(rbp - 1) = (u16)((u32)(r14));
    rbx = (u64)(rcx);
    *(u8*)(rbp + 3) = (u8)((u8)(r14));
    *(u16*)(rbp + 7) = (u16)(r14);
    return rax;
}

u64 sub_141440DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(r14 + 1);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141440E11;
    rax = F_14058E490_sub_141440DE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141440DE0(rcx, rdx, r8, r9);
    return F_141440F37_sub_141440DE0(rcx, rdx, r8, r9);
    L_141440E11:;
    r8 = (u64)(rbp + 0x77);
    rax = F_14143EFD0_sub_141440DE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141440E42;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141440DE0(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141440DE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141440DE0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    return F_141440F1E_sub_141440DE0(rcx, rdx, r8, r9);
    L_141440E42:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1427D4440));
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(rbp + 0x1f) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x17) = (u16)((u32)(r14));
    *(u8*)(rbp + 0x1b) = (u8)((u8)(r14));
    xmm[0] = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rbp + 0x2f) = (u16)((u32)(r14));
    *(u8*)(rbp + 0x33) = (u8)((u8)(r14));
    xmm[1] = (u64)(*(u16*)(rbp + 0x27));
    *(u16*)(rbp + 0x37) = (u16)(r14);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x3f) = (u16)((u32)(r14));
    xmm[0] = (u64)(*(u16*)(rbp + 0x37));
    *(u16*)(rbp + 7) = (u16)(xmm[0]);
    *(u16*)(rbp - 9) = (u16)(xmm[1]);
    *(u16*)(rbp + 0xf) = (u16)((u32)(rax));
    rax = F_14058EE00_sub_141440DE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141440EFD;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_141440DE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141440EFD;
    rax = F_141471160_sub_141440DE0(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 0x19);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_141437800_sub_141440DE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141440EFD;
    xmm[0] = (u64)(*(u16*)(rbp - 0x19));
    rax = (u64)(u32)(*(u16*)(rbp + 0xf));
    rdx = (u64)(rbp + 0x17);
    xmm[1] = (u64)(*(u16*)(rbp - 9));
    rcx = (u64)(*(u16*)(rbp + 0x77));
    *(u16*)(rbp + 0x17) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 7));
    *(u16*)(rbp + 0x37) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x27) = (u16)(xmm[1]);
    *(u16*)(rbp + 0x3f) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1414379E0_sub_141440DE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return F_141440F41_sub_141440DE0(rcx, rdx, r8, r9);
    L_141440EFD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141440DE0(rcx, rdx, r8, r9);
    rax = F_141471160_sub_141440DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141444B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141444B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141444BE4;
    rax = F_14058E490_sub_141444B90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141444B90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141444B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141444BE4:;
    r8 = (u64)(rsi);
    rax = F_14143EFD0_sub_141444B90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141444C42;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141444B90(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141444B90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141444B90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_141444C0F:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141444B90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141444B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141444C42:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141444B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141444C74;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141444B90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141444B90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_141444C0F;
    L_141444C74:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141445130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141445130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141445194;
    rax = F_14058E490_sub_141445130(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0EA0));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445194:;
    r8 = (u64)(rsi);
    rax = F_14143EFD0_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1414451F2;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445130(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445130(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_1414451BF:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414451F2:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437C80_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445224;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F70_sub_141445130(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_1414451BF;
    L_141445224:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445130(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141445A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141445A64;
    rax = F_14058E490_sub_141445A20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445A20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445A20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445A64:;
    r8 = (u64)(rsi);
    rax = F_14143EFD0_sub_141445A20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445AC2;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445A20(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141445A20(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445A20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_141445A8F:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445A20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445A20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445AC2:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445A20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445AF4;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445A20(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445A20(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_141445A8F;
    L_141445AF4:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_141445B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141445B40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141445BA4;
    rax = F_14058E490_sub_141445B40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0EA0));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445B40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445BA4:;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445C02;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445B40(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445B40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_141445BCF:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445B40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445C02:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445C34;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445B40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_141445BCF;
    L_141445C34:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(rsi);
    rax = F_14143F530_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445C71;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141438870_sub_141445B40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445B40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_141445BCF;
    L_141445C71:;
    rsi = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_141445F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141445FD2;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445F40(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445F40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    L_141445F9F:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141445FD2:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141446004;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141445F40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    goto L_141445F9F;
    L_141446004:;
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    rax = F_1413A6EF0_sub_141445F40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144603B;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_141445F40(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141445F40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    goto L_141445F9F;
    L_14144603B:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141445F40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1414460B4;
    rax = F_14058E490_sub_141445F40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141445F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141445F40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414460B4:;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_141445F40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414462A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_1414462A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141446304;
    rax = F_14058E490_sub_1414462A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414462A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414462A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141446304:;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_1414462A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1414474A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_1414474A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141447504;
    rax = F_14058E490_sub_1414474A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_1414474A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_1414474A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141447504:;
    r8 = (u64)(rsi);
    rax = F_1413A6EF0_sub_1414474A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141447C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_141447C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141447CE4;
    rax = F_14058E490_sub_141447C80(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_1427D0E30));
    r9 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141447C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141447C80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141447CE4:;
    r8 = (u64)(rsi);
    rax = F_14143EFD0_sub_141447C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141447D42;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141447C80(rcx, rdx, r8, r9);
    rax = F_141471360_sub_141447C80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141447C80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141447C80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141447C80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141447D42:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141447E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rbx);
    r9 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_141447E60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(u32)(2ULL);
    rax = F_1413A6EF0_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141447EC6;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141447E60(rcx, rdx, r8, r9);
    rax = F_141470F60_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141447E60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0DB0));
    return F_141447E5F_sub_141447E60(rcx, rdx, r8, r9);
    L_141447EC6:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(3ULL);
    r8 = (u64)(rsi);
    rax = F_141437B90_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141447EFB;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436F50_sub_141447E60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0E60));
    return F_141447E5F_sub_141447E60(rcx, rdx, r8, r9);
    L_141447EFB:;
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(u32)(4ULL);
    r8 = (u64)(rsi);
    rax = F_141437DF0_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141447F30;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_141447E60(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141436FB0_sub_141447E60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427D0ED0));
    return F_141447E5F_sub_141447E60(rcx, rdx, r8, r9);
    L_141447F30:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)(u32)(5ULL);
    return rax;
}

u64 sub_1414487C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1414489A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(r9));
    *(u16*)(r8) = (u16)((u32)(rsi));
    rdi = (u64)(r8);
    return rax;
}

u64 sub_141448AB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u8)(r9));
    *(u16*)(r8) = (u16)((u32)(rsi));
    r14 = (u64)(r8);
    rbp = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1414499D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1414499F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 6) = (u16)(((*(u16*)(rbx + rcx*4 - 6)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    *(u16*)(rcx + 8) = (u16)(rbx);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbx));
    rbp = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_141449B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)((u64)(&g_rip_1427D0BC0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rcx - 0x2a8aeb9b));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14144A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_14144A2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14144A3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C2AC50));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FAD860));
    rax = F_142362620_sub_14144A3F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141436230_sub_14144A3F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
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
    return rax;
}

u64 sub_14144A4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    rax = F_14058EE00_sub_14144A4B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14144A740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_14144A2A0));
    rdx = (u64)((u64)(&g_rip_142FAC740));
    return rax;
}

u64 sub_14144A780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_14144A780(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14144AAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_14144AAE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14144AC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14144AEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142FAC248));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(&g_rip_142FAC240));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144AEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144AEE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x48);
    rax = F_14143EFD0_sub_14144AEE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144AF70;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_14144AEE0(rcx, rdx, r8, r9);
    rax = F_141471360_sub_14144AEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144AEE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC248));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FAC240));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144AEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144AEE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144AF70:;
    rax = F_1413E9990_sub_14144AEE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)((u64)(&g_rip_1427D43B0));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r9 = (u64)(u32)(0x4dbULL);
    rax = F_141484300_sub_14144AEE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14144BC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1414721E0));
    return rax;
}

u64 sub_14144BCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdi));
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_14144C1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1414762F0));
    return rax;
}

u64 sub_14144C1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_14144C220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_14144C220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14144C271;
    rax = F_14058E490_sub_14144C220(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC280));
    rdx = (u64)((u64)(&g_rip_1427D0D40));
    r9 = (u64)(*(u16*)(&g_rip_142FAC278));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144C220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144C220(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144C271:;
    r8 = (u64)(rsp + 0x50);
    rax = F_14143EFD0_sub_14144C220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14144C2CD;
    rdx = (u64)(u32)(rax + 1);
    rax = F_14058E490_sub_14144C220(rcx, rdx, r8, r9);
    rax = F_141471360_sub_14144C220(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14144C220(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FAC280));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FAC278));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14144C220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14144C220(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14144C2CD:;
    r8 = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_14144C640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x110);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7310));
    r9 = (u64)(rbp + 0x128);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    r8 = (u64)((u64)(&g_rip_141479400));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    rdx = (u64)((u64)(&g_rip_142FACC08));
    *(u16*)(rbp - 0x7c) = (u16)(xmm[0]);
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7300));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14144C744(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x30) = (u8)(((*(u8*)(rax - 0x30)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14144CDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14058EE00_sub_14144CDF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14144D2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14144D300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14144D4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14144D510:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14144D510;
    rdx = (u64)((u64)(&g_rip_142FBBBD0));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(rbx + 3);
    L_14144D540:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14144D540;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FBBBD0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142FBBD98));
    return rax;
}

u64 sub_1414550B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_1414550C0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414550C0;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_1414550B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414550B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x200);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141436F50_sub_1414550B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCA1F0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141455160:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141455160;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCA1F0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141456310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD12A8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141456481;
    L_14145634D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141456380:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456380;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141456310(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141456310(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FD10E0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414563F0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414563F0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FD10E0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141456481:;
    rcx = (u64)((u64)(&g_rip_142FD12A8));
    rax = F_1404FDC3C_sub_141456310(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD12A8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145634D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FD1138));
    L_1414564B0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414564B0;
    rcx = (u64)((u64)(&g_rip_142FD12A8));
    return rax;
}

u64 sub_1414564F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCCF98)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1414566C1;
    L_14145652D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141456560:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456560;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_1414564F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414564F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141471AE0_sub_1414564F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414564F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x200);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    *(u8*)(rsp + 0xc8) = (u8)(1ULL);
    *(u16*)(rsp + 0xe8) = (u16)(2ULL);
    rax = F_141436F50_sub_1414564F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xd8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCCDD0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xe0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141456630:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456630;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCCDD0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414566C1:;
    rcx = (u64)((u64)(&g_rip_142FCCF98));
    rax = F_1404FDC3C_sub_1414564F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCCF98)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145652D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCCE28));
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_141456BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7668)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141456D31;
    L_141456BED:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141456C20:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456C20;
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_1414717E0_sub_141456BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141456BB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_141456BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141456BB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC74A0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141456CA0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456CA0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FC74A0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141456D31:;
    rcx = (u64)((u64)(&g_rip_142FC7668));
    rax = F_1404FDC3C_sub_141456BB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7668)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141456BED;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC74F8));
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_141456DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0xf0);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r8 = (u64)(u32)(0x110ULL);
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7A08)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141456F5B;
    L_141456DE3:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141456E10:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456E10;
    rcx = (u64)(rbp + 0x110);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436F60_sub_141456DA0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_141456DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141456DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x118);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(rdi);
    *(u8*)(rbp - 0x68) = (u8)(1ULL);
    *(u16*)(rbp - 0x48) = (u16)(1ULL);
    rax = F_141436F50_sub_141456DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x120);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(rdi);
    *(u8*)(rbp - 0x38) = (u8)(1ULL);
    *(u16*)(rbp - 0x18) = (u16)(2ULL);
    rax = F_141436F50_sub_141456DA0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC7840));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141456ED0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456ED0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rax = (u64)((u64)(&g_rip_142FC7840));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141456F5B:;
    rcx = (u64)((u64)(&g_rip_142FC7A08));
    rax = F_1404FDC3C_sub_141456DA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC7A08)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141456DE3;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC7898));
    L_141456F80:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141456F80;
    rcx = (u64)((u64)(&g_rip_142FC7A08));
    return rax;
}

u64 sub_1414574E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_1414576D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_1414578C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_141457AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    return rax;
}

u64 sub_141457FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141458A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_141458C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_1414598E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD2A38)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141459920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_141459950:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141459950;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436FB0_sub_141459920(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_141459920(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141459920(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FD2870));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414599D0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414599D0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FD2870));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141459CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_141459EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145A0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145A290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145A480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145A670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145A860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145AA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145AC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145AE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145C970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FB0A58)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14145F0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14145F0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(r8 + rdx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC70F8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145F271;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145F130:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F130;
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141471260_sub_14145F0E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145F0E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_14145F0E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145F0E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141471160_sub_14145F0E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145F0E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC6F30));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145F1E0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F1E0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FC6F30));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145F271:;
    rcx = (u64)((u64)(&g_rip_142FC70F8));
    rax = F_1404FDC3C_sub_14145F0E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC70F8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14145F2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCB408)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14145F491;
    L_14145F31D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_14145F350:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F350;
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_1414712E0_sub_14145F2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145F2E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_14145F2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14145F2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x200);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141436F50_sub_14145F2E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCB240));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_14145F400:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14145F400;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCB240));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14145F491:;
    rcx = (u64)((u64)(&g_rip_142FCB408));
    rax = F_1404FDC3C_sub_14145F2E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCB408)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14145F31D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCB298));
    return rax;
}

u64 sub_14145F8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0xf0);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    r14 = (u64)(u32)(0x110ULL);
    return rax;
}

u64 sub_141460550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141460580:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141460580;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471360_sub_141460550(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141460550(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x200);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141436F50_sub_141460550(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC84F0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141460620:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141460620;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FC84F0));
    return rax;
}

u64 sub_1414608D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FB1D38)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1414637C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCDA78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141463961;
    L_1414637FD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141463830:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141463830;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_1414637C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414637C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x200);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141436F50_sub_1414637C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCD8B0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414638D0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414638D0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCD8B0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141463961:;
    rcx = (u64)((u64)(&g_rip_142FCDA78));
    rax = F_1404FDC3C_sub_1414637C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCDA78)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414637FD;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FCD908));
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_1414650B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCF208)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141465251;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141465120:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465120;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141470F60_sub_1414650B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414650B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x200);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u8*)(rsp + 0x98) = (u8)(1ULL);
    *(u16*)(rsp + 0xb8) = (u16)(1ULL);
    rax = F_141436FB0_sub_1414650B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCF040));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414651C0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414651C0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x208));
    rax = (u64)((u64)(&g_rip_142FCF040));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141465251:;
    rcx = (u64)((u64)(&g_rip_142FCF208));
    rax = F_1404FDC3C_sub_1414650B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FCF208)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141465800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141465800:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465800;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x60) = (u8)(1ULL);
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    *(u8*)(rsp + 0xa8) = (u8)(1ULL);
    rax = F_141470F60_sub_141465800(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141465800(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    rcx = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0xb8) = (u16)(rax);
    *(u16*)(rsp + 0xc0) = (u16)(rdi);
    *(u8*)(rsp + 0xd8) = (u8)(1ULL);
    *(u16*)(rsp + 0xf8) = (u16)(1ULL);
    rax = F_141438870_sub_141465800(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_141465800(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xe8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FCC4C0));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0xf0) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_1414658D0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414658D0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x240));
    rax = (u64)((u64)(&g_rip_142FCC4C0));
    return rax;
}

u64 sub_1414659D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC5A78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141465B41;
    L_141465A0D:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_141465A40:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465A40;
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_141471260_sub_1414659D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_1414659D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142FC58B0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    r8 = (u64)(u32)(rbx + 3);
    L_141465AB0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141465AB0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)((u64)(&g_rip_142FC58B0));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141465B41:;
    rcx = (u64)((u64)(&g_rip_142FC5A78));
    rax = F_1404FDC3C_sub_1414659D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC5A78)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141465A0D;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FC5908));
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_141467F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    return rax;
}

u64 sub_1414680C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_1414684C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1414684C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD470)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141468641;
    L_1414684D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_141468501:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468501;
    rdx = (u64)((u64)(&g_rip_142FBD1B0));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141468530:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468530;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBD414));
    rax = F_141436F60_sub_1414684C0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBD1C8) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBD1B0));
    *(u16*)(&g_rip_142FBD1D0) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBD1B8) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142FBD378));
    rax = F_1404FDC3C_sub_1414684C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD378)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414684C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBD208));
    L_141468610:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141468610;
    rcx = (u64)((u64)(&g_rip_142FBD378));
    rax = F_1404FDBDC_sub_1414684C0(rcx, rdx, r8, r9);
    goto L_1414684C2;
    L_141468641:;
    rcx = (u64)((u64)(&g_rip_142FBD470));
    rax = F_1404FDC3C_sub_1414684C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBD470)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1414684D0;
    rcx = (u64)((u64)(&g_rip_142FBD380));
    rax = F_141449A90_sub_1414684C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBD470));
    rax = F_1404FDBDC_sub_1414684C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141468FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_141468FC2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBC0C0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141469141;
    L_141468FD0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_141469001:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469001;
    rdx = (u64)((u64)(&g_rip_142FBBE00));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_141469030:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469030;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBC000));
    rax = F_141436F50_sub_141468FC0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBBE18) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBBE00));
    *(u16*)(&g_rip_142FBBE20) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBBE08) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142FBBFC8));
    rax = F_1404FDC3C_sub_141468FC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBBFC8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141468FC2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBBE58));
    L_141469110:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469110;
    rcx = (u64)((u64)(&g_rip_142FBBFC8));
    rax = F_1404FDBDC_sub_141468FC0(rcx, rdx, r8, r9);
    goto L_141468FC2;
    L_141469141:;
    rcx = (u64)((u64)(&g_rip_142FBC0C0));
    rax = F_1404FDC3C_sub_141468FC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBC0C0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141468FD0;
    rcx = (u64)((u64)(&g_rip_142FBBFD0));
    rax = F_141449A90_sub_141468FC0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBC0C0));
    rax = F_1404FDBDC_sub_141468FC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141469940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBC838)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141469980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_141469982:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBC930)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141469B01;
    L_141469990:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_1414699C1:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414699C1;
    rdx = (u64)((u64)(&g_rip_142FBC670));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_1414699F0:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1414699F0;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBC87C));
    rax = F_141436F50_sub_141469980(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBC688) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBC670));
    *(u16*)(&g_rip_142FBC690) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBC678) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142FBC838));
    rax = F_1404FDC3C_sub_141469980(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBC838)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141469982;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBC6C8));
    L_141469AD0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141469AD0;
    rcx = (u64)((u64)(&g_rip_142FBC838));
    rax = F_1404FDBDC_sub_141469980(rcx, rdx, r8, r9);
    goto L_141469982;
    L_141469B01:;
    rcx = (u64)((u64)(&g_rip_142FBC930));
    rax = F_1404FDC3C_sub_141469980(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBC930)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141469990;
    rcx = (u64)((u64)(&g_rip_142FBC840));
    rax = F_141449A90_sub_141469980(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBC930));
    rax = F_1404FDBDC_sub_141469980(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14146A2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14146A2C2:;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBCED0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146A441;
    L_14146A2D0:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rsi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_14146A301:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A301;
    rdx = (u64)((u64)(&g_rip_142FBCC10));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146A330:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A330;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FBCE28));
    rax = F_141436F70_sub_14146A2C0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x1f0);
    *(u16*)(&g_rip_142FBCC28) = (u16)(rax);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)((u64)(&g_rip_142FBCC10));
    *(u16*)(&g_rip_142FBCC30) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(&g_rip_142FBCC18) = (u8)(1ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142FBCDD8));
    rax = F_1404FDC3C_sub_14146A2C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBCDD8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A2C2;
    rdx = (u64)(rbx);
    rax = (u64)((u64)(&g_rip_142FBCC68));
    L_14146A410:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rsi));
    *(u16*)(rax - 8) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rax = (u64)(rax + 0x30);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146A410;
    rcx = (u64)((u64)(&g_rip_142FBCDD8));
    rax = F_1404FDBDC_sub_14146A2C0(rcx, rdx, r8, r9);
    goto L_14146A2C2;
    L_14146A441:;
    rcx = (u64)((u64)(&g_rip_142FBCED0));
    rax = F_1404FDC3C_sub_14146A2C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBCED0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146A2D0;
    rcx = (u64)((u64)(&g_rip_142FBCDE0));
    rax = F_141449A90_sub_14146A2C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142FBCED0));
    rax = F_1404FDBDC_sub_14146A2C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14146B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146B3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14146B600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14146B880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0118)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14146B9DA;
    L_14146B8BD:;
    xmm[0] = (u64)(0);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14146B8F0:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B8F0;
    rdx = (u64)((u64)(&g_rip_142FBFF50));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(rbx + 3);
    L_14146B920:;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14146B920;
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142FC0120));
    rax = F_141438860_sub_14146B880(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14146B880(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x200));
    *(u16*)(&g_rip_142FBFF68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142FBFF50));
    *(u16*)(&g_rip_142FBFF70) = (u16)(rdi);
    *(u8*)(&g_rip_142FBFF58) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x1f0ULL)));
    zf = ((u64)(((rsp) + (0x1f0ULL))) == 0); sf = ((u64)(((rsp) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14146B9DA:;
    rcx = (u64)((u64)(&g_rip_142FC0118));
    rax = F_1404FDC3C_sub_14146B880(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FC0118)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14146B8BD;
    return rax;
}

u64 sub_14146BC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14146BE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146C200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146C3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146C7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146C960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146D440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_14146D600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14146E2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)(8ULL);
    rbp = (u64)(u32)(0x110ULL);
    return rax;
}

u64 sub_14146E4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14146E6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x1f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f0ULL)); cf = ((u64)(rsp) < (u64)(0x1f0ULL)); sf = ((u64)(((rsp) - (0x1f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_1414704F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x118) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1414705E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141470FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    return rax;
}

u64 sub_1414710E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    return rax;
}

u64 sub_1414710F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1848febULL)));
    zf = ((u32)((((u32)(rax)) | (0x1848febULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1848febULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFF40)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141471116;
    L_141471109:;
    rax = (u64)((u64)(&g_rip_142FBFEF0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141471116:;
    rcx = (u64)((u64)(&g_rip_142FBFF40));
    rax = F_1404FDC3C_sub_1414710F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142FBFF40)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141471109;
    rbx = (u64)((u64)(&g_rip_142FBFEF0));
    rcx = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_14144DB20));
    return rax;
}

u64 sub_1414711E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    return rax;
}

u64 sub_141472360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(r8 + 0xd8);
    rax = (u64)(u32)((((u32)(rax)) & (0xff010000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xff010000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xff010000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    cf = ((u32)((u32)(rax)) >> ((0x10ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0x10ULL) & 31))));
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(rax);
    rax = F_14058EE00_sub_141472360(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1414723A7;
    L_141472395:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1414723A7:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405906D0_sub_141472360(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141472395;
    rax = F_141470E60_sub_141472360(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141472540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) + (0xa8ULL)));
    zf = ((u64)(((r8) + (0xa8ULL))) == 0); sf = ((u64)(((r8) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414725D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) + (0x24ULL)));
    zf = ((u64)(((r8) + (0x24ULL))) == 0); sf = ((u64)(((r8) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141437C00_sub_1414725D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141472690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = F_14058FAF0_sub_141472690(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14058EE00_sub_141472690(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    return rax;
}

u64 sub_141472BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((8ULL) & 31))));
    cf = ((u32)((u32)(rcx)) >> ((8ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) & ~(1ULL << ((8ULL) & 31))));
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx + 0xb0) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141472DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(((i32)(*(u16*)(rcx - 0x1b60749b)) * (i32)(0x863437baULL)));
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x54894811ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x358ULL)));
    zf = ((u64)(rsp) == (u64)(0x358ULL)); cf = ((u64)(rsp) < (u64)(0x358ULL)); sf = ((u64)(((rsp) - (0x358ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(rdx);
    *(u16*)(rbp + 0x320) = (u16)(xmm[6]);
    rdi = (u64)(rcx);
    *(u16*)(rbp + 0x310) = (u16)(xmm[7]);
    *(u16*)(rbp + 0x300) = (u16)(xmm[8]);
    return rax;
}

u64 sub_1414730B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)((u32)(r15));
    if (zf) { r9 = (u64)(u32)((u32)(rax)); }
    r13 = (u64)(0xffffffffffffff0ULL);
    *(u16*)(rbp + 0xe4) = (u16)((u32)(r9));
    rax = (u64)(rcx*4);
    rdx = (u64)(rax + 0xf);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1414730E6;
    rdx = (u64)(r13);
    L_1414730E6:;
    rdx = (u64)(((rdx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = F_1404FD1B0_sub_1414730B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rdx)));
    zf = ((u64)(rsp) == (u64)(rdx)); cf = ((u64)(rsp) < (u64)(rdx)); sf = ((u64)(((rsp) - (rdx))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1414731A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rdx - 0x16) = (u16)(((*(u16*)(rdx - 0x16)) << (0xfULL)));
    zf = ((u16)(((*(u16*)(rdx - 0x16)) << (0xfULL))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x16)) << (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_1425E72F0) = (u8)(((*(u8*)(&g_rip_1425E72F0)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(&g_rip_1425E72F0)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(&g_rip_1425E72F0)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(&g_rip_1425E72F0)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rdx = (u64)(rbp + 0x250);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 4) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp + 0x74) = (u16)(xmm[0]);
    rax = (u64)(r15);
    *(u16*)(rbp + 0xbc) = (u16)(xmm[0]);
    if (!zf) { rax = (u64)(r8); }
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    *(u16*)(rbp + 0xa8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141474AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x28));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(&g_rip_142BAB0AC));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141474B1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rbx + 0x28) = (u16)((u16)(rdx));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)(0x688ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141474B39;
    *(u16*)(rdi + 8) = (u16)(0xffffffffULL);
    r11 = (u64)(u32)(0xffffffffULL);
    L_141474B39:;
    r10 = (u64)(u32)(*(u16*)(rdi + 0xc));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(&g_rip_142CFEAB8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141474B53;
    *(u16*)(rdi + 0xc) = (u16)(0xffffffffULL);
    r10 = (u64)(u32)(0xffffffffULL);
    L_141474B53:;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141474B6D;
    *(u16*)(rdi + 0x10) = (u16)(0xffULL);
    r8 = (u64)(u32)(0xffULL);
    L_141474B6D:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x14));
    rcx = (u64)(rsp + 0x90);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x44) = (u16)((u32)(r8));
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x90) = (u16)((u32)(r14));
    if (!sf) { r9 = (u64)(u32)((u32)(rax)); }
    *(u8*)(rsp + 0x50) = (u8)((u8)(r14));
    *(u16*)(rdi + 0x14) = (u16)((u32)(r9));
    rax = (u64)(rdi + 0x18);
    rbp = (u64)(u32)(*(u16*)(rdi + 0x24));
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rax)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x48) = (u16)((u32)(r9));
    r8 = (u64)(u32)((u32)(r11));
    r9 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141474BAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x54) = (u16)(r14);
    *(u8*)(rsp + 0x60) = (u8)((u8)(r14));
    return rax;
}

u64 sub_141474BE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48512454) = (u16)(((*(u16*)(rax + 0x48512454)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x48512454)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48512454)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(*(u16*)(rdi));
    if (!cf) { rbp = (u64)(u32)((u32)(r14)); }
    *(u16*)(rsp + 0x4c) = (u16)(xmm[1]);
    rax = F_141315B70_sub_141474BE7(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    return rax;
}

u64 sub_141474C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C2AC80));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FAD838));
    rax = F_142362620_sub_141474C50(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_141436230_sub_141474C50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427D41D8));
    *(u16*)(rdi + 0x10) = (u16)(r14);
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rdi) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_142C2ACB0));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FAD810));
    rax = F_142362620_sub_141474C50(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    *(u16*)(rax) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x30)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141474D12;
    r9 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141474CF6;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141474CF6;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141474CFD;
    L_141474CF6:;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141474CFD:;
    *(u16*)(rcx) = (u16)(r10);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r14);
    *(u16*)(rdx + 8) = (u16)(r14);
    L_141474D12:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r8);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rbx + 0x38) = (u16)(rdx);
    return rax;
}

u64 sub_141474DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0xe0);
    rsp = (u64)(((rsp) - (0x1e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1e0ULL)); cf = ((u64)(rsp) < (u64)(0x1e0ULL)); sf = ((u64)(((rsp) - (0x1e0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(r9));
    rsi = (u64)(u32)((u8)(r8));
    r12 = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rax = F_1413E9990_sub_141474DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(rbx + 0x10);
    return rax;
}

u64 sub_141475170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax - 0x7b) = (u16)((*(u16*)(rax - 0x7b)) - 1); zf = ((u16)(*(u16*)(rax - 0x7b)) == 0);
    *(u8*)(rbp + 0xb) = (u8)(((*(u8*)(rbp + 0xb)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xb)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xb)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60c0ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60c0ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60c0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60e0) = (u16)(rbx);
    return rax;
}

u64 sub_141475190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x60e8) = (u16)(r14);
    rax = F_141406920_sub_141475190(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x1f80);
    *(u16*)(rbp + 0x1f60) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x1f68) = (u16)(rax);
    rdx = (u64)(rbp + 0x3f90);
    rax = (u64)(*(u16*)(&g_rip_142D12ED8));
    rcx = (u64)(rbp + 0x1f60);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x3f80) = (u16)(rax);
    rbx = (u64)(0x8000000000000400ULL);
    *(u16*)(rbp + 0x1f64) = (u16)((u32)(rdi));
    *(u16*)(rbp + 0x1f70) = (u16)(r14);
    *(u16*)(rbp + 0x1f78) = (u16)(rbx);
    *(u16*)(rbp + 0x3f88) = (u16)((u32)(rdi));
    rax = F_140238250_sub_141475190(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f90)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    return rax;
}

u64 sub_141475221(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141475247;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rbp + 0x1f50) = (u16)(r14);
    *(u16*)(rbp + 0x1f58) = (u16)(0xffffffffULL);
    if (zf) goto L_1414752D2;
    L_141475240:;
    rcx = (u64)(*(u16*)(rbp + 0x5fb0));
    L_141475247:;
    rdx = (u64)(rbp + 0x3f90);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_142374F10_sub_141475221(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147528C;
    rcx = (u64)(rbx);
    rax = F_1410B62F0_sub_141475221(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rax = (u64)(rbp + 0x5ff8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsi);
    rax = F_141476980_sub_141475221(rcx, rdx, r8, r9);
    L_14147528C:;
    rcx = (u64)(*(u16*)(rbp + 0x5fb0));
    rdx = (u64)(rbp + 0x3f90);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f90)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141475240;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1414752D2;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141475221(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    L_1414752D2:;
    rbx = (u64)(*(u16*)(rsp + 0x60e0));
    { u16 _a = (u16)(*(u16*)(rbp + 0x3fa8)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1414756E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x148) = (u16)(rbx);
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x150) = (u16)(rsi);
    rsi = (u64)(rcx + 0x10);
    *(u16*)(rbp + 0x100) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    r15 = (u64)(u32)((u8)(r9));
    rax = F_1413E9990_sub_1414756E3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r8 = (u64)((u64)(&g_rip_1427D43B0));
    r9 = (u64)(u32)(0x536ULL);
    return rax;
}

u64 sub_141476480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141476480(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x60e0));
    { u16 _a = (u16)(*(u16*)(rbp + 0x3fa8)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1414764C5;
    rcx = (u64)(*(u16*)(rbp + 0x3f98));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141476480(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x3f98) = (u16)(r14);
    L_1414764C5:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141476B4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rbp + 0xc0));
    rdi = (u64)(*(u16*)(rbp + 0xc8));
    rsp = (u64)(rbp + 0x90);
    return rax;
}

u64 sub_141476CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_141436F30_sub_141476CC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsi = (u64)(rax);
    rax = F_14044CEC0_sub_141476CC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rsi);
    rax = F_14058FAF0_sub_141476CC0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_141437A30_sub_141476CC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = F_14058E490_sub_141476CC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141477500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx + 0xd8);
    rdx = (u64)((u64)(&g_rip_1427D3990));
    return rax;
}

u64 sub_1414775F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_1414776F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D38D8));
    return rax;
}

u64 sub_141477850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D39D8));
    rax = F_141437A30_sub_141477850(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xc);
    rcx = (u64)(rdi);
    rax = F_1413A1020_sub_141477850(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1414778D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u8*)(rdx + 5));
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3868));
    rax = F_141437A30_sub_1414778D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_1414778D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1414779E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141477A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D39A0));
    rax = F_141437A30_sub_141477A80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0xe0));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477A80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    return rax;
}

u64 sub_141477AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3B80));
    rax = F_141437A30_sub_141477AD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_141477B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3B90));
    rax = F_141437A30_sub_141477B10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477B10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141477B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3A94));
    rax = F_141437A30_sub_141477B50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477B50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141477CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1427D3A58));
    rax = F_141437A30_sub_141477CA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477CA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141477CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u8*)(rdx + 4));
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_14279D250));
    rax = F_141437A30_sub_141477CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1414378F0_sub_141477CE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141477DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425ED824));
    rax = F_141437A30_sub_141477DA0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437920_sub_141477DA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141478280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xb0));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rbx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3970));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1414782D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u8*)(rdx + 0xb0));
    return rax;
}

u64 sub_141478370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xb0));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (2ULL)));
    zf = ((u32)((((u32)(rbx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D38F8));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_141478370(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_141478370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xb0));
    return rax;
}

u64 sub_1414784B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0xb0));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (7ULL)));
    zf = ((u32)((((u32)(rbx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3938));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_1414784B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_1414784B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (3ULL)));
    zf = ((u32)((((u32)(rbx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D3A10));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_141478500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141478550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1414785F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D39E0));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_1414785F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_1414785F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141478640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)((((u32)(rbx)) >> (2ULL)));
    zf = ((u32)((((u32)(rbx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1427D39F8));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141437A30_sub_141478640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rdi);
    rax = F_141437AC0_sub_141478640(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffdULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141478690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(r9));
    rax = (u64)(rsp + 0x20);
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1414786C0;
    xmm[0] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return F_1414786CA_sub_141478690(rcx, rdx, r8, r9);
    L_1414786C0:;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    return rax;
}

u64 sub_1414788B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) { rax = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u8*)(r10 + 0x10));
    xmm[1] = (u64)(*(u16*)(r10 + 0x44));
    *(u8*)(rsp + 0x42) = (u8)((u8)(rax));
    rcx = (u64)(r9);
    rax = (u64)(u32)(*(u8*)(r10 + 0x11));
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdx));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(r10 + 0x34));
    *(u8*)(rsp + 0x41) = (u8)((u8)(r8));
    *(u8*)(rsp + 0x43) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r10 + 0x54));
    *(u16*)(rsp + 0x84) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141479240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14159A130_sub_141479240(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(u32)(rax + 1);
    rax = F_141411DA0_sub_141479240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1414799C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141479B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479B66;
    rax = F_141313850_sub_141479B10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479B55;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r8 = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_14131A0E0_sub_141479B10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479B62;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)(rsi + 1);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14131A330_sub_141479B10(rcx, rdx, r8, r9);
    goto L_141479B59;
    L_141479B55:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479B62;
    L_141479B59:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = F_141317830_sub_141479B10(rcx, rdx, r8, r9);
    L_141479B62:;
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    L_141479B66:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_141479B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FAD838));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_141479B70(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x18) = (u16)(rsi);
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479BDA;
    rdx = (u64)(*(u16*)(rdi + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479BBE;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141479BBE;
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141479BC5;
    L_141479BBE:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141479BC5:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_141479BDA:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FAD810));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142362720_sub_141479B70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141479D1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479D34;
    r8 = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141479D3A;
    L_141479D34:;
    r8 = (u64)(u32)(1ULL);
    L_141479D3A:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141479DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C2AD78));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142FD2B28));
    rax = F_142362620_sub_141479DD0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141436230_sub_141479DD0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1427D41F0));
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_14147A1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)((u64)(&g_rip_142C2AE30));
    r9 = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)((u64)(&g_rip_142FD2BD0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[1]);
    rax = F_142362620_sub_14147A1D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_141436230_sub_14147A1D0(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1427D0C18));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x28) = (u16)(r10);
    *(u16*)(rdi + 0x30) = (u16)(r10);
    return rax;
}

u64 sub_14147A250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14147A262;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14147A262:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    rcx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_14147A460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142FD2BA8));
    rdx = (u64)((u64)(&g_rip_1427D0DF0));
    r9 = (u64)(*(u16*)(&g_rip_142FD2BA0));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14147A460(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14147A460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsp + 0x48);
    rax = F_1413A1390_sub_14147A460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147A4EC;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_14147A460(rcx, rdx, r8, r9);
    rax = F_14147B170_sub_14147A460(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1402DA5C0_sub_14147A460(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142FD2BA8));
    rdx = (u64)((u64)(&g_rip_1427D0D70));
    r9 = (u64)(*(u16*)(&g_rip_142FD2BA0));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(r8 + 8));
    rax = F_14058F6B0_sub_14147A460(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058E7F0_sub_14147A460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14147A4EC:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    { u16 _a = (u16)(*(u16*)(&g_rip_142FD2E18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14147A560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    *(u8*)(rsp + 0x48) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    L_14147A570:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14147A570;
    rdx = (u64)((u64)(&g_rip_142FD2C50));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(rbx + 3);
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rcx));
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rcx + 0x80);
    *(u16*)(rdx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    return rax;
}

u64 sub_14147A710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14147A710:;
    *(u8*)(rax - 0x10) = (u8)((u8)(rdi));
    *(u16*)(rax - 8) = (u16)(rdi);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rax = (u64)(rax + 0x30);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14147A710;
    rcx = (u64)(rsp + 0x200);
    *(u8*)(rsp + 0x48) = (u8)(1ULL);
    rax = F_141436F50_sub_14147A710(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E7CDC));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    *(u8*)(rsp + 0x68) = (u8)(1ULL);
    rax = F_14147B170_sub_14147A710(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14147AA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rax = F_14147B450_sub_14147AA70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147AA8C;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14147AA8C:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14147AE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x148ULL)));
    zf = ((u64)(rsp) == (u64)(0x148ULL)); cf = ((u64)(rsp) < (u64)(0x148ULL)); sf = ((u64)(((rsp) - (0x148ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rbp = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14147AED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdi + 1);
    *(u16*)(rax + 0x10) = (u16)(r15);
    *(u16*)(rax + 0x18) = (u16)(r15);
    *(u16*)(rax + 0x20) = (u16)(0xffffffffULL);
    rax = F_14147B630_sub_14147AED0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rdx*8);
    rax = (u64)(u32)(rdx + 1);
    rdx = (u64)(rbp);
    *(u16*)(rsi) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rdi);
    rcx = (u64)(rdi);
    r8 = (u64)(*(u16*)(rbp + 0x18));
    r14 = (u64)(u32)(*(u16*)(rsi));
    rax = F_14147B1F0_sub_14147AED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(r15 + 2);
    rax = F_14058E490_sub_14147AED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rax = F_14058FAF0_sub_14147AED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(r15 - 1);
    rax = F_1405906D0_sub_14147AED0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14147AF71;
    r8 = (u64)((u64)(&g_rip_1427D4470));
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_14020C130_sub_14147AED0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(u32)(r15 + 3);
    rax = F_1406D24C0_sub_14147AED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(r15 - 2);
    rax = F_140590250_sub_14147AED0(rcx, rdx, r8, r9);
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14147AFA0_sub_14147AED0(rcx, rdx, r8, r9);
    L_14147AF71:;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(u32)(*(u16*)(rax + 0x40));
    rax = F_14058FAF0_sub_14147AED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_14058FFD0_sub_14147AED0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_14147BA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142FD2B58));
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_14147BA00(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x40) = (u16)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142FD2B50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14147BCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + r14));
    rbx = (u64)(rbx + 8);
    return rax;
}

u64 sub_14147BE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14147C37F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(r8 + 2);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x110);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD0970));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1408634B0_sub_14147C37F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    r12 = (u64)(rax);
    rax = F_1413E82F0_sub_14147C37F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x120));
    *(u16*)(rsp + 0x128) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _a = (u8)(*(u8*)(rsp + 0x118)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x60) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_14147C3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + rdx*8 + 0x1ba0774) = (u8)((((u8)(*(u8*)(rdx + rdx*8 + 0x1ba0774)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rdx + rdx*8 + 0x1ba0774)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14147C3EE;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14147C3EE:;
    rax = F_1413EFEA0_sub_14147C3E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u16*)(rsp + 0x128));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x64));
    r9 = (u64)(u32)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u8*)(rsp + 0x28) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1413E05A0_sub_14147C3E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r15);
    r13 = (u64)(u32)((u32)(rax));
    rax = F_141A55C80_sub_14147C3E0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0xc8));
    return rax;
}

u64 sub_14147CB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rbx = (u64)(rcx);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14147CDC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14147CDC6;
    xmm[1] = (u64)(0);
    L_14147CDC6:;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E72F0));
    return rax;
}

u64 sub_14147CDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[3]);
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x50) = (u16)(xmm[3]);
    xmm[3] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14147CF54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax + rax*8 - 0x74b79b8c) = (u8)(((*(u8*)(rax + rax*8 - 0x74b79b8c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 - 0x74b79b8c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 - 0x74b79b8c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 0x33) = (u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x33)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx - 1) = (u8)(((i32)(*(u8*)(rdx - 1)) >> (0xe8ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rdx - 1)) >> (0xe8ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rdx - 1)) >> (0xe8ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14147CFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14147D5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rax + rax);
    r8 = (u64)(((r8) >> (0x34ULL)));
    zf = ((u64)(((r8) >> (0x34ULL))) == 0); sf = ((u64)(((r8) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(r8 + r11));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((9ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((9ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (0x20ULL)));
    zf = ((u64)(((r9) << (0x20ULL))) == 0); sf = ((u64)(((r9) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14147DAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0xb88)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14147DAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14147DAC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6368));
    rax = F_14020AD90_sub_14147DAC4(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xb78) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x938)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14147DB6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rax + 0x48000004));
    rdx = (u64)(u32)((u64)(&g_rip_142BE4C10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14147DB6E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4b0) = (u16)(rdi);
    return rax;
}

u64 sub_14147E320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax + 0x2b))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax + 0x2b)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax + 0x2b)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 3) = (u16)((((u16)(*(u16*)(rax + 3)) >> ((0xc6ULL) & 15)) | ((u16)(*(u16*)(rax + 3)) << ((16 - ((0xc6ULL) & 15)) & 15))));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(*(u16*)(rbx + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14147E335;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rdx));
    return F_14147E45D_sub_14147E320(rcx, rdx, r8, r9);
    L_14147E335:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r10)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbx + 0x58) = (u16)((u32)(rdx));
    r12 = (u64)(rsi);
    if (!zf) { r12 = (u64)(rax); }
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14147E3E9;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14147E389;
    rsi = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(u32)((u8)(r14));
    rdi = (u64)(*(u16*)(rbx + 0x30));
    rax = F_141488530_sub_14147E320(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r9 = (u64)(r12);
    rax = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    return F_14147E455_sub_14147E320(rcx, rdx, r8, r9);
    L_14147E389:;
    r14 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(rsp + 0x30);
    L_14147E391:;
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14147E3DA;
    rcx = (u64)(u32)(*(u8*)(rsp + 0xa0));
    rbp = (u64)(*(u16*)(rbx + 0x20));
    rdi = (u64)(*(u16*)(rbx + 0x30));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x50));
    rax = F_141488530_sub_14147E320(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    rcx = (u64)(u32)(r14 + r13);
    rax = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)((long long)(i32)((u32)(r14)));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r9 = (u64)(r12 + rax*2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    L_14147E3DA:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    r15 = (u64)(((r15) + (2ULL)));
    zf = ((u64)(((r15) + (2ULL))) == 0); sf = ((u64)(((r15) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14147E391;
    goto L_14147E444;
    L_14147E3E9:;
    r14 = (u64)(u32)((u32)(rsi));
    r15 = (u64)(rsp + 0x30);
    L_14147E3F1:;
    { u8 _a = (u8)(*(u8*)(r15)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14147E438;
    rcx = (u64)(u32)(*(u8*)(rsp + 0xa0));
    rbp = (u64)(*(u16*)(rbx + 0x20));
    rdi = (u64)(*(u16*)(rbx + 0x30));
    rsi = (u64)(u32)(*(u16*)(rbx + 0x50));
    rax = F_141488530_sub_14147E320(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    r9 = (u64)((long long)(i32)((u32)(r14)));
    rax = (u64)(u32)(r14 + r13);
    r9 = (u64)(((r9) + (r12)));
    zf = ((u64)(((r9) + (r12))) == 0); sf = ((u64)(((r9) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    L_14147E438:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14147E3F1;
    L_14147E444:;
    r15 = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_14147F940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x20));
    rbx = (u64)(rcx);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14147FA16;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(u32)(*(u16*)(rcx + rax*4 + 0x147fe2c));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rdx))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x998);
    rdx = (u64)(u32)(0x91ULL);
    rax = F_14147F840_sub_14147F940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x198);
    rdx = (u64)(u32)(0x49ULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x11ec8);
    rdx = (u64)(u32)(0xf52ULL);
    rax = F_14147F840_sub_14147F940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xe9b0);
    rdx = (u64)(u32)(0x21eULL);
    rax = F_14147F840_sub_14147F940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1a8);
    rdx = (u64)(u32)(0xd3ULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x1d8);
    rdx = (u64)(u32)(0x1aULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x1d8);
    rdx = (u64)(u32)(9ULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x1d8);
    rdx = (u64)(u32)(0x6aULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x300);
    rdx = (u64)(u32)(0x1fULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x1d8);
    rdx = (u64)(u32)(7ULL);
    goto L_14147FA11;
    rcx = (u64)(rbx + 0x190);
    rdx = (u64)(u32)(1ULL);
    L_14147FA11:;
    rax = F_14147F840_sub_14147F940(rcx, rdx, r8, r9);
    L_14147FA16:;
    rcx = (u64)(rbx + 0x90);
    rdx = (u64)(u32)(7ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14147FA72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147FA90;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147FA90;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14147FA95;
    L_14147FA90:;
    rdx = (u64)(u32)(1ULL);
    L_14147FA95:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)((u64)(&g_rip_1427BCFC0));
    if (zf) { rbx = (u64)(rcx); }
    L_14147FAB0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147FB52;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147FB52;
    rax = (u64)((long long)(short)(*(u16*)(rax + 8)));
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14147FAD9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147FAD9;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14147FADE;
    L_14147FAD9:;
    rax = (u64)(u32)(1ULL);
    L_14147FADE:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx));
    if (zf) { rdi = (u64)(rcx); }
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x2f8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147FB10;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x2f8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141A56E60_sub_14147FA72(rcx, rdx, r8, r9);
    L_14147FB10:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147FB43;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_1413E84C0_sub_14147FA72(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14147FB43;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_1413E84C0_sub_14147FA72(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A56E60_sub_14147FA72(rcx, rdx, r8, r9);
    L_14147FB43:;
    rax = (u64)(*(u16*)(&g_rip_142FD32A8));
    rbx = (u64)(rdi);
    goto L_14147FAB0;
    L_14147FB52:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14147FC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x63) = (u8)(((*(u8*)(r8 + 0x63)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 + 0x63)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x63)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14147FF61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2F8B8) = (u16)(rsi);
    return rax;
}

} // namespace wow
