// Auto-matched generalized SmallVec<StructWithNestedSmallVec>::reserve clones (MSVC 14.28.29910)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
extern void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
extern const char k_svf2_1416391b0[];
struct SvSub2_1416391b0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_1416391b0& o);
    SvSub2_1416391b0(const SvSub2_1416391b0& o);
    ~SvSub2_1416391b0() { if (!is_inline) { sv_free4(data, k_svf2_1416391b0, -6, 0); } }
};
struct SvEl2_1416391b0 {
    unsigned int f_0;
    unsigned char p_4[4];
    SvSub2_1416391b0 sub;
    unsigned char p_20[16];
    unsigned int f_30;
    unsigned char p_34[4];
    SvEl2_1416391b0(const SvEl2_1416391b0& o) : f_0(o.f_0), sub(o.sub), f_30(o.f_30) {}
};
struct SvOut2_1416391b0 {
    SvEl2_1416391b0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_1416391b0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_1416391b0* buf = static_cast<SvEl2_1416391b0*>(sv_alloc6(ncap * sizeof(SvEl2_1416391b0), 11u, k_svf2_1416391b0, sv_fnv1a(k_svf2_1416391b0), 4294967290, 0));
    SvEl2_1416391b0* dst = buf;
    for (SvEl2_1416391b0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_1416391b0(*p); }
    SvEl2_1416391b0* e2 = data + size;
    for (SvEl2_1416391b0* p = data; p != e2; ++p) { p->~SvEl2_1416391b0(); }
    if (!is_inline) { sv_free4(data, k_svf2_1416391b0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_1417a15b0[];
struct SvSub2_1417a15b0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_1417a15b0& o);
    SvSub2_1417a15b0(const SvSub2_1417a15b0& o);
    ~SvSub2_1417a15b0() { if (!is_inline) { sv_free4(data, k_svf2_1417a15b0, -6, 0); } }
};
struct SvEl2_1417a15b0 {
    unsigned int f_0;
    unsigned char p_4[4];
    unsigned long long f_8;
    SvSub2_1417a15b0 sub;
    unsigned char p_28[16];
    SvEl2_1417a15b0(const SvEl2_1417a15b0& o) : f_0(o.f_0), f_8(o.f_8), sub(o.sub) {}
};
struct SvOut2_1417a15b0 {
    SvEl2_1417a15b0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_1417a15b0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_1417a15b0* buf = static_cast<SvEl2_1417a15b0*>(sv_alloc6(ncap * sizeof(SvEl2_1417a15b0), 11u, k_svf2_1417a15b0, sv_fnv1a(k_svf2_1417a15b0), 4294967290, 0));
    SvEl2_1417a15b0* dst = buf;
    for (SvEl2_1417a15b0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_1417a15b0(*p); }
    SvEl2_1417a15b0* e2 = data + size;
    for (SvEl2_1417a15b0* p = data; p != e2; ++p) { p->~SvEl2_1417a15b0(); }
    if (!is_inline) { sv_free4(data, k_svf2_1417a15b0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_141933d10[];
struct SvSub2_141933d10 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_141933d10& o);
    SvSub2_141933d10(const SvSub2_141933d10& o);
    ~SvSub2_141933d10() { if (!is_inline) { sv_free4(data, k_svf2_141933d10, -6, 0); } }
};
struct SvEl2_141933d10 {
    unsigned int f_0;
    unsigned char p_4[4];
    SvSub2_141933d10 sub;
    unsigned char p_20[16];
    unsigned int f_30;
    unsigned char f_34;
    unsigned char p_35[3];
    SvEl2_141933d10(const SvEl2_141933d10& o) : f_0(o.f_0), sub(o.sub), f_30(o.f_30), f_34(o.f_34) {}
};
struct SvOut2_141933d10 {
    SvEl2_141933d10* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_141933d10::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_141933d10* buf = static_cast<SvEl2_141933d10*>(sv_alloc6(ncap * sizeof(SvEl2_141933d10), 11u, k_svf2_141933d10, sv_fnv1a(k_svf2_141933d10), 4294967290, 0));
    SvEl2_141933d10* dst = buf;
    for (SvEl2_141933d10* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_141933d10(*p); }
    SvEl2_141933d10* e2 = data + size;
    for (SvEl2_141933d10* p = data; p != e2; ++p) { p->~SvEl2_141933d10(); }
    if (!is_inline) { sv_free4(data, k_svf2_141933d10, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_1419436a0[];
struct SvSub2_1419436a0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_1419436a0& o);
    SvSub2_1419436a0(const SvSub2_1419436a0& o);
    ~SvSub2_1419436a0() { if (!is_inline) { sv_free4(data, k_svf2_1419436a0, -6, 0); } }
};
struct SvEl2_1419436a0 {
    unsigned int f_0;
    unsigned int f_4;
    SvSub2_1419436a0 sub;
    unsigned char p_20[16];
    SvEl2_1419436a0(const SvEl2_1419436a0& o) : f_0(o.f_0), f_4(o.f_4), sub(o.sub) {}
};
struct SvOut2_1419436a0 {
    SvEl2_1419436a0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_1419436a0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_1419436a0* buf = static_cast<SvEl2_1419436a0*>(sv_alloc6(ncap * sizeof(SvEl2_1419436a0), 11u, k_svf2_1419436a0, sv_fnv1a(k_svf2_1419436a0), 4294967290, 0));
    SvEl2_1419436a0* dst = buf;
    for (SvEl2_1419436a0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_1419436a0(*p); }
    SvEl2_1419436a0* e2 = data + size;
    for (SvEl2_1419436a0* p = data; p != e2; ++p) { p->~SvEl2_1419436a0(); }
    if (!is_inline) { sv_free4(data, k_svf2_1419436a0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_141943840[];
struct SvSub2_141943840 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_141943840& o);
    SvSub2_141943840(const SvSub2_141943840& o);
    ~SvSub2_141943840() { if (!is_inline) { sv_free4(data, k_svf2_141943840, -6, 0); } }
};
struct SvEl2_141943840 {
    unsigned int f_0;
    unsigned char p_4[4];
    SvSub2_141943840 sub;
    unsigned char p_20[16];
    unsigned int f_30;
    unsigned char p_34[4];
    SvEl2_141943840(const SvEl2_141943840& o) : f_0(o.f_0), sub(o.sub), f_30(o.f_30) {}
};
struct SvOut2_141943840 {
    SvEl2_141943840* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_141943840::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_141943840* buf = static_cast<SvEl2_141943840*>(sv_alloc6(ncap * sizeof(SvEl2_141943840), 11u, k_svf2_141943840, sv_fnv1a(k_svf2_141943840), 4294967290, 0));
    SvEl2_141943840* dst = buf;
    for (SvEl2_141943840* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_141943840(*p); }
    SvEl2_141943840* e2 = data + size;
    for (SvEl2_141943840* p = data; p != e2; ++p) { p->~SvEl2_141943840(); }
    if (!is_inline) { sv_free4(data, k_svf2_141943840, -6, 0); }
    data = buf; is_inline = 0;
}
} // namespace wow
