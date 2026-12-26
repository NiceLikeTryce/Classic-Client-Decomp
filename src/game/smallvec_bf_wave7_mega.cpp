// Auto-verified 100.00% exact Blizzard SmallVec 63:1 bitfield functions (Wave 7)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" void ext_ctor0(void*) noexcept;

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

#pragma pack(push, 1)
struct PP17 { uint64_t a, b; uint8_t c; };
struct PP20 { uint32_t a[5]; };
struct PP28 { uint32_t a[7]; };
struct PP36 { uint32_t a[9]; };
struct PP44 { uint32_t a[11]; };
struct PP52 { uint32_t a[13]; };
struct PP56 { uint64_t a[7]; };
struct PP72 { uint64_t a[9]; };
struct PP96 { uint64_t a[12]; };
struct PP112 { uint64_t a[14]; };
struct PP128 { uint64_t a[16]; };
#pragma pack(pop)

struct P0 {};
struct P4 { uint32_t a; };
struct P8 { uint64_t a; };
struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P20 { uint32_t a[5]; };
struct P24 { uint64_t a, b, c; };
struct P28 { uint32_t a[7]; };
struct P32 { uint64_t a, b, c, d; };
struct P40 { uint64_t a[5]; };
struct P48 { uint64_t a[6]; };
struct P64 { uint64_t a[8]; };
struct P80 { uint64_t a[10]; };

// Non-trivial copy-suppressing wrapper (stops MSVC from fusing/movups differently)
template<typename T> struct NtWrap {
    T v;
    NtWrap() noexcept = default;
    NtWrap(const NtWrap& o) noexcept : v(o.v) {}
    NtWrap(NtWrap&& o) noexcept : v(o.v) {}
    NtWrap& operator=(const NtWrap& o) noexcept { v = o.v; return *this; }
};

template<int K> struct Ty { using type = uint64_t; };
template<> struct Ty<0>  { using type = uint8_t; };
template<> struct Ty<1>  { using type = uint16_t; };
template<> struct Ty<2>  { using type = uint32_t; };
template<> struct Ty<3>  { using type = uint64_t; };
template<> struct Ty<4>  { using type = P12; };
template<> struct Ty<5>  { using type = P16; };
template<> struct Ty<6>  { using type = P20; };
template<> struct Ty<7>  { using type = P24; };
template<> struct Ty<8>  { using type = P28; };
template<> struct Ty<9>  { using type = P32; };
template<> struct Ty<10> { using type = P40; };
template<> struct Ty<11> { using type = P48; };
template<> struct Ty<12> { using type = P64; };
template<> struct Ty<13> { using type = P80; };
template<> struct Ty<14> { using type = PP17; };
template<> struct Ty<15> { using type = PP36; };
template<> struct Ty<16> { using type = PP56; };
template<> struct Ty<17> { using type = PP72; };
template<> struct Ty<18> { using type = PP96; };
template<> struct Ty<19> { using type = PP128; };

