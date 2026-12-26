#include <type_traits>
// Auto-verified 100.00% exact Blizzard SmallVec 1.5x-growth emplace_back/resize/global push_back (Wave 4)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}
static constexpr uint64_t kSV_IBIT = 0x8000000000000000ULL;
static constexpr uint64_t kSV_MASK = 0x7fffffffffffffffULL;

struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P24 { uint64_t a, b, c; };
struct P32 { uint64_t a, b, c, d; };

template<int K> struct Ty { using type = uint64_t; };
template<> struct Ty<0> { using type = uint8_t; };
template<> struct Ty<1> { using type = uint16_t; };
template<> struct Ty<2> { using type = uint32_t; };
template<> struct Ty<3> { using type = uint64_t; };
template<> struct Ty<4> { using type = P12; };
template<> struct Ty<5> { using type = P16; };
template<> struct Ty<6> { using type = P24; };
template<> struct Ty<7> { using type = P32; };

template<typename T, int Align = 11, int Line = -6>
struct SVW4 {
    T* data;
    size_t size;
    uint64_t cap;

    __forceinline void reserve_pod(size_t req) noexcept {
        if (req <= (cap & kSV_MASK)) return;
        size_t oc = cap & kSV_MASK;
        size_t gr = (cap >> 1) & 0x3fffffffffffffffULL;
        size_t nc = oc + gr;
        if (nc < req) nc = req;
        cap = (nc & kSV_MASK) | (cap & kSV_IBIT);
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }
    __forceinline void grow1() noexcept {
        size_t c = cap & kSV_MASK;
        if (size == c) {
            size_t want = c + 1;
            if (want > c) reserve_pod(want);
        }
    }
};

template<int Ka, int Kb, int CtorMode = 0> struct PairAB {
    typename Ty<Ka>::type a;
    typename Ty<Kb>::type b;
    PairAB() noexcept = default;
    PairAB(const typename Ty<Ka>::type& a_, const typename Ty<Kb>::type& b_) noexcept : a(a_), b(b_) {}
};
template<int Ka, int Kb> struct PairAB_NT {
    typename Ty<Ka>::type a;
    typename Ty<Kb>::type b;
    PairAB_NT() noexcept = default;
    PairAB_NT(const PairAB_NT& o) noexcept : a(o.a), b(o.b) {}
    PairAB_NT(PairAB_NT&& o) noexcept : a(o.a), b(o.b) {}
    PairAB_NT(const typename Ty<Ka>::type& a_, const typename Ty<Kb>::type& b_) noexcept : a(a_), b(b_) {}
    PairAB_NT& operator=(const PairAB_NT& o) noexcept { a = o.a; b = o.b; return *this; }
};

template<int Ka, int Kb, int RetPtr, int Mode>
auto sv4_eb_rr(SVW4<PairAB<Ka, Kb>>* v, const typename Ty<Ka>::type& a, const typename Ty<Kb>::type& b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) {
        if constexpr (Mode == 0) { slot->a = a; slot->b = b; }
        else if constexpr (Mode == 1) { new (slot) PairAB<Ka, Kb>(a, b); }
        else { auto va = a; auto vb = b; slot->a = va; slot->b = vb; }
    }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr, int Mode>
auto sv4_eb_nt(SVW4<PairAB_NT<Ka, Kb>>* v, const typename Ty<Ka>::type& a, const typename Ty<Kb>::type& b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB_NT<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) {
        if constexpr (Mode == 0) { slot->a = a; slot->b = b; }
        else if constexpr (Mode == 1) { new (slot) PairAB_NT<Ka, Kb>(a, b); }
        else { auto va = a; auto vb = b; slot->a = va; slot->b = vb; }
    }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr>
auto sv4_eb_vv(SVW4<PairAB<Ka, Kb>>* v, typename Ty<Ka>::type a, typename Ty<Kb>::type b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) { slot->a = a; slot->b = b; }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr>
auto sv4_eb_rv(SVW4<PairAB<Ka, Kb>>* v, const typename Ty<Ka>::type& a, typename Ty<Kb>::type b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) { slot->a = a; slot->b = b; }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr>
auto sv4_eb_vr(SVW4<PairAB<Ka, Kb>>* v, typename Ty<Ka>::type a, const typename Ty<Kb>::type& b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) { slot->a = a; slot->b = b; }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int K>
void sv4_resize(SVW4<typename Ty<K>::type>* v, size_t n) noexcept {
    using T = typename Ty<K>::type;
    size_t sz = v->size;
    if (n < sz) {
        T* b = v->data + n;
        T* e = v->data + sz;
        for (; b != e; ++b) { /* trivial */ }
    } else if (n > sz) {
        v->reserve_pod(n);
        T* b = v->data + sz;
        T* e = v->data + n;
        for (; b != e; ++b) { if (b) *b = T{}; }
    }
    v->size = n;
}

template<int K>
void sv4_pb_val_alias(SVW4<typename Ty<K>::type>* v, typename Ty<K>::type val) noexcept {
    using T = typename Ty<K>::type;
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1();
    T* s = &v->data[v->size];
    if (idx < v->size) *s = v->data[idx];
    else *s = val;
    ++v->size;
}

// Winning 100.00% exact instantiations (4 funcs, +1,565B net):
template PairAB<2,2>* sv4_eb_rr<2,2,1,2>(SVW4<PairAB<2,2>>*, const typename Ty<2>::type&, const typename Ty<2>::type&) noexcept;
template PairAB_NT<3,0>* sv4_eb_nt<3,0,1,0>(SVW4<PairAB_NT<3,0>>*, const typename Ty<3>::type&, const typename Ty<0>::type&) noexcept;
template PairAB_NT<3,2>* sv4_eb_nt<3,2,1,0>(SVW4<PairAB_NT<3,2>>*, const typename Ty<3>::type&, const typename Ty<2>::type&) noexcept;
template PairAB_NT<3,3>* sv4_eb_nt<3,3,1,0>(SVW4<PairAB_NT<3,3>>*, const typename Ty<3>::type&, const typename Ty<3>::type&) noexcept;
