// Auto-verified 100.00% exact Blizzard SmallVec 1.5x-growth reserve/emplace_back (Wave 3)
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

#pragma pack(push, 1)
struct P1  { uint8_t a; };
struct P2  { uint16_t a; };
struct P4  { uint32_t a; };
struct P8  { uint64_t a; };
struct P8_2u32 { uint32_t a, b; };
struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P16_2u64 { uint64_t a, b; };
struct P16_4u32 { uint32_t a, b, c, d; };
struct P17 { uint64_t a, b; uint8_t c; };
struct P20 { uint32_t a[5]; };
struct P24 { uint64_t a, b, c; };
struct P24_u32 { uint32_t a[6]; };
struct P28 { uint32_t a[7]; };
struct P32 { uint64_t a, b, c, d; };
struct P32_u32 { uint32_t a[8]; };
struct P36 { uint32_t a[9]; };
struct P40 { uint64_t a[5]; };
struct P44 { uint32_t a[11]; };
struct P48 { uint64_t a[6]; };
struct P52 { uint32_t a[13]; };
struct P56 { uint64_t a[7]; };
struct P60 { uint32_t a[15]; };
struct P64 { uint64_t a[8]; };
struct P72 { uint64_t a[9]; };
struct P80 { uint64_t a[10]; };
struct P96 { uint64_t a[12]; };
struct P112 { uint64_t a[14]; };
struct P128 { uint64_t a[16]; };
struct P16_b { uint8_t b[16]; };
struct P24_b { uint8_t b[24]; };
struct P32_b { uint8_t b[32]; };
struct P17_b { uint8_t b[17]; };
struct P12_u64u32 { uint64_t a; uint32_t b; };
struct P20_2u64u32 { uint64_t a, b; uint32_t c; };
#pragma pack(pop)

// Natural-aligned copies for movups generation
struct A16 { uint64_t a, b; };
struct A17 { uint64_t a, b; uint8_t c; };
struct A24 { uint64_t a, b, c; };
struct A32 { uint64_t a, b, c, d; };
struct A40 { uint64_t a[5]; };
struct A48 { uint64_t a[6]; };
struct A64 { uint64_t a[8]; };
struct A80 { uint64_t a[10]; };

template<int K> struct SvE { using type = P16; };
template<> struct SvE<0>  { using type = P1; };
template<> struct SvE<1>  { using type = P2; };
template<> struct SvE<2>  { using type = P4; };
template<> struct SvE<3>  { using type = P8; };
template<> struct SvE<4>  { using type = P8_2u32; };
template<> struct SvE<5>  { using type = P12; };
template<> struct SvE<6>  { using type = P12_u64u32; };
template<> struct SvE<7>  { using type = A16; };
template<> struct SvE<8>  { using type = P16_4u32; };
template<> struct SvE<9>  { using type = P17; };
template<> struct SvE<10> { using type = P20; };
template<> struct SvE<11> { using type = P20_2u64u32; };
template<> struct SvE<12> { using type = A24; };
template<> struct SvE<13> { using type = P24_u32; };
template<> struct SvE<14> { using type = P28; };
template<> struct SvE<15> { using type = A32; };
template<> struct SvE<16> { using type = P32_u32; };
template<> struct SvE<17> { using type = P36; };
template<> struct SvE<18> { using type = A40; };
template<> struct SvE<19> { using type = P44; };
template<> struct SvE<20> { using type = A48; };
template<> struct SvE<21> { using type = P52; };
template<> struct SvE<22> { using type = P56; };
template<> struct SvE<23> { using type = P60; };
template<> struct SvE<24> { using type = A64; };
template<> struct SvE<25> { using type = P72; };
template<> struct SvE<26> { using type = A80; };
template<> struct SvE<27> { using type = P96; };
template<> struct SvE<28> { using type = P112; };
template<> struct SvE<29> { using type = P128; };
template<> struct SvE<30> { using type = P16_b; };
template<> struct SvE<31> { using type = P24_b; };
template<> struct SvE<32> { using type = P32_b; };
template<> struct SvE<33> { using type = P17_b; };

// Op:
//   0 = reserve(size_t n)
//   1 = emplace_back() returning T* calling ext_ctor0(slot)
//   2 = emplace_back() returning void calling ext_ctor0(slot)
//   3 = emplace_back() returning T* zero-init
//   4 = emplace_back() returning void zero-init (d-first for A32)
//   5 = push_back_noalias(const T& v)
//   6 = reserve(size_t n) with `T* it = data; T* dst = np;` order swapped
//   7 = emplace_back() returning T* with `cap` loaded as `r9`
template<int EK, int Op, int Align, int Line>
struct SVW3 {
    using T = typename SvE<EK>::type;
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
        if constexpr (Op == 6) {
            T* dst = np;
            T* it = data;
            T* end = it + size;
            for (; it != end; ++it, ++dst) *dst = *it;
        } else {
            T* it = data;
            T* dst = np;
            T* end = it + size;
            for (; it != end; ++it, ++dst) *dst = *it;
        }
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }
};

template<int EK, int Op, int Align, int Line>
void svw3_res(SVW3<EK, Op, Align, Line>* v, size_t req) noexcept {
    v->reserve_pod(req);
}
template<int EK, int Op, int Align, int Line>
typename SvE<EK>::type* svw3_eb(SVW3<EK, Op, Align, Line>* v) noexcept {
    using T = typename SvE<EK>::type;
    size_t c = v->cap & kSV_MASK;
    if (v->size == c) {
        size_t want = c + 1;
        if (want > c) v->reserve_pod(want);
    }
    T* slot = v->data + v->size;
    if (slot) {
        if constexpr (Op == 1 || Op == 2 || Op == 7) ext_ctor0(slot);
        else *slot = T{};
    }
    ++v->size;
    return slot;
}
template<int EK, int Op, int Align, int Line>
void svw3_pb(SVW3<EK, Op, Align, Line>* v, const typename SvE<EK>::type& val) noexcept {
    size_t c = v->cap & kSV_MASK;
    if (v->size == c) {
        size_t want = c + 1;
        if (want > c) v->reserve_pod(want);
    }
    v->data[v->size] = val;
    ++v->size;
}

// Winning 100.00% exact instantiations (1 funcs, +365B net):
template typename SvE<9>::type* svw3_eb<9, 1, 11, -6>(SVW3<9, 1, 11, -6>*) noexcept;
