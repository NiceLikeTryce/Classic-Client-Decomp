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
extern const char k_svf2_14049b440[];
struct SvSub2_14049b440 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_14049b440& o);
    SvSub2_14049b440(const SvSub2_14049b440& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_14049b440() { if (!is_inline) { sv_free4(data, k_svf2_14049b440, -6, 0); data = nullptr; } }
};
struct SvEl2_14049b440 {
    unsigned long long f_0;
    unsigned int f_8;
    unsigned char p_c[4];
    SvSub2_14049b440 sub;
    SvEl2_14049b440(const SvEl2_14049b440& o) : f_0(o.f_0), f_8(o.f_8), sub(o.sub) {}
};
struct SvOut2_14049b440 {
    SvEl2_14049b440* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_14049b440::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_14049b440* buf = static_cast<SvEl2_14049b440*>(sv_alloc6(ncap * sizeof(SvEl2_14049b440), 11u, k_svf2_14049b440, sv_fnv1a(k_svf2_14049b440), 4294967290, 0));
    SvEl2_14049b440* dst = buf;
    for (SvEl2_14049b440* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_14049b440(*p); }
    SvEl2_14049b440* e2 = data + size;
    for (SvEl2_14049b440* p = data; p != e2; ++p) { p->~SvEl2_14049b440(); }
    if (!is_inline) { sv_free4(data, k_svf2_14049b440, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140b6dc20[];
struct SvSub2_140b6dc20 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140b6dc20& o);
    SvSub2_140b6dc20(const SvSub2_140b6dc20& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140b6dc20() { if (!is_inline) { sv_free4(data, k_svf2_140b6dc20, -6, 0); data = nullptr; } }
};
struct SvEl2_140b6dc20 {
    unsigned int f_0;
    unsigned int f_4;
    unsigned int f_8;
    unsigned int f_c;
    SvSub2_140b6dc20 sub;
    SvEl2_140b6dc20(const SvEl2_140b6dc20& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), sub(o.sub) {}
};
struct SvOut2_140b6dc20 {
    SvEl2_140b6dc20* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140b6dc20::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140b6dc20* buf = static_cast<SvEl2_140b6dc20*>(sv_alloc6(ncap * sizeof(SvEl2_140b6dc20), 11u, k_svf2_140b6dc20, sv_fnv1a(k_svf2_140b6dc20), 4294967290, 0));
    SvEl2_140b6dc20* dst = buf;
    for (SvEl2_140b6dc20* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140b6dc20(*p); }
    SvEl2_140b6dc20* e2 = data + size;
    for (SvEl2_140b6dc20* p = data; p != e2; ++p) { p->~SvEl2_140b6dc20(); }
    if (!is_inline) { sv_free4(data, k_svf2_140b6dc20, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140b6f170[];
struct SvSub2_140b6f170 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140b6f170& o);
    SvSub2_140b6f170(const SvSub2_140b6f170& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140b6f170() { if (!is_inline) { sv_free4(data, k_svf2_140b6f170, -6, 0); data = nullptr; } }
};
struct SvEl2_140b6f170 {
    unsigned int f_0;
    unsigned short f_4;
    unsigned char p_6[2];
    unsigned int f_8;
    unsigned char p_c[4];
    SvSub2_140b6f170 sub;
    SvEl2_140b6f170(const SvEl2_140b6f170& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), sub(o.sub) {}
};
struct SvOut2_140b6f170 {
    SvEl2_140b6f170* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140b6f170::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140b6f170* buf = static_cast<SvEl2_140b6f170*>(sv_alloc6(ncap * sizeof(SvEl2_140b6f170), 11u, k_svf2_140b6f170, sv_fnv1a(k_svf2_140b6f170), 4294967290, 0));
    SvEl2_140b6f170* dst = buf;
    for (SvEl2_140b6f170* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140b6f170(*p); }
    SvEl2_140b6f170* e2 = data + size;
    for (SvEl2_140b6f170* p = data; p != e2; ++p) { p->~SvEl2_140b6f170(); }
    if (!is_inline) { sv_free4(data, k_svf2_140b6f170, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140b70d70[];
struct SvSub2_140b70d70 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140b70d70& o);
    SvSub2_140b70d70(const SvSub2_140b70d70& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140b70d70() { if (!is_inline) { sv_free4(data, k_svf2_140b70d70, -6, 0); data = nullptr; } }
};
struct SvEl2_140b70d70 {
    unsigned int f_0;
    unsigned int f_4;
    unsigned int f_8;
    unsigned int f_c;
    unsigned int f_10;
    unsigned int f_14;
    unsigned int f_18;
    unsigned int f_1c;
    SvSub2_140b70d70 sub;
    SvEl2_140b70d70(const SvEl2_140b70d70& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_14(o.f_14), f_18(o.f_18), f_1c(o.f_1c), sub(o.sub) {}
};
struct SvOut2_140b70d70 {
    SvEl2_140b70d70* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140b70d70::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140b70d70* buf = static_cast<SvEl2_140b70d70*>(sv_alloc6(ncap * sizeof(SvEl2_140b70d70), 11u, k_svf2_140b70d70, sv_fnv1a(k_svf2_140b70d70), 4294967290, 0));
    SvEl2_140b70d70* dst = buf;
    for (SvEl2_140b70d70* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140b70d70(*p); }
    SvEl2_140b70d70* e2 = data + size;
    for (SvEl2_140b70d70* p = data; p != e2; ++p) { p->~SvEl2_140b70d70(); }
    if (!is_inline) { sv_free4(data, k_svf2_140b70d70, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140bcb160[];
struct SvSub2_140bcb160 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140bcb160& o);
    SvSub2_140bcb160(const SvSub2_140bcb160& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140bcb160() { if (!is_inline) { sv_free4(data, k_svf2_140bcb160, -6, 0); data = nullptr; } }
};
struct SvEl2_140bcb160 {
    unsigned int f_0;
    unsigned int f_4;
    unsigned int f_8;
    unsigned char f_c;
    unsigned char p_d[3];
    unsigned int f_10;
    unsigned char f_14;
    unsigned char p_15[3];
    SvSub2_140bcb160 sub;
    SvEl2_140bcb160(const SvEl2_140bcb160& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_14(o.f_14), sub(o.sub) {}
};
struct SvOut2_140bcb160 {
    SvEl2_140bcb160* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140bcb160::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140bcb160* buf = static_cast<SvEl2_140bcb160*>(sv_alloc6(ncap * sizeof(SvEl2_140bcb160), 11u, k_svf2_140bcb160, sv_fnv1a(k_svf2_140bcb160), 4294967290, 0));
    SvEl2_140bcb160* dst = buf;
    for (SvEl2_140bcb160* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140bcb160(*p); }
    SvEl2_140bcb160* e2 = data + size;
    for (SvEl2_140bcb160* p = data; p != e2; ++p) { p->~SvEl2_140bcb160(); }
    if (!is_inline) { sv_free4(data, k_svf2_140bcb160, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140bcb340[];
struct SvSub2_140bcb340 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140bcb340& o);
    SvSub2_140bcb340(const SvSub2_140bcb340& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140bcb340() { if (!is_inline) { sv_free4(data, k_svf2_140bcb340, -6, 0); data = nullptr; } }
};
struct SvEl2_140bcb340 {
    unsigned int f_0;
    unsigned char p_4[4];
    SvSub2_140bcb340 sub;
    unsigned int f_20;
    unsigned int f_24;
    unsigned int f_28;
    unsigned int f_2c;
    unsigned char f_30;
    unsigned char p_31[7];
    SvEl2_140bcb340(const SvEl2_140bcb340& o) : f_0(o.f_0), sub(o.sub), f_20(o.f_20), f_24(o.f_24), f_28(o.f_28), f_2c(o.f_2c), f_30(o.f_30) {}
};
struct SvOut2_140bcb340 {
    SvEl2_140bcb340* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140bcb340::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140bcb340* buf = static_cast<SvEl2_140bcb340*>(sv_alloc6(ncap * sizeof(SvEl2_140bcb340), 11u, k_svf2_140bcb340, sv_fnv1a(k_svf2_140bcb340), 4294967290, 0));
    SvEl2_140bcb340* dst = buf;
    for (SvEl2_140bcb340* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140bcb340(*p); }
    SvEl2_140bcb340* e2 = data + size;
    for (SvEl2_140bcb340* p = data; p != e2; ++p) { p->~SvEl2_140bcb340(); }
    if (!is_inline) { sv_free4(data, k_svf2_140bcb340, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140c0f970[];
struct SvSub2_140c0f970 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140c0f970& o);
    SvSub2_140c0f970(const SvSub2_140c0f970& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140c0f970() { if (!is_inline) { sv_free4(data, k_svf2_140c0f970, -6, 0); data = nullptr; } }
};
struct SvEl2_140c0f970 {
    unsigned int f_0;
    unsigned int f_4;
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
    SvSub2_140c0f970 sub;
    unsigned char f_48;
    unsigned char p_49[7];
    SvEl2_140c0f970(const SvEl2_140c0f970& o) : f_0(o.f_0), f_4(o.f_4), f_8(o.f_8), f_c(o.f_c), f_10(o.f_10), f_14(o.f_14), f_18(o.f_18), f_1c(o.f_1c), f_20(o.f_20), f_24(o.f_24), f_28(o.f_28), f_2c(o.f_2c), sub(o.sub), f_48(o.f_48) {}
};
struct SvOut2_140c0f970 {
    SvEl2_140c0f970* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140c0f970::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140c0f970* buf = static_cast<SvEl2_140c0f970*>(sv_alloc6(ncap * sizeof(SvEl2_140c0f970), 11u, k_svf2_140c0f970, sv_fnv1a(k_svf2_140c0f970), 4294967290, 0));
    SvEl2_140c0f970* dst = buf;
    for (SvEl2_140c0f970* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140c0f970(*p); }
    SvEl2_140c0f970* e2 = data + size;
    for (SvEl2_140c0f970* p = data; p != e2; ++p) { p->~SvEl2_140c0f970(); }
    if (!is_inline) { sv_free4(data, k_svf2_140c0f970, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140c46f70[];
struct SvSub2_140c46f70 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140c46f70& o);
    SvSub2_140c46f70(const SvSub2_140c46f70& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140c46f70() { if (!is_inline) { sv_free4(data, k_svf2_140c46f70, -6, 0); data = nullptr; } }
};
struct SvEl2_140c46f70 {
    unsigned int f_0;
    unsigned int f_4;
    SvSub2_140c46f70 sub;
    unsigned long long f_20;
    unsigned int f_28;
    unsigned int f_2c;
    unsigned long long f_30;
    SvEl2_140c46f70(const SvEl2_140c46f70& o) : f_0(o.f_0), f_4(o.f_4), sub(o.sub), f_20(o.f_20), f_28(o.f_28), f_2c(o.f_2c), f_30(o.f_30) {}
};
struct SvOut2_140c46f70 {
    SvEl2_140c46f70* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140c46f70::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140c46f70* buf = static_cast<SvEl2_140c46f70*>(sv_alloc6(ncap * sizeof(SvEl2_140c46f70), 11u, k_svf2_140c46f70, sv_fnv1a(k_svf2_140c46f70), 4294967290, 0));
    SvEl2_140c46f70* dst = buf;
    for (SvEl2_140c46f70* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140c46f70(*p); }
    SvEl2_140c46f70* e2 = data + size;
    for (SvEl2_140c46f70* p = data; p != e2; ++p) { p->~SvEl2_140c46f70(); }
    if (!is_inline) { sv_free4(data, k_svf2_140c46f70, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf2_140c56490[];
struct SvSub2_140c56490 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(const SvSub2_140c56490& o);
    SvSub2_140c56490(const SvSub2_140c56490& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvSub2_140c56490();
};
struct SvEl2_140c56490 {
    unsigned int f_0;
    unsigned short f_4;
    unsigned short f_6;
    unsigned short f_8;
    unsigned char f_a;
    unsigned char f_b;
    unsigned char f_c;
    unsigned char p_d[3];
    SvSub2_140c56490 sub;
    SvEl2_140c56490(const SvEl2_140c56490& o) : f_0(o.f_0), f_4(o.f_4), f_6(o.f_6), f_8(o.f_8), f_a(o.f_a), f_b(o.f_b), f_c(o.f_c), sub(o.sub) {}
};
struct SvOut2_140c56490 {
    SvEl2_140c56490* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut2_140c56490::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvEl2_140c56490* buf = static_cast<SvEl2_140c56490*>(sv_alloc6(ncap * sizeof(SvEl2_140c56490), 11u, k_svf2_140c56490, sv_fnv1a(k_svf2_140c56490), 4294967290, 0));
    SvEl2_140c56490* dst = buf;
    for (SvEl2_140c56490* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvEl2_140c56490(*p); }
    SvEl2_140c56490* e2 = data + size;
    for (SvEl2_140c56490* p = data; p != e2; ++p) { p->~SvEl2_140c56490(); }
    if (!is_inline) { sv_free4(data, k_svf2_140c56490, -6, 0); }
    data = buf; is_inline = 0;
}
} // namespace wow
