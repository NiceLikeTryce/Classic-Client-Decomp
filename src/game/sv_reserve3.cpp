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
extern const char k_svf2_140b6b7f0[];
struct SvSub2_140b6b7f0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140b6b7f0& o);
    SvSub2_140b6b7f0(const SvSub2_140b6b7f0& o);
    ~SvSub2_140b6b7f0();
};
struct SvEl2_140b6b7f0 {
    unsigned int f_0;
    unsigned int f_4;
    SvSub2_140b6b7f0 sub;
    unsigned char p_20[96];
    unsigned int f_80;
    unsigned char p_84[4];
    unsigned long long f_88;
    unsigned long long f_90;
    unsigned long long f_98;
    unsigned int f_a0;
    unsigned char f_a4;
    unsigned char p_a5[3];
    unsigned int f_a8;
    unsigned char p_ac[4];
    SvEl2_140b6b7f0(const SvEl2_140b6b7f0& o) : f_0(o.f_0), f_4(o.f_4), sub(o.sub), f_80(o.f_80), f_88(o.f_88), f_90(o.f_90), f_98(o.f_98), f_a0(o.f_a0), f_a4(o.f_a4), f_a8(o.f_a8) {}
};
struct SvOut2_140b6b7f0 {
    SvEl2_140b6b7f0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140b6b7f0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140b6b7f0* buf = static_cast<SvEl2_140b6b7f0*>(sv_alloc6(ncap * sizeof(SvEl2_140b6b7f0), 11u, k_svf2_140b6b7f0, sv_fnv1a(k_svf2_140b6b7f0), 4294967290, 0));
    SvEl2_140b6b7f0* dst = buf;
    for (SvEl2_140b6b7f0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140b6b7f0(*p); }
    SvEl2_140b6b7f0* e2 = data + size;
    for (SvEl2_140b6b7f0* p = data; p != e2; ++p) { p->~SvEl2_140b6b7f0(); }
    if (!is_inline) { sv_free4(data, k_svf2_140b6b7f0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140b6da20[];
struct SvSub2_140b6da20 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140b6da20& o);
    SvSub2_140b6da20(const SvSub2_140b6da20& o);
    ~SvSub2_140b6da20();
};
struct SvEl2_140b6da20 {
    unsigned int f_0;
    unsigned int f_4;
    SvSub2_140b6da20 sub;
    unsigned char p_20[96];
    unsigned int f_80;
    unsigned char p_84[4];
    unsigned long long f_88;
    unsigned int f_90;
    unsigned int f_94;
    unsigned int f_98;
    unsigned int f_9c;
    unsigned char f_a0;
    unsigned char f_a1;
    unsigned char f_a2;
    unsigned char p_a3[5];
    SvEl2_140b6da20(const SvEl2_140b6da20& o) : f_0(o.f_0), f_4(o.f_4), sub(o.sub), f_80(o.f_80), f_88(o.f_88), f_90(o.f_90), f_94(o.f_94), f_98(o.f_98), f_9c(o.f_9c), f_a0(o.f_a0), f_a1(o.f_a1), f_a2(o.f_a2) {}
};
struct SvOut2_140b6da20 {
    SvEl2_140b6da20* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140b6da20::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140b6da20* buf = static_cast<SvEl2_140b6da20*>(sv_alloc6(ncap * sizeof(SvEl2_140b6da20), 11u, k_svf2_140b6da20, sv_fnv1a(k_svf2_140b6da20), 4294967290, 0));
    SvEl2_140b6da20* dst = buf;
    for (SvEl2_140b6da20* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140b6da20(*p); }
    SvEl2_140b6da20* e2 = data + size;
    for (SvEl2_140b6da20* p = data; p != e2; ++p) { p->~SvEl2_140b6da20(); }
    if (!is_inline) { sv_free4(data, k_svf2_140b6da20, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140b6ed30[];
struct SvSub2_140b6ed30 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140b6ed30& o);
    SvSub2_140b6ed30(const SvSub2_140b6ed30& o);
    ~SvSub2_140b6ed30();
};
struct SvEl2_140b6ed30 {
    unsigned int f_0;
    unsigned int f_4;
    unsigned int f_8;
    unsigned char f_c;
    unsigned char f_d;
    unsigned char f_e;
    unsigned char p_f[1];
    SvSub2_140b6ed30 sub;
    unsigned char p_28[96];
    SvEl2_140b6ed30(const SvEl2_140b6ed30& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_d(o.f_d), f_e(o.f_e), sub(o.sub) {}
};
struct SvOut2_140b6ed30 {
    SvEl2_140b6ed30* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140b6ed30::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140b6ed30* buf = static_cast<SvEl2_140b6ed30*>(sv_alloc6(ncap * sizeof(SvEl2_140b6ed30), 11u, k_svf2_140b6ed30, sv_fnv1a(k_svf2_140b6ed30), 4294967290, 0));
    SvEl2_140b6ed30* dst = buf;
    for (SvEl2_140b6ed30* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140b6ed30(*p); }
    SvEl2_140b6ed30* e2 = data + size;
    for (SvEl2_140b6ed30* p = data; p != e2; ++p) { p->~SvEl2_140b6ed30(); }
    if (!is_inline) { sv_free4(data, k_svf2_140b6ed30, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140c56660[];
struct SvSub2_140c56660 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140c56660& o);
    SvSub2_140c56660(const SvSub2_140c56660& o);
    ~SvSub2_140c56660();
};
struct SvEl2_140c56660 {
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
    unsigned char p_3c[4];
    SvSub2_140c56660 sub;
    unsigned char p_58[176];
    unsigned int f_108;
    unsigned int f_10c;
    SvEl2_140c56660(const SvEl2_140c56660& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_14(o.f_14), f_18(o.f_18), f_1c(o.f_1c), f_20(o.f_20), f_24(o.f_24), f_28(o.f_28), f_2c(o.f_2c), f_30(o.f_30), f_34(o.f_34), f_38(o.f_38), sub(o.sub), f_108(o.f_108), f_10c(o.f_10c) {}
};
struct SvOut2_140c56660 {
    SvEl2_140c56660* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140c56660::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140c56660* buf = static_cast<SvEl2_140c56660*>(sv_alloc6(ncap * sizeof(SvEl2_140c56660), 11u, k_svf2_140c56660, sv_fnv1a(k_svf2_140c56660), 4294967290, 0));
    SvEl2_140c56660* dst = buf;
    for (SvEl2_140c56660* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140c56660(*p); }
    SvEl2_140c56660* e2 = data + size;
    for (SvEl2_140c56660* p = data; p != e2; ++p) { p->~SvEl2_140c56660(); }
    if (!is_inline) { sv_free4(data, k_svf2_140c56660, -6, 0); }
    data = buf; is_inline = 0;
}
struct SvDbl_1417a1740_4 { float a, b; };
extern const char k_svf2_1417a1740[];
struct SvSub2_1417a1740 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_1417a1740& o);
    SvSub2_1417a1740(const SvSub2_1417a1740& o);
    ~SvSub2_1417a1740() { if (!is_inline) { sv_free4(data, k_svf2_1417a1740, -6, 0); } }
};
struct SvEl2_1417a1740 {
    unsigned int f_0;
    SvDbl_1417a1740_4 f_4;
    unsigned char p_c[4];
    unsigned long long f_10;
    SvSub2_1417a1740 sub;
    unsigned char p_30[16];
    unsigned int f_40;
    unsigned char p_44[4];
    SvEl2_1417a1740(const SvEl2_1417a1740& o) : f_0(o.f_0), f_4(o.f_4), f_10(o.f_10), sub(o.sub), f_40(o.f_40) {}
};
struct SvOut2_1417a1740 {
    SvEl2_1417a1740* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_1417a1740::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_1417a1740* buf = static_cast<SvEl2_1417a1740*>(sv_alloc6(ncap * sizeof(SvEl2_1417a1740), 11u, k_svf2_1417a1740, sv_fnv1a(k_svf2_1417a1740), 4294967290, 0));
    SvEl2_1417a1740* dst = buf;
    for (SvEl2_1417a1740* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_1417a1740(*p); }
    SvEl2_1417a1740* e2 = data + size;
    for (SvEl2_1417a1740* p = data; p != e2; ++p) { p->~SvEl2_1417a1740(); }
    if (!is_inline) { sv_free4(data, k_svf2_1417a1740, -6, 0); }
    data = buf; is_inline = 0;
}
} // namespace wow
