// Auto-matched SmallVec<T>::reserve(size_t new_cap) clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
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
struct SvIn_14086ee40 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void move_from(SvIn_14086ee40& o);
    SvIn_14086ee40(SvIn_14086ee40& o) : data(nullptr), size(0), cap(0), is_inline(0) { move_from(o); }
    ~SvIn_14086ee40() { if (!is_inline) { sv_free4(data, "D:\\sv_14086ee40.cpp", 255, 0); data = nullptr; } }
};
struct SvOut_14086ee40 {
    SvIn_14086ee40* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_14086ee40::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvIn_14086ee40* buf = static_cast<SvIn_14086ee40*>(sv_alloc6(ncap * sizeof(SvIn_14086ee40), 36u, "D:\\sv_14086ee40.cpp", sv_fnv1a("D:\\sv_14086ee40.cpp"), 251, 0));
    SvIn_14086ee40* dst = buf;
    for (SvIn_14086ee40* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvIn_14086ee40(*p); }
    SvIn_14086ee40* e2 = data + size;
    for (SvIn_14086ee40* p = data; p != e2; ++p) { p->~SvIn_14086ee40(); }
    if (!is_inline) { sv_free4(data, "D:\\sv_14086ee40.cpp", 255, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf_140de3ab0[];
struct SvSub_140de3ab0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad[0x10];
    SvSub_140de3ab0(const SvSub_140de3ab0& o);
    ~SvSub_140de3ab0() { if (!is_inline) sv_free4(data, "D:\\sv_140de3ab0.cpp", -6, 0); }
};
struct SvPair_140de3ab0 {
    SvSub_140de3ab0 sub;
    unsigned int tag;
    unsigned int pad2;
    SvPair_140de3ab0(const SvPair_140de3ab0& o) : sub(o.sub), tag(o.tag) {}
};
struct SvOut_140de3ab0 {
    SvPair_140de3ab0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_140de3ab0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvPair_140de3ab0* buf = static_cast<SvPair_140de3ab0*>(sv_alloc6(ncap * sizeof(SvPair_140de3ab0), 11u, k_svf_140de3ab0, sv_fnv1a(k_svf_140de3ab0), 4294967290, 0));
    SvPair_140de3ab0* dst = buf;
    for (SvPair_140de3ab0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvPair_140de3ab0(*p); }
    SvPair_140de3ab0* e2 = data + size;
    for (SvPair_140de3ab0* p = data; p != e2; ++p) { p->~SvPair_140de3ab0(); }
    if (!is_inline) { sv_free4(data, k_svf_140de3ab0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf_141908ff0[];
struct SvSub_141908ff0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad[0x10];
    SvSub_141908ff0(const SvSub_141908ff0& o);
    ~SvSub_141908ff0() { if (!is_inline) sv_free4(data, "D:\\sv_141908ff0.cpp", -6, 0); }
};
struct SvPair_141908ff0 {
    unsigned int tag;
    unsigned int pad0;
    SvSub_141908ff0 sub;
    SvPair_141908ff0(const SvPair_141908ff0& o) : tag(o.tag), sub(o.sub) {}
};
struct SvOut_141908ff0 {
    SvPair_141908ff0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_141908ff0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvPair_141908ff0* buf = static_cast<SvPair_141908ff0*>(sv_alloc6(ncap * sizeof(SvPair_141908ff0), 11u, k_svf_141908ff0, sv_fnv1a(k_svf_141908ff0), 4294967290, 0));
    SvPair_141908ff0* dst = buf;
    for (SvPair_141908ff0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvPair_141908ff0(*p); }
    SvPair_141908ff0* e2 = data + size;
    for (SvPair_141908ff0* p = data; p != e2; ++p) { p->~SvPair_141908ff0(); }
    if (!is_inline) { sv_free4(data, k_svf_141908ff0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf_141bc7b50[];
struct SvSub_141bc7b50 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad[0x10];
    SvSub_141bc7b50(const SvSub_141bc7b50& o);
    ~SvSub_141bc7b50() { if (!is_inline) sv_free4(data, "D:\\sv_141bc7b50.cpp", -6, 0); }
};
struct SvPair_141bc7b50 {
    unsigned int tag;
    unsigned int pad0;
    SvSub_141bc7b50 sub;
    SvPair_141bc7b50(const SvPair_141bc7b50& o) : tag(o.tag), sub(o.sub) {}
};
struct SvOut_141bc7b50 {
    SvPair_141bc7b50* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_141bc7b50::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvPair_141bc7b50* buf = static_cast<SvPair_141bc7b50*>(sv_alloc6(ncap * sizeof(SvPair_141bc7b50), 11u, k_svf_141bc7b50, sv_fnv1a(k_svf_141bc7b50), 4294967290, 0));
    SvPair_141bc7b50* dst = buf;
    for (SvPair_141bc7b50* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvPair_141bc7b50(*p); }
    SvPair_141bc7b50* e2 = data + size;
    for (SvPair_141bc7b50* p = data; p != e2; ++p) { p->~SvPair_141bc7b50(); }
    if (!is_inline) { sv_free4(data, k_svf_141bc7b50, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf_142433650[];
struct SvSub_142433650 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad[0x10];
    SvSub_142433650(const SvSub_142433650& o);
    ~SvSub_142433650() { if (!is_inline) sv_free4(data, "D:\\sv_142433650.cpp", -6, 0); }
};
struct SvPair_142433650 {
    SvSub_142433650 sub;
    unsigned int tag;
    unsigned int pad2;
    SvPair_142433650(const SvPair_142433650& o) : sub(o.sub), tag(o.tag) {}
};
struct SvOut_142433650 {
    SvPair_142433650* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_142433650::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvPair_142433650* buf = static_cast<SvPair_142433650*>(sv_alloc6(ncap * sizeof(SvPair_142433650), 11u, k_svf_142433650, sv_fnv1a(k_svf_142433650), 4294967290, 0));
    SvPair_142433650* dst = buf;
    for (SvPair_142433650* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvPair_142433650(*p); }
    SvPair_142433650* e2 = data + size;
    for (SvPair_142433650* p = data; p != e2; ++p) { p->~SvPair_142433650(); }
    if (!is_inline) { sv_free4(data, k_svf_142433650, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf_14248d0b0[];
struct SvSub_14248d0b0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad[0x10];
    SvSub_14248d0b0(const SvSub_14248d0b0& o);
    ~SvSub_14248d0b0() { if (!is_inline) sv_free4(data, "D:\\sv_14248d0b0.cpp", -6, 0); }
};
struct SvPair_14248d0b0 {
    SvSub_14248d0b0 sub;
    unsigned int tag;
    unsigned int pad2;
    SvPair_14248d0b0(const SvPair_14248d0b0& o) : sub(o.sub), tag(o.tag) {}
};
struct SvOut_14248d0b0 {
    SvPair_14248d0b0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_14248d0b0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvPair_14248d0b0* buf = static_cast<SvPair_14248d0b0*>(sv_alloc6(ncap * sizeof(SvPair_14248d0b0), 11u, k_svf_14248d0b0, sv_fnv1a(k_svf_14248d0b0), 4294967290, 0));
    SvPair_14248d0b0* dst = buf;
    for (SvPair_14248d0b0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvPair_14248d0b0(*p); }
    SvPair_14248d0b0* e2 = data + size;
    for (SvPair_14248d0b0* p = data; p != e2; ++p) { p->~SvPair_14248d0b0(); }
    if (!is_inline) { sv_free4(data, k_svf_14248d0b0, -6, 0); }
    data = buf; is_inline = 0;
}
extern const char k_svf_142490ca0[];
struct SvSub_142490ca0 {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    unsigned char pad[0x10];
    SvSub_142490ca0(const SvSub_142490ca0& o);
    ~SvSub_142490ca0() { if (!is_inline) sv_free4(data, "D:\\sv_142490ca0.cpp", -6, 0); }
};
struct SvPair_142490ca0 {
    unsigned int tag;
    unsigned int pad0;
    SvSub_142490ca0 sub;
    SvPair_142490ca0(const SvPair_142490ca0& o) : tag(o.tag), sub(o.sub) {}
};
struct SvOut_142490ca0 {
    SvPair_142490ca0* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvOut_142490ca0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvPair_142490ca0* buf = static_cast<SvPair_142490ca0*>(sv_alloc6(ncap * sizeof(SvPair_142490ca0), 11u, k_svf_142490ca0, sv_fnv1a(k_svf_142490ca0), 4294967290, 0));
    SvPair_142490ca0* dst = buf;
    for (SvPair_142490ca0* p = data, *e = data + size; p != e; ++dst, ++p) { if (dst) new (dst) SvPair_142490ca0(*p); }
    SvPair_142490ca0* e2 = data + size;
    for (SvPair_142490ca0* p = data; p != e2; ++p) { p->~SvPair_142490ca0(); }
    if (!is_inline) { sv_free4(data, k_svf_142490ca0, -6, 0); }
    data = buf; is_inline = 0;
}
} // namespace wow
