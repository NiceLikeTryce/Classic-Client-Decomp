// Auto-matched generalized SmallVec<StructWith1to3NestedSmallVecs>::reserve clones (MSVC 14.28.29910)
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
extern const char k_svf5_1402aa200[];
struct SvB24_1402aa200_0 { unsigned long long a, b, c; };
struct SvSub5_1402aa200_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1402aa200_0& o);
    SvSub5_1402aa200_0(const SvSub5_1402aa200_0& o);
    ~SvSub5_1402aa200_0() { if (!is_inline) { sv_free4(data, k_svf5_1402aa200, -6, 0); } }
};
struct SvEl5_1402aa200 {
    SvB24_1402aa200_0 b_0;
    unsigned long long f_18;
    unsigned int f_20;
    unsigned char p_24[4];
    SvSub5_1402aa200_0 sub0;
    unsigned char p_40[16];
    SvEl5_1402aa200(const SvEl5_1402aa200& o) : b_0(o.b_0), f_18(o.f_18), f_20(o.f_20), sub0(o.sub0) {}
};
struct SvOut5_1402aa200 {
    SvEl5_1402aa200* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_1402aa200::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_1402aa200* buf = static_cast<SvEl5_1402aa200*>(sv_alloc6(ncap * sizeof(SvEl5_1402aa200), 11u, k_svf5_1402aa200, sv_fnv1a(k_svf5_1402aa200), 4294967290, 0));
    SvEl5_1402aa200* dst = buf;
    for (SvEl5_1402aa200* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_1402aa200(*p); }
    SvEl5_1402aa200* e2 = data + size;
    for (SvEl5_1402aa200* p = data; p != e2; ++p) { p->~SvEl5_1402aa200(); }
    if (!is_inline) { sv_free4(data, k_svf5_1402aa200, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_1404042c0[];
struct SvSub5_1404042c0_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1404042c0_0& o);
    SvSub5_1404042c0_0(const SvSub5_1404042c0_0& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_1404042c0_0();
};
struct SvSub5_1404042c0_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1404042c0_1& o);
    SvSub5_1404042c0_1(const SvSub5_1404042c0_1& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_1404042c0_1();
};
struct SvEl5_1404042c0 {
    unsigned long long f_0;
    unsigned long long f_8;
    SvSub5_1404042c0_0 sub0;
    SvSub5_1404042c0_1 sub1;
    unsigned long long f_40;
    SvEl5_1404042c0(const SvEl5_1404042c0& o) : f_0(o.f_0), f_8(o.f_8), sub0(o.sub0), sub1(o.sub1), f_40(o.f_40) {}
};
struct SvOut5_1404042c0 {
    SvEl5_1404042c0* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_1404042c0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_1404042c0* buf = static_cast<SvEl5_1404042c0*>(sv_alloc6(ncap * sizeof(SvEl5_1404042c0), 11u, k_svf5_1404042c0, sv_fnv1a(k_svf5_1404042c0), 4294967290, 0));
    SvEl5_1404042c0* dst = buf;
    for (SvEl5_1404042c0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_1404042c0(*p); }
    SvEl5_1404042c0* e2 = data + size;
    for (SvEl5_1404042c0* p = data; p != e2; ++p) { p->~SvEl5_1404042c0(); }
    if (!is_inline) { sv_free4(data, k_svf5_1404042c0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_140b6e8e0[];
struct SvSub5_140b6e8e0_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140b6e8e0_0& o);
    SvSub5_140b6e8e0_0(const SvSub5_140b6e8e0_0& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_140b6e8e0_0();
};
struct SvSub5_140b6e8e0_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140b6e8e0_1& o);
    SvSub5_140b6e8e0_1(const SvSub5_140b6e8e0_1& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_140b6e8e0_1();
};
struct SvSub5_140b6e8e0_2 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140b6e8e0_2& o);
    SvSub5_140b6e8e0_2(const SvSub5_140b6e8e0_2& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_140b6e8e0_2();
};
struct SvEl5_140b6e8e0 {
    unsigned long long f_0;
    unsigned int f_8;
    unsigned char p_c[4];
    unsigned long long f_10;
    unsigned long long f_18;
    unsigned long long f_20;
    unsigned long long f_28;
    unsigned long long f_30;
    unsigned int f_38;
    unsigned int f_3c;
    unsigned int f_40;
    unsigned char p_44[4];
    SvSub5_140b6e8e0_0 sub0;
    SvSub5_140b6e8e0_1 sub1;
    SvSub5_140b6e8e0_2 sub2;
    SvEl5_140b6e8e0(const SvEl5_140b6e8e0& o) : f_0(o.f_0), f_8(o.f_8), f_10(o.f_10), f_18(o.f_18), f_20(o.f_20), f_28(o.f_28), f_30(o.f_30), f_38(o.f_38), f_3c(o.f_3c), f_40(o.f_40), sub0(o.sub0), sub1(o.sub1), sub2(o.sub2) {}
};
struct SvOut5_140b6e8e0 {
    SvEl5_140b6e8e0* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_140b6e8e0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_140b6e8e0* buf = static_cast<SvEl5_140b6e8e0*>(sv_alloc6(ncap * sizeof(SvEl5_140b6e8e0), 11u, k_svf5_140b6e8e0, sv_fnv1a(k_svf5_140b6e8e0), 4294967290, 0));
    SvEl5_140b6e8e0* dst = buf;
    for (SvEl5_140b6e8e0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_140b6e8e0(*p); }
    SvEl5_140b6e8e0* e2 = data + size;
    for (SvEl5_140b6e8e0* p = data; p != e2; ++p) { p->~SvEl5_140b6e8e0(); }
    if (!is_inline) { sv_free4(data, k_svf5_140b6e8e0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_140b70b60[];
struct SvSub5_140b70b60_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140b70b60_0& o);
    SvSub5_140b70b60_0(const SvSub5_140b70b60_0& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_140b70b60_0();
};
struct SvSub5_140b70b60_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140b70b60_1& o);
    SvSub5_140b70b60_1(const SvSub5_140b70b60_1& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_140b70b60_1();
};
struct SvSub5_140b70b60_2 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140b70b60_2& o);
    SvSub5_140b70b60_2(const SvSub5_140b70b60_2& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_140b70b60_2();
};
struct SvEl5_140b70b60 {
    unsigned int f_0;
    unsigned int f_4;
    unsigned int f_8;
    unsigned int f_c;
    unsigned long long f_10;
    unsigned long long f_18;
    unsigned int f_20;
    unsigned int f_24;
    SvSub5_140b70b60_0 sub0;
    SvSub5_140b70b60_1 sub1;
    SvSub5_140b70b60_2 sub2;
    SvEl5_140b70b60(const SvEl5_140b70b60& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_18(o.f_18), f_20(o.f_20), f_24(o.f_24), sub0(o.sub0), sub1(o.sub1), sub2(o.sub2) {}
};
struct SvOut5_140b70b60 {
    SvEl5_140b70b60* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_140b70b60::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_140b70b60* buf = static_cast<SvEl5_140b70b60*>(sv_alloc6(ncap * sizeof(SvEl5_140b70b60), 11u, k_svf5_140b70b60, sv_fnv1a(k_svf5_140b70b60), 4294967290, 0));
    SvEl5_140b70b60* dst = buf;
    for (SvEl5_140b70b60* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_140b70b60(*p); }
    SvEl5_140b70b60* e2 = data + size;
    for (SvEl5_140b70b60* p = data; p != e2; ++p) { p->~SvEl5_140b70b60(); }
    if (!is_inline) { sv_free4(data, k_svf5_140b70b60, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_142501aa0[];
struct SvSub5_142501aa0_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_142501aa0_0& o);
    SvSub5_142501aa0_0(const SvSub5_142501aa0_0& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_142501aa0_0();
};
struct SvSub5_142501aa0_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_142501aa0_1& o);
    SvSub5_142501aa0_1(const SvSub5_142501aa0_1& o);
    ~SvSub5_142501aa0_1();
};
struct SvEl5_142501aa0 {
    unsigned int f_0;
    unsigned char f_4;
    unsigned char p_5[3];
    unsigned int f_8;
    unsigned int f_c;
    unsigned int f_10;
    unsigned int f_14;
    unsigned int f_18;
    unsigned int f_1c;
    unsigned int f_20;
    unsigned int f_24;
    unsigned int f_28;
    unsigned int f_2c;
    unsigned int f_30;
    unsigned int f_34;
    unsigned int f_38;
    unsigned int f_3c;
    unsigned char f_40;
    unsigned char p_41[7];
    SvSub5_142501aa0_0 sub0;
    SvSub5_142501aa0_1 sub1;
    unsigned char p_78[104];
    SvEl5_142501aa0(const SvEl5_142501aa0& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_14(o.f_14), f_18(o.f_18), f_1c(o.f_1c), f_20(o.f_20), f_24(o.f_24), f_28(o.f_28), f_2c(o.f_2c), f_30(o.f_30), f_34(o.f_34), f_38(o.f_38), f_3c(o.f_3c), f_40(o.f_40), sub0(o.sub0), sub1(o.sub1) {}
};
struct SvOut5_142501aa0 {
    SvEl5_142501aa0* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_142501aa0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_142501aa0* buf = static_cast<SvEl5_142501aa0*>(sv_alloc6(ncap * sizeof(SvEl5_142501aa0), 11u, k_svf5_142501aa0, sv_fnv1a(k_svf5_142501aa0), 4294967290, 0));
    SvEl5_142501aa0* dst = buf;
    for (SvEl5_142501aa0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_142501aa0(*p); }
    SvEl5_142501aa0* e2 = data + size;
    for (SvEl5_142501aa0* p = data; p != e2; ++p) { p->~SvEl5_142501aa0(); }
    if (!is_inline) { sv_free4(data, k_svf5_142501aa0, -6, 0); }
    data = buf; is_inline = 0;
}
} // namespace wow
