// Auto-matched MSVC 14.28.29910 /Od linear & container clones (/Od /Gy /GS- /std:c++17)
namespace wow {
extern void* od_vtbl;
struct OdSV2 { void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1; };
extern void sv2_realloc(OdSV2* v, unsigned long long n);
extern void glog_dummy2(void* p);
extern void glog_call2(unsigned int id);
extern void* fnp_1401ff190(void*);
extern void fn_1402013d0(void*);
extern void fn_140228f80(void*);
extern void* fnp_140228f80(void*);
extern void fn_140427050(void*);
extern void fn_140b09e90_2(void*, void*);
extern void fn_140b8fe60(void*);
extern void fn_140bdb9c0(void*);
extern void fn_140be20a0(void*);
extern void fn_140c16ae0(void*);
extern void fn_140c17db0(void*);
extern void fn_140c34b80(void*);
extern void fn_140c391f0(void*);
extern void fn_1411f939c_2(void*, void*);
extern void fn_1411f9458_2(void*, void*);
extern void fn_141203510(void*);
extern void fn_141255518(void*);
extern void fn_141259c84(void*);
extern void fn_14125d80c(void*);
extern void fn_14125d83c(void*);
extern void fn_1412eac70_edx(void*, unsigned int);
extern void fn_141484b10(void*);
extern void fnup_1415d9a00(unsigned int, void*);
extern void fn_1418057c0(void*);
extern void fn_141874930(void*);

void od_sv_grow_14125d378(OdSV2* v, unsigned long long req) {
    unsigned long long c = v->cap + v->cap / 2;
    if (c < req) c = req;
    v->cap = c;
    sv2_realloc(v, c);
}
void od_sv_grow_14125d438(OdSV2* v, unsigned long long req) {
    unsigned long long c = v->cap + v->cap / 2;
    if (c < req) c = req;
    v->cap = c;
    sv2_realloc(v, c);
}
void od_sv_grow_14125d4f8(OdSV2* v, unsigned long long req) {
    unsigned long long c = v->cap + v->cap / 2;
    if (c < req) c = req;
    v->cap = c;
    sv2_realloc(v, c);
}
void od_sv_grow_14125d5b8(OdSV2* v, unsigned long long req) {
    unsigned long long c = v->cap + v->cap / 2;
    if (c < req) c = req;
    v->cap = c;
    sv2_realloc(v, c);
}
void od_glog40_141239fd4(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x2e4u);
}
void od_glog40_14123a054(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x38au);
}
void od_glog40_14123a2b0(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x179u);
}
void od_glog40_14123a2d8(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x178u);
}
void od_glog40_14123a388(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x297u);
}
void od_glog40_14123a3b0(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x57u);
}
void od_glog40_14123e43c(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0x38bu);
}
void od_glog40_14124f54c(unsigned long long x) {
    if (0) glog_dummy2(&x);
    glog_call2(0xb7u);
}
unsigned char* od_lin_141203808(unsigned char* a0) {
    unsigned char* p0 = a0;
    fn_14125d83c(p0);
    unsigned char* p1 = a0 + 0x18;
    fn_14125d83c(p1);
    return a0;
}
unsigned char* od_lin_141203848(unsigned char* a0) {
    unsigned char* p0 = a0;
    fn_140228f80(p0);
    fn_140b8fe60(p0);
    unsigned char* p1 = a0 + 0x1358;
    fn_14125d80c(p1);
    unsigned char* p2 = a0 + 0x1370;
    fn_14125d80c(p2);
    *reinterpret_cast<unsigned int*>(a0 + 0x1388) &= 0xfffffffeu;
    *reinterpret_cast<unsigned int*>(a0 + 0x1388) &= 0xfffffffdu;
    *reinterpret_cast<unsigned int*>(a0 + 0x1388) &= 0xfffffffbu;
    *reinterpret_cast<unsigned int*>(a0 + 0x1388) &= 0xfffffff7u;
    return a0;
}
unsigned char* od_lin_141203914(unsigned char* a0) {
    unsigned char* p0 = a0;
    fn_140c16ae0(p0);
    fn_140c17db0(p0);
    fn_1402013d0(a0 + 0x58);
    unsigned char* p1 = a0 + 0x60;
    fn_14125d80c(p1);
    unsigned char* p2 = a0 + 0x78;
    fn_14125d80c(p2);
    *reinterpret_cast<unsigned int*>(a0 + 0x90) &= 0xfffffffeu;
    *reinterpret_cast<unsigned int*>(a0 + 0x90) &= 0xfffffffdu;
    *reinterpret_cast<unsigned int*>(a0 + 0x90) &= 0xfffffffbu;
    *reinterpret_cast<unsigned int*>(a0 + 0x90) &= 0xfffffff7u;
    return a0;
}
unsigned char* od_lin_1412039ec(unsigned char* a0) {
    unsigned char* p0 = a0;
    fn_140bdb9c0(p0);
    fn_140be20a0(p0);
    unsigned char* p1 = a0 + 0x180;
    fn_14125d80c(p1);
    unsigned char* p2 = a0 + 0x198;
    fn_14125d80c(p2);
    *reinterpret_cast<unsigned int*>(a0 + 0x1b0) &= 0xfffffffeu;
    *reinterpret_cast<unsigned int*>(a0 + 0x1b0) &= 0xfffffffdu;
    *reinterpret_cast<unsigned int*>(a0 + 0x1b0) &= 0xfffffffbu;
    *reinterpret_cast<unsigned int*>(a0 + 0x1b0) &= 0xfffffff7u;
    return a0;
}
unsigned char* od_lin_141203ab8(unsigned char* a0) {
    unsigned char* p0 = a0;
    fn_141203510(p0);
    unsigned char* p1 = a0 + 0x108;
    fn_14125d80c(p1);
    unsigned char* p2 = a0 + 0x120;
    fn_14125d80c(p2);
    *reinterpret_cast<unsigned int*>(a0 + 0x138) &= 0xfffffffeu;
    *reinterpret_cast<unsigned int*>(a0 + 0x138) &= 0xfffffffdu;
    *reinterpret_cast<unsigned int*>(a0 + 0x138) &= 0xfffffffbu;
    *reinterpret_cast<unsigned int*>(a0 + 0x138) &= 0xfffffff7u;
    return a0;
}
unsigned char* od_lin_141203b78(unsigned char* a0) {
    unsigned char* p0 = a0;
    fn_140c34b80(p0);
    fn_140c391f0(p0);
    fn_140427050(a0 + 0xa8);
    unsigned char* p1 = a0 + 0xb8;
    fn_14125d80c(p1);
    unsigned char* p2 = a0 + 0xd0;
    fn_14125d80c(p2);
    *reinterpret_cast<unsigned int*>(a0 + 0xe8) &= 0xfffffffeu;
    *reinterpret_cast<unsigned int*>(a0 + 0xe8) &= 0xfffffffdu;
    *reinterpret_cast<unsigned int*>(a0 + 0xe8) &= 0xfffffffbu;
    *reinterpret_cast<unsigned int*>(a0 + 0xe8) &= 0xfffffff7u;
    return a0;
}
void od_lin_14123a3d8(unsigned char* a0) {
    fnup_1415d9a00(0x55u, fnp_140228f80(a0 + 0x20));
}
void od_lin_14123b260(unsigned char* a0) {
    fn_1412eac70_edx(fnp_140228f80(a0 + 0x20), 0u);
}
void od_lin_14123b2fc(unsigned char* a0) {
    fn_1418057c0(fnp_140228f80(a0 + 0x20));
}
void od_lin_1412446f8(unsigned char* a0) {
    fn_141484b10(fnp_1401ff190(a0 + 0x10));
}
void od_lin_141249854(unsigned char* a0) {
    *reinterpret_cast<unsigned int*>(a0 + 0x11c9c) &= 0xffffffbfu;
    fn_141259c84(a0);
}
void od_lin_14124d360(unsigned char* a0) {
    fnup_1415d9a00(0x238u, fnp_140228f80(a0 + 0x20));
}
void od_lin_14124e4b4(unsigned char* a0) {
    fn_141874930(fnp_140228f80(a0 + 0x20));
}
void od_lin_141250114(unsigned char* a0) {
    fn_141255518(fnp_140228f80(a0 + 0x20));
}
unsigned char* od_lin_141204774(unsigned char* a0, unsigned char* a1) {
    fn_140b09e90_2(a0, a1);
    return a0;
}
void od_lin_14124ca88(unsigned char* a0, unsigned char* a1) {
    fn_1411f939c_2(a0, a1);
}
void od_lin_14124caac(unsigned char* a0, unsigned char* a1) {
    fn_1411f9458_2(a0, a1);
}
} // namespace wow