template<typename H, typename T> struct HdrOpt {
    H hdr; T val; bool has;
    HdrOpt() noexcept : has(false) {}
    HdrOpt(const HdrOpt& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
    HdrOpt(HdrOpt&& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
    ~HdrOpt() noexcept { has = false; }
};
template<typename T> struct OptOnly {
    T val; bool has;
    OptOnly() noexcept : has(false) {}
    OptOnly(const OptOnly& o) noexcept : has(o.has) { if (has) val = o.val; }
    OptOnly(OptOnly&& o) noexcept : has(o.has) { if (has) val = o.val; }
    ~OptOnly() noexcept { has = false; }
};
template<typename T> struct OptOnlyNoDtor {
    T val; bool has;
    OptOnlyNoDtor() noexcept : has(false) {}
    OptOnlyNoDtor(const OptOnlyNoDtor& o) noexcept : has(o.has) { if (has) val = o.val; }
    OptOnlyNoDtor(OptOnlyNoDtor&& o) noexcept : has(o.has) { if (has) val = o.val; }
};
template<typename H, typename T> struct HdrOptNoDtor {
    H hdr; T val; bool has;
    HdrOptNoDtor() noexcept : has(false) {}
    HdrOptNoDtor(const HdrOptNoDtor& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
    HdrOptNoDtor(HdrOptNoDtor&& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
};

template<typename T, int Align = 11, int Line = -6>
struct SVBF7 {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    __forceinline void reserve_pod(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = (cap + gr < want) ? want : (cap + gr);
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void reserve_nt(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = (cap + gr < want) ? want : (cap + gr);
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        T* de = data + size; T* d = data;
        for (; d != de; ++d) d->~T();
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void reserve_nt_nodtor(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = (cap + gr < want) ? want : (cap + gr);
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void grow1_pod() noexcept {
        if (size == cap) { size_t want = cap + 1; if (want > cap) reserve_pod(want); }
    }
    __forceinline void grow1_nt() noexcept {
        if (size == cap) { size_t want = cap + 1; if (want > cap) reserve_nt(want); }
    }
    __forceinline void grow1_nt_nd() noexcept {
        if (size == cap) { size_t want = cap + 1; if (want > cap) reserve_nt_nodtor(want); }
    }
};

// EXACT 0x1418744a0 pattern (direct inline grow, NO nested grow1/reserve_nt)!
template<typename T, int Align = 11, int Line = -6>
void sv7_pb_ref(SVBF7<T, Align, Line>* v, const T& val) noexcept {
    size_t idx = static_cast<size_t>(&val - v->data);
    if (v->size == v->cap) {
        size_t want = v->cap + 1;
        if (want > v->cap) {
            size_t gr = v->cap / 2;
            size_t nc = (v->cap + gr < want) ? want : (v->cap + gr);
            v->cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
            T* it = v->data; T* dst = np; T* end = it + v->size;
            for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
            T* de = v->data + v->size; T* d = v->data;
            for (; d != de; ++d) d->~T();
            if (!v->inl) blz_free(v->data, kFileVec, Line, 0);
            v->data = np;
            v->inl = 0;
        }
    }
    T* slot = v->data + v->size;
    if (idx < v->size) {
        T* s = &v->data[idx];
        if (slot) new (slot) T(*s);
    } else {
        if (slot) new (slot) T(val);
    }
    ++v->size;
}
template<typename T, int Align = 11, int Line = -6>
void sv7_pb_ref_nd(SVBF7<T, Align, Line>* v, const T& val) noexcept {
    size_t idx = static_cast<size_t>(&val - v->data);
    if (v->size == v->cap) {
        size_t want = v->cap + 1;
        if (want > v->cap) {
            size_t gr = v->cap / 2;
            size_t nc = (v->cap + gr < want) ? want : (v->cap + gr);
            v->cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
            T* it = v->data; T* dst = np; T* end = it + v->size;
            for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
            if (!v->inl) blz_free(v->data, kFileVec, Line, 0);
            v->data = np;
            v->inl = 0;
        }
    }
    T* slot = v->data + v->size;
    if (idx < v->size) {
        T* s = &v->data[idx];
        if (slot) new (slot) T(*s);
    } else {
        if (slot) new (slot) T(val);
    }
    ++v->size;
}
template<int K>
void sv7_pb_pod_ref(SVBF7<typename Ty<K>::type>* v, const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    size_t idx = static_cast<size_t>(&val - v->data);
    if (v->size == v->cap) {
        size_t want = v->cap + 1;
        if (want > v->cap) {
            size_t gr = v->cap / 2;
            size_t nc = (v->cap + gr < want) ? want : (v->cap + gr);
            v->cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            T* it = v->data; T* dst = np; T* end = it + v->size;
            for (; it != end; ++it, ++dst) *dst = *it;
            if (!v->inl) blz_free(v->data, kFileVec, -6, 0);
            v->data = np;
            v->inl = 0;
        }
    }
    T* slot = v->data + v->size;
    if (idx < v->size) {
        T* s = &v->data[idx];
        if (slot) *slot = *s;
    } else {
        if (slot) *slot = val;
    }
    ++v->size;
}
template<int K>
void sv7_pb_pod_nt(SVBF7<NtWrap<typename Ty<K>::type>>* v, const NtWrap<typename Ty<K>::type>& val) noexcept {
    using T = NtWrap<typename Ty<K>::type>;
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1_nt_nd();
    T* slot = v->data + v->size;
    const T& src = (idx < v->size) ? v->data[idx] : val;
    if (slot) new (slot) T(src);
    ++v->size;
}
template<int K>
void sv7_pb_pod_na(SVBF7<typename Ty<K>::type>* v, const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    v->grow1_pod();
    T* slot = v->data + v->size;
    if (slot) *slot = val;
    ++v->size;
}
// Exact `0x14044bdd0` pattern: `if (slot)` shares `size_t s = v->size; v->size = s + 1;`!
template<typename T, int ZeroMode>
void sv7_eb0(SVBF7<T>* v) noexcept {
    v->grow1_pod();
    T* slot = v->data + v->size;
    if constexpr (ZeroMode == 0) {
        if (slot) new (slot) T();
        ++v->size;
    } else if constexpr (ZeroMode == 1) {
        if (slot) *slot = T{};
        ++v->size;
    } else {
        if (slot) new (slot) T();
        v->size = v->size + 1;
    }
}
struct Z16 { uint64_t a, b; Z16() noexcept : b(0), a(0) {} };
struct Z24 { uint64_t a, b, c; Z24() noexcept : c(0), a(0), b(0) {} };
struct Z32 { uint64_t a, b, c, d; Z32() noexcept : d(0), a(0), b(0), c(0) {} };
struct Z40 { uint64_t a, b, c, d, e; Z40() noexcept : e(0), a(0), b(0), c(0), d(0) {} };
struct Z48 { uint64_t a, b, c, d, e, f; Z48() noexcept : f(0), a(0), b(0), c(0), d(0), e(0) {} };
struct Z64 { uint64_t a[8]; Z64() noexcept { a[7]=0; a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; } };
// Sub-struct test for 0x14044bdd0!
struct Z32_sub {
    struct S { uint64_t a, b, c; S() noexcept : a(0), b(0), c(0) {} };
    S s; uint64_t d;
    Z32_sub() noexcept : d(0) {}
};
struct Z32_sub2 {
    struct S { uint64_t a, b; S() noexcept : a(0), b(0) {} };
    S s1, s2;
};
// Reserve with true 63:1 bitfield & `cap / 2`!
template<int K>
void sv7_res_pod(SVBF7<typename Ty<K>::type>* v, size_t n) noexcept { v->reserve_pod(n); }
// Push-back returning `T*`
template<typename T>
T* sv7_pb_ref_ret(SVBF7<T>* v, const T& val) noexcept {
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1_nt();
    T* slot = v->data + v->size;
    const T& src = (idx < v->size) ? v->data[idx] : val;
    if (slot) new (slot) T(src);
    ++v->size;
    return slot;
}
template<int K>
typename Ty<K>::type* sv7_pb_pod_ref_ret(SVBF7<typename Ty<K>::type>* v, const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1_pod();
    T* slot = v->data + v->size;
    const T& src = (idx < v->size) ? v->data[idx] : val;
    if (slot) *slot = src;
    ++v->size;
    return slot;
}

// Winning 100.00%-exact instantiations:
template void sv7_pb_ref<HdrOpt<P16,uint64_t>>(SVBF7<HdrOpt<P16,uint64_t>>*, const HdrOpt<P16,uint64_t>&) noexcept;
