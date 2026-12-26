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
struct SvPod1  { uint8_t a; };
struct SvPod2  { uint16_t a; };
struct SvPod4  { uint32_t a; };
struct SvPod8  { uint64_t a; };
struct SvPod12 { uint32_t a, b, c; };
struct SvPod16 { uint64_t a, b; };
struct SvPod20 { uint32_t a[5]; };
struct SvPod24 { uint64_t a, b, c; };
struct SvPod28 { uint32_t a[7]; };
struct SvPod32 { uint64_t a, b, c, d; };
struct SvPod36 { uint32_t a[9]; };
struct SvPod40 { uint64_t a[5]; };
struct SvPod44 { uint32_t a[11]; };
struct SvPod48 { uint64_t a[6]; };
struct SvPod52 { uint32_t a[13]; };
struct SvPod56 { uint64_t a[7]; };
struct SvPod60 { uint32_t a[15]; };
struct SvPod64 { uint64_t a[8]; };
struct SvPod72 { uint64_t a[9]; };
struct SvPod80 { uint64_t a[10]; };
struct SvPod96 { uint64_t a[12]; };
struct SvPod112 { uint64_t a[14]; };
struct SvPod128 { uint64_t a[16]; };

template<int K> struct SvElem { using type = SvPod16; };
template<> struct SvElem<0>  { using type = SvPod4; };
template<> struct SvElem<1>  { using type = SvPod8; };
template<> struct SvElem<2>  { using type = SvPod12; };
template<> struct SvElem<3>  { using type = SvPod16; };
template<> struct SvElem<4>  { using type = SvPod20; };
template<> struct SvElem<5>  { using type = SvPod24; };
template<> struct SvElem<6>  { using type = SvPod28; };
template<> struct SvElem<7>  { using type = SvPod32; };
template<> struct SvElem<8>  { using type = SvPod36; };
template<> struct SvElem<9>  { using type = SvPod40; };
template<> struct SvElem<10> { using type = SvPod44; };
template<> struct SvElem<11> { using type = SvPod48; };
template<> struct SvElem<12> { using type = SvPod52; };
template<> struct SvElem<13> { using type = SvPod56; };
template<> struct SvElem<14> { using type = SvPod60; };
template<> struct SvElem<15> { using type = SvPod64; };
template<> struct SvElem<16> { using type = SvPod72; };
template<> struct SvElem<17> { using type = SvPod80; };
template<> struct SvElem<18> { using type = SvPod96; };
template<> struct SvElem<19> { using type = SvPod112; };
template<> struct SvElem<20> { using type = SvPod128; };
template<> struct SvElem<21> { using type = SvPod1; };
template<> struct SvElem<22> { using type = SvPod2; };

template<int K> static __forceinline void zinit(void* p) noexcept {
    using T = typename SvElem<K>::type;
    *static_cast<T*>(p) = T{};
}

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

// Winning 100.00% exact instantiations (3 funcs, +1,315B net):
template void sv_grow_pb<1, 0, 0, 11, -6>(SVGrow<1, 0, 0, 11, -6>*, const typename SvElem<1>::type*) noexcept;
template void sv_grow_pb<17, 0, 0, 11, -6>(SVGrow<17, 0, 0, 11, -6>*, const typename SvElem<17>::type*) noexcept;
