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
extern const char k_svf5_140f8ac90[];
struct SvSub5_140f8ac90_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_140f8ac90_0& o);
    SvSub5_140f8ac90_0(const SvSub5_140f8ac90_0& o);
    ~SvSub5_140f8ac90_0() { if (!is_inline) { sv_free4(data, k_svf5_140f8ac90, -6, 0); } }
};
struct SvEl5_140f8ac90 {
    SvSub5_140f8ac90_0 sub0;
    unsigned char p_18[16];
    unsigned char f_28;
    unsigned char p_29[7];
    SvEl5_140f8ac90(const SvEl5_140f8ac90& o) : sub0(o.sub0), f_28(o.f_28) {}
};
struct SvOut5_140f8ac90 {
    SvEl5_140f8ac90* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_140f8ac90::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_140f8ac90* buf = static_cast<SvEl5_140f8ac90*>(sv_alloc6(ncap * sizeof(SvEl5_140f8ac90), 11u, k_svf5_140f8ac90, sv_fnv1a(k_svf5_140f8ac90), 4294967290, 0));
    SvEl5_140f8ac90* dst = buf;
    for (SvEl5_140f8ac90* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_140f8ac90(*p); }
    SvEl5_140f8ac90* e2 = data + size;
    for (SvEl5_140f8ac90* p = data; p != e2; ++p) { p->~SvEl5_140f8ac90(); }
    if (!is_inline) { sv_free4(data, k_svf5_140f8ac90, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_1417c9130[];
struct SvSub5_1417c9130_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1417c9130_0& o);
    SvSub5_1417c9130_0(const SvSub5_1417c9130_0& o);
    ~SvSub5_1417c9130_0() { if (!is_inline) { sv_free4(data, k_svf5_1417c9130, -6, 0); } }
};
struct SvSub5_1417c9130_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1417c9130_1& o);
    SvSub5_1417c9130_1(const SvSub5_1417c9130_1& o);
    ~SvSub5_1417c9130_1() { if (!is_inline) { sv_free4(data, k_svf5_1417c9130, -6, 0); } }
};
struct SvEl5_1417c9130 {
    SvSub5_1417c9130_0 sub0;
    unsigned char p_18[16];
    SvSub5_1417c9130_1 sub1;
    unsigned char p_40[16];
    unsigned char f_50;
    unsigned char p_51[3];
    unsigned int f_54;
    unsigned int f_58;
    unsigned char p_5c[4];
    SvEl5_1417c9130(const SvEl5_1417c9130& o) : sub0(o.sub0), sub1(o.sub1), f_50(o.f_50), f_54(o.f_54), f_58(o.f_58) {}
};
struct SvOut5_1417c9130 {
    SvEl5_1417c9130* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_1417c9130::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_1417c9130* buf = static_cast<SvEl5_1417c9130*>(sv_alloc6(ncap * sizeof(SvEl5_1417c9130), 11u, k_svf5_1417c9130, sv_fnv1a(k_svf5_1417c9130), 4294967290, 0));
    SvEl5_1417c9130* dst = buf;
    for (SvEl5_1417c9130* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_1417c9130(*p); }
    SvEl5_1417c9130* e2 = data + size;
    for (SvEl5_1417c9130* p = data; p != e2; ++p) { p->~SvEl5_1417c9130(); }
    if (!is_inline) { sv_free4(data, k_svf5_1417c9130, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_1417e9930[];
struct SvSub5_1417e9930_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1417e9930_0& o);
    SvSub5_1417e9930_0(const SvSub5_1417e9930_0& o);
    ~SvSub5_1417e9930_0() { if (!is_inline) { sv_free4(data, k_svf5_1417e9930, -6, 0); } }
};
struct SvSub5_1417e9930_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1417e9930_1& o);
    SvSub5_1417e9930_1(const SvSub5_1417e9930_1& o);
    ~SvSub5_1417e9930_1() { if (!is_inline) { sv_free4(data, k_svf5_1417e9930, -6, 0); } }
};
struct SvEl5_1417e9930 {
    SvSub5_1417e9930_0 sub0;
    unsigned char p_18[16];
    SvSub5_1417e9930_1 sub1;
    unsigned char p_40[16];
    SvEl5_1417e9930(const SvEl5_1417e9930& o) : sub0(o.sub0), sub1(o.sub1) {}
};
struct SvOut5_1417e9930 {
    SvEl5_1417e9930* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_1417e9930::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_1417e9930* buf = static_cast<SvEl5_1417e9930*>(sv_alloc6(ncap * sizeof(SvEl5_1417e9930), 11u, k_svf5_1417e9930, sv_fnv1a(k_svf5_1417e9930), 4294967290, 0));
    SvEl5_1417e9930* dst = buf;
    for (SvEl5_1417e9930* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_1417e9930(*p); }
    SvEl5_1417e9930* e2 = data + size;
    for (SvEl5_1417e9930* p = data; p != e2; ++p) { p->~SvEl5_1417e9930(); }
    if (!is_inline) { sv_free4(data, k_svf5_1417e9930, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_14186f390[];
struct SvSub5_14186f390_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_14186f390_0& o);
    SvSub5_14186f390_0(const SvSub5_14186f390_0& o);
    ~SvSub5_14186f390_0() { if (!is_inline) { sv_free4(data, k_svf5_14186f390, -6, 0); } }
};
struct SvEl5_14186f390 {
    SvSub5_14186f390_0 sub0;
    unsigned char p_18[16];
    unsigned int f_28;
    unsigned int f_2c;
    SvEl5_14186f390(const SvEl5_14186f390& o) : sub0(o.sub0), f_28(o.f_28), f_2c(o.f_2c) {}
};
struct SvOut5_14186f390 {
    SvEl5_14186f390* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_14186f390::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_14186f390* buf = static_cast<SvEl5_14186f390*>(sv_alloc6(ncap * sizeof(SvEl5_14186f390), 11u, k_svf5_14186f390, sv_fnv1a(k_svf5_14186f390), 4294967290, 0));
    SvEl5_14186f390* dst = buf;
    for (SvEl5_14186f390* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_14186f390(*p); }
    SvEl5_14186f390* e2 = data + size;
    for (SvEl5_14186f390* p = data; p != e2; ++p) { p->~SvEl5_14186f390(); }
    if (!is_inline) { sv_free4(data, k_svf5_14186f390, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_141909380[];
struct SvSub5_141909380_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_141909380_0& o);
    SvSub5_141909380_0(const SvSub5_141909380_0& o);
    ~SvSub5_141909380_0() { if (!is_inline) { sv_free4(data, k_svf5_141909380, -6, 0); } }
};
struct SvEl5_141909380 {
    SvSub5_141909380_0 sub0;
    unsigned char p_18[16];
    unsigned char f_28;
    unsigned char p_29[7];
    SvEl5_141909380(const SvEl5_141909380& o) : sub0(o.sub0), f_28(o.f_28) {}
};
struct SvOut5_141909380 {
    SvEl5_141909380* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_141909380::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_141909380* buf = static_cast<SvEl5_141909380*>(sv_alloc6(ncap * sizeof(SvEl5_141909380), 11u, k_svf5_141909380, sv_fnv1a(k_svf5_141909380), 4294967290, 0));
    SvEl5_141909380* dst = buf;
    for (SvEl5_141909380* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_141909380(*p); }
    SvEl5_141909380* e2 = data + size;
    for (SvEl5_141909380* p = data; p != e2; ++p) { p->~SvEl5_141909380(); }
    if (!is_inline) { sv_free4(data, k_svf5_141909380, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf5_1419340a0[];
struct SvSub5_1419340a0_0 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1419340a0_0& o);
    SvSub5_1419340a0_0(const SvSub5_1419340a0_0& o);
    ~SvSub5_1419340a0_0();
};
struct SvSub5_1419340a0_1 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1419340a0_1& o);
    SvSub5_1419340a0_1(const SvSub5_1419340a0_1& o);
    ~SvSub5_1419340a0_1();
};
struct SvSub5_1419340a0_2 {
    void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void move_from(const SvSub5_1419340a0_2& o);
    SvSub5_1419340a0_2(const SvSub5_1419340a0_2& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub5_1419340a0_2();
};
struct SvEl5_1419340a0 {
    unsigned long long f_0;
    SvSub5_1419340a0_0 sub0;
    unsigned char p_20[208];
    SvSub5_1419340a0_1 sub1;
    unsigned char p_108[472];
    SvSub5_1419340a0_2 sub2;
    SvEl5_1419340a0(const SvEl5_1419340a0& o) : f_0(o.f_0), sub0(o.sub0), sub1(o.sub1), sub2(o.sub2) {}
};
struct SvOut5_1419340a0 {
    SvEl5_1419340a0* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut5_1419340a0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl5_1419340a0* buf = static_cast<SvEl5_1419340a0*>(sv_alloc6(ncap * sizeof(SvEl5_1419340a0), 11u, k_svf5_1419340a0, sv_fnv1a(k_svf5_1419340a0), 4294967290, 0));
    SvEl5_1419340a0* dst = buf;
    for (SvEl5_1419340a0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl5_1419340a0(*p); }
    SvEl5_1419340a0* e2 = data + size;
    for (SvEl5_1419340a0* p = data; p != e2; ++p) { p->~SvEl5_1419340a0(); }
    if (!is_inline) { sv_free4(data, k_svf5_1419340a0, -6, 0); }
    data = buf; is_inline = 0;
}
} // namespace wow
