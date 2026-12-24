// Auto-matched scalar SmallVec<T>::reserve(new_cap) clones (MSVC 14.28.29910)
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
struct SvSc16 { unsigned long long a, b; };
struct SvSc24 { unsigned long long a, b, c; };
struct SvSc32 { unsigned long long a, b, c, d; };
extern const char k_svsf_140299540[];
struct SvScOut_140299540 {
    unsigned int* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140299540::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned int* buf = static_cast<unsigned int*>(sv_alloc6(ncap * sizeof(unsigned int), 11u, k_svsf_140299540, sv_fnv1a(k_svsf_140299540), 4294967290, 0));
    unsigned int* dst = buf;
    for (unsigned int* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140299540, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1403f1100[];
struct SvScOut_1403f1100 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1403f1100::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1403f1100, sv_fnv1a(k_svsf_1403f1100), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1403f1100, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140403880[];
struct SvScOut_140403880 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140403880::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140403880, sv_fnv1a(k_svsf_140403880), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140403880, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1404039b0[];
struct SvScOut_1404039b0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1404039b0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1404039b0, sv_fnv1a(k_svsf_1404039b0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1404039b0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14041f3c0[];
struct SvScOut_14041f3c0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14041f3c0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14041f3c0, sv_fnv1a(k_svsf_14041f3c0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14041f3c0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14041f4f0[];
struct SvScOut_14041f4f0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14041f4f0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14041f4f0, sv_fnv1a(k_svsf_14041f4f0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14041f4f0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14041f620[];
struct SvScOut_14041f620 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14041f620::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14041f620, sv_fnv1a(k_svsf_14041f620), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14041f620, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140447630[];
struct SvScOut_140447630 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140447630::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140447630, sv_fnv1a(k_svsf_140447630), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140447630, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140447760[];
struct SvScOut_140447760 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140447760::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140447760, sv_fnv1a(k_svsf_140447760), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140447760, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140471860[];
struct SvScOut_140471860 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140471860::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140471860, sv_fnv1a(k_svsf_140471860), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140471860, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140471ae0[];
struct SvScOut_140471ae0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140471ae0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140471ae0, sv_fnv1a(k_svsf_140471ae0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140471ae0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140471c10[];
struct SvScOut_140471c10 {
    unsigned int* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140471c10::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned int* buf = static_cast<unsigned int*>(sv_alloc6(ncap * sizeof(unsigned int), 11u, k_svsf_140471c10, sv_fnv1a(k_svsf_140471c10), 4294967290, 0));
    unsigned int* dst = buf;
    for (unsigned int* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140471c10, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140471d40[];
struct SvScOut_140471d40 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140471d40::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140471d40, sv_fnv1a(k_svsf_140471d40), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140471d40, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140471e70[];
struct SvScOut_140471e70 {
    unsigned int* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140471e70::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned int* buf = static_cast<unsigned int*>(sv_alloc6(ncap * sizeof(unsigned int), 11u, k_svsf_140471e70, sv_fnv1a(k_svsf_140471e70), 4294967290, 0));
    unsigned int* dst = buf;
    for (unsigned int* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140471e70, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14049b310[];
struct SvScOut_14049b310 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14049b310::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14049b310, sv_fnv1a(k_svsf_14049b310), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14049b310, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1404c45d0[];
struct SvScOut_1404c45d0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1404c45d0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1404c45d0, sv_fnv1a(k_svsf_1404c45d0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1404c45d0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1404ccd80[];
struct SvScOut_1404ccd80 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1404ccd80::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1404ccd80, sv_fnv1a(k_svsf_1404ccd80), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1404ccd80, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1405b7ca0[];
struct SvScOut_1405b7ca0 {
    SvSc24* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1405b7ca0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    SvSc24* buf = static_cast<SvSc24*>(sv_alloc6(ncap * sizeof(SvSc24), 11u, k_svsf_1405b7ca0, sv_fnv1a(k_svsf_1405b7ca0), 4294967290, 0));
    SvSc24* dst = buf;
    for (SvSc24* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1405b7ca0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1406ca610[];
struct SvScOut_1406ca610 {
    unsigned short* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1406ca610::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned short* buf = static_cast<unsigned short*>(sv_alloc6(ncap * sizeof(unsigned short), 11u, k_svsf_1406ca610, sv_fnv1a(k_svsf_1406ca610), 4294967290, 0));
    unsigned short* dst = buf;
    for (unsigned short* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1406ca610, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1406ca750[];
struct SvScOut_1406ca750 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1406ca750::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1406ca750, sv_fnv1a(k_svsf_1406ca750), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1406ca750, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1406d8700[];
struct SvScOut_1406d8700 {
    unsigned int* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1406d8700::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned int* buf = static_cast<unsigned int*>(sv_alloc6(ncap * sizeof(unsigned int), 11u, k_svsf_1406d8700, sv_fnv1a(k_svsf_1406d8700), 4294967290, 0));
    unsigned int* dst = buf;
    for (unsigned int* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1406d8700, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14070a0b0[];
struct SvScOut_14070a0b0 {
    unsigned int* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14070a0b0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned int* buf = static_cast<unsigned int*>(sv_alloc6(ncap * sizeof(unsigned int), 11u, k_svsf_14070a0b0, sv_fnv1a(k_svsf_14070a0b0), 4294967290, 0));
    unsigned int* dst = buf;
    for (unsigned int* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14070a0b0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14086ea30[];
struct SvScOut_14086ea30 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14086ea30::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14086ea30, sv_fnv1a(k_svsf_14086ea30), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14086ea30, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140887ba0[];
struct SvScOut_140887ba0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140887ba0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140887ba0, sv_fnv1a(k_svsf_140887ba0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140887ba0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1408c7640[];
struct SvScOut_1408c7640 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1408c7640::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1408c7640, sv_fnv1a(k_svsf_1408c7640), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1408c7640, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1408ff760[];
struct SvScOut_1408ff760 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1408ff760::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1408ff760, sv_fnv1a(k_svsf_1408ff760), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1408ff760, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1409ad470[];
struct SvScOut_1409ad470 {
    unsigned int* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1409ad470::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned int* buf = static_cast<unsigned int*>(sv_alloc6(ncap * sizeof(unsigned int), 11u, k_svsf_1409ad470, sv_fnv1a(k_svsf_1409ad470), 4294967290, 0));
    unsigned int* dst = buf;
    for (unsigned int* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1409ad470, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1409f29f0[];
struct SvScOut_1409f29f0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1409f29f0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1409f29f0, sv_fnv1a(k_svsf_1409f29f0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1409f29f0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_140aae040[];
struct SvScOut_140aae040 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_140aae040::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_140aae040, sv_fnv1a(k_svsf_140aae040), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_140aae040, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1410ed840[];
struct SvScOut_1410ed840 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1410ed840::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1410ed840, sv_fnv1a(k_svsf_1410ed840), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1410ed840, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1410ed970[];
struct SvScOut_1410ed970 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1410ed970::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1410ed970, sv_fnv1a(k_svsf_1410ed970), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1410ed970, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_141105b40[];
struct SvScOut_141105b40 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_141105b40::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_141105b40, sv_fnv1a(k_svsf_141105b40), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_141105b40, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14116a150[];
struct SvScOut_14116a150 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14116a150::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14116a150, sv_fnv1a(k_svsf_14116a150), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14116a150, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_141181070[];
struct SvScOut_141181070 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_141181070::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_141181070, sv_fnv1a(k_svsf_141181070), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_141181070, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1412a2d70[];
struct SvScOut_1412a2d70 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1412a2d70::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1412a2d70, sv_fnv1a(k_svsf_1412a2d70), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1412a2d70, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14136a7a0[];
struct SvScOut_14136a7a0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14136a7a0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14136a7a0, sv_fnv1a(k_svsf_14136a7a0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14136a7a0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14136a8d0[];
struct SvScOut_14136a8d0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14136a8d0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14136a8d0, sv_fnv1a(k_svsf_14136a8d0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14136a8d0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1414c7760[];
struct SvScOut_1414c7760 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1414c7760::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1414c7760, sv_fnv1a(k_svsf_1414c7760), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1414c7760, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1414d3a40[];
struct SvScOut_1414d3a40 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1414d3a40::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1414d3a40, sv_fnv1a(k_svsf_1414d3a40), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1414d3a40, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1414d3b70[];
struct SvScOut_1414d3b70 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1414d3b70::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1414d3b70, sv_fnv1a(k_svsf_1414d3b70), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1414d3b70, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1416648d0[];
struct SvScOut_1416648d0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1416648d0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1416648d0, sv_fnv1a(k_svsf_1416648d0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1416648d0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14166c230[];
struct SvScOut_14166c230 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14166c230::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14166c230, sv_fnv1a(k_svsf_14166c230), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14166c230, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_141720710[];
struct SvScOut_141720710 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_141720710::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_141720710, sv_fnv1a(k_svsf_141720710), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_141720710, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1418f6200[];
struct SvScOut_1418f6200 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1418f6200::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1418f6200, sv_fnv1a(k_svsf_1418f6200), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1418f6200, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_141aa41d0[];
struct SvScOut_141aa41d0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_141aa41d0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_141aa41d0, sv_fnv1a(k_svsf_141aa41d0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_141aa41d0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_141aa4300[];
struct SvScOut_141aa4300 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_141aa4300::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_141aa4300, sv_fnv1a(k_svsf_141aa4300), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_141aa4300, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14220dec0[];
struct SvScOut_14220dec0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14220dec0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14220dec0, sv_fnv1a(k_svsf_14220dec0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14220dec0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14220dff0[];
struct SvScOut_14220dff0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14220dff0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14220dff0, sv_fnv1a(k_svsf_14220dff0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14220dff0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14220e120[];
struct SvScOut_14220e120 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14220e120::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14220e120, sv_fnv1a(k_svsf_14220e120), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14220e120, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_14220e250[];
struct SvScOut_14220e250 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_14220e250::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_14220e250, sv_fnv1a(k_svsf_14220e250), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_14220e250, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_1422339c0[];
struct SvScOut_1422339c0 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_1422339c0::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_1422339c0, sv_fnv1a(k_svsf_1422339c0), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_1422339c0, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_142490b70[];
struct SvScOut_142490b70 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_142490b70::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_142490b70, sv_fnv1a(k_svsf_142490b70), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_142490b70, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_142514210[];
struct SvScOut_142514210 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_142514210::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_142514210, sv_fnv1a(k_svsf_142514210), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_142514210, -6, 0);
    data = buf;
    is_inline = 0;
}
extern const char k_svsf_142555600[];
struct SvScOut_142555600 {
    unsigned long long* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    void reserve(unsigned long long new_cap);
};
void SvScOut_142555600::reserve(unsigned long long new_cap) {
    if (new_cap <= cap) return;
    unsigned long long grow = cap + (cap >> 1);
    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;
    cap = ncap;
    unsigned long long* buf = static_cast<unsigned long long*>(sv_alloc6(ncap * sizeof(unsigned long long), 11u, k_svsf_142555600, sv_fnv1a(k_svsf_142555600), 4294967290, 0));
    unsigned long long* dst = buf;
    for (unsigned long long* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;
    if (!is_inline) sv_free4(data, k_svsf_142555600, -6, 0);
    data = buf;
    is_inline = 0;
}
} // namespace wow
