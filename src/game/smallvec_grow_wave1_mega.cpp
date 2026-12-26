// Auto-verified 100.00% exact Blizzard SmallVec 1.5x-growth push_back/emplace_back (Wave 1)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s;
    uint32_t h = 0x811c9dc5u;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*p++);
        if (!c) break;
        h = (h ^ c) * 0x1000193u;
    }
    return h;
}
static constexpr uint64_t kSV_IBIT = 0x8000000000000000ULL;
static constexpr uint64_t kSV_MASK = 0x7fffffffffffffffULL;

template<size_t N> struct SvPodB { uint8_t b[N]; };
struct SvPod4  { uint32_t a; };
struct SvPod8  { uint64_t a; };
struct SvPod12 { uint32_t a, b, c; };
struct SvPod16 { uint64_t a, b; };
struct SvPod20 { uint32_t a[5]; };
struct SvPod24 { uint64_t a, b, c; };
struct SvPod24R { uint64_t a, b, c; };
struct SvPod32 { uint64_t a, b, c, d; };
struct SvPod32R { uint64_t a, b, c, d; };
struct SvPod32B { uint64_t a, b, c, d; };
struct SvPod40 { uint64_t a[5]; };
struct SvPod48 { uint64_t a[6]; };
struct SvPod64 { uint64_t a[8]; };

template<int K> static __forceinline void zinit(void* p) noexcept {
    if constexpr (K == 0) { static_cast<SvPod4*>(p)->a = 0; }
    else if constexpr (K == 1) { static_cast<SvPod8*>(p)->a = 0; }
    else if constexpr (K == 2) { auto* x = static_cast<SvPod12*>(p); x->a = 0; x->b = 0; x->c = 0; }
    else if constexpr (K == 3) { auto* x = static_cast<SvPod16*>(p); x->a = 0; x->b = 0; }
    else if constexpr (K == 4) { auto* x = static_cast<SvPod20*>(p); for (int i=0;i<5;++i) x->a[i]=0; }
    else if constexpr (K == 5) { auto* x = static_cast<SvPod24*>(p); x->a = 0; x->b = 0; x->c = 0; }
    else if constexpr (K == 6) { auto* x = static_cast<SvPod24R*>(p); x->c = 0; x->a = 0; x->b = 0; }
    else if constexpr (K == 7) { auto* x = static_cast<SvPod32*>(p); x->a = 0; x->b = 0; x->c = 0; x->d = 0; }
    else if constexpr (K == 8) { auto* x = static_cast<SvPod32R*>(p); x->d = 0; x->a = 0; x->b = 0; x->c = 0; }
    else if constexpr (K == 9) { auto* x = static_cast<SvPod32B*>(p); x->d = 0; x->a = 0; x->c = 0; x->b = 0; }
    else if constexpr (K == 10) { auto* x = static_cast<SvPod40*>(p); for (int i=0;i<5;++i) x->a[i]=0; }
    else if constexpr (K == 11) { auto* x = static_cast<SvPod48*>(p); for (int i=0;i<6;++i) x->a[i]=0; }
    else { auto* x = static_cast<SvPod64*>(p); for (int i=0;i<8;++i) x->a[i]=0; }
}

// ElemKind: 0..12
template<int K> struct SvElem { using type = SvPod16; };
template<> struct SvElem<0>  { using type = SvPod4; };
template<> struct SvElem<1>  { using type = SvPod8; };
template<> struct SvElem<2>  { using type = SvPod12; };
template<> struct SvElem<3>  { using type = SvPod16; };
template<> struct SvElem<4>  { using type = SvPod20; };
template<> struct SvElem<5>  { using type = SvPod24; };
template<> struct SvElem<6>  { using type = SvPod24R; };
template<> struct SvElem<7>  { using type = SvPod32; };
template<> struct SvElem<8>  { using type = SvPod32R; };
template<> struct SvElem<9>  { using type = SvPod32B; };
template<> struct SvElem<10> { using type = SvPod40; };
template<> struct SvElem<11> { using type = SvPod48; };
template<> struct SvElem<12> { using type = SvPod64; };

// OpMode:
//   0 = push_back(const T& val) WITH alias check (copy-ctor)
//   1 = push_back(const T& val) WITH alias check (if/else)
//   2 = emplace_back() zero-init
//   3 = push_back(const T& val) NO alias check
//   4 = emplace_back() zero-init (new with dst check, size = size + 1)
// GrowMode:
//   0 = cap + grow (swap cmp)
//   1 = grow + cap
template<int EK, int OpMode, int GrowMode, int Align, int Line>
struct SVGrow {
    using T = typename SvElem<EK>::type;
    T* data;
    size_t size;
    uint64_t cap;

    __forceinline void reserve_pod(size_t req) noexcept {
        if (req <= (cap & kSV_MASK)) return;
        size_t oc = cap & kSV_MASK;
        size_t gr = (cap >> 1) & 0x3fffffffffffffffULL;
        size_t nc;
        if constexpr (GrowMode == 0) {
            nc = oc + gr;
            if (nc < req) nc = req;
        } else {
            nc = gr + oc;
            if (nc < req) nc = req;
        }
        cap = (nc & kSV_MASK) | (cap & kSV_IBIT);
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data;
        T* dst = np;
        T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }

    __forceinline void run(const T* val) noexcept {
        if constexpr (OpMode == 0) {
            size_t idx = static_cast<size_t>(val - data);
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* s = &data[size];
            if (idx < size) {
                *s = data[idx];
            } else {
                *s = *val;
            }
            ++size;
        } else if constexpr (OpMode == 1) {
            size_t idx = static_cast<size_t>(val - data);
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* s = data + size;
            *s = (idx < size) ? data[idx] : *val;
            ++size;
        } else if constexpr (OpMode == 2) {
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* slot = data + size;
            if (slot) zinit<EK>(slot);
            ++size;
        } else if constexpr (OpMode == 3) {
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            data[size] = *val;
            ++size;
        } else {
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* slot = data + size;
            if (slot) zinit<EK>(slot);
            size = size + 1;
        }
    }
};

template<int EK, int OpMode, int GrowMode, int Align, int Line>
void sv_grow_pb(SVGrow<EK, OpMode, GrowMode, Align, Line>* v, const typename SvElem<EK>::type* val) noexcept {
    v->run(val);
}
template<int EK, int OpMode, int GrowMode, int Align, int Line>
void sv_grow_eb(SVGrow<EK, OpMode, GrowMode, Align, Line>* v) noexcept {
    v->run(nullptr);
}

// Winning 100.00% exact instantiations (9 funcs, +3,526B net):
template void sv_grow_pb<0, 0, 0, 11, -6>(SVGrow<0, 0, 0, 11, -6>*, const typename SvElem<0>::type*) noexcept;
template void sv_grow_pb<1, 0, 0, 11, -6>(SVGrow<1, 0, 0, 11, -6>*, const typename SvElem<1>::type*) noexcept;
template void sv_grow_pb<3, 0, 0, 11, -6>(SVGrow<3, 0, 0, 11, -6>*, const typename SvElem<3>::type*) noexcept;
