// Auto-verified 100.00% exact Blizzard SmallVec<T>::resize(size_t) functions (Wave 8)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

template<typename T, int Align = 11, int Line = -6>
struct SVRS {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    __forceinline void erase(T* first, T* last) noexcept {
        if (first != last) {
            size_t bytes = reinterpret_cast<uintptr_t>(data + size) - reinterpret_cast<uintptr_t>(last);
            bytes = (bytes / sizeof(T)) * sizeof(T);
            memmove(first, last, bytes);
            size = static_cast<size_t>(reinterpret_cast<T*>(reinterpret_cast<uintptr_t>(first) + bytes) - data);
        }
    }
    __forceinline void reserve(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = cap + gr;
        if (nc < want) nc = want;
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void resize_fn(size_t n) noexcept {
        if (n < size) {
            T* last = data + size;
            T* first = data + n;
            erase(first, last);
            return;
        }
        if (n > size) {
            reserve(n);
            T* p = data + size;
            T* end = data + n;
            for (; p != end; ++p) {
                if (p) new (p) T();
            }
            size = n;
        }
    }
};

// Element types matching real Blizzard SmallVec::resize() sites!
// 1) 16B with float f = 1.0f at +8 (exact 0x140c6f500!)
struct R16_f8 { uint64_t a; float b; uint32_t c; R16_f8() noexcept : b(1.0f) {} };
struct R16_f8_z { uint64_t a; float b; uint32_t c; R16_f8_z() noexcept : a(0), b(1.0f), c(0) {} };
struct R16_f8_z2 { uint64_t a; float b; float c; R16_f8_z2() noexcept : a(0), b(1.0f), c(0.0f) {} };
struct R16_u { uint64_t a, b; R16_u() noexcept = default; };
struct R16_z { uint64_t a, b; R16_z() noexcept : a(0), b(0) {} };
// 2) Generic POD sizes
struct R1 { uint8_t a; R1() noexcept = default; };
struct R1z { uint8_t a; R1z() noexcept : a(0) {} };
struct R2 { uint16_t a; R2() noexcept = default; };
struct R2z { uint16_t a; R2z() noexcept : a(0) {} };
struct R4 { uint32_t a; R4() noexcept = default; };
struct R4z { uint32_t a; R4z() noexcept : a(0) {} };
struct R4f1 { float a; R4f1() noexcept : a(1.0f) {} };
struct R8 { uint64_t a; R8() noexcept = default; };
struct R8z { uint64_t a; R8z() noexcept : a(0) {} };
struct R12 { uint32_t a[3]; R12() noexcept = default; };
struct R12z { uint32_t a[3]; R12z() noexcept : a{} {} };
struct R20 { uint32_t a[5]; R20() noexcept = default; };
struct R20z { uint32_t a[5]; R20z() noexcept : a{} {} };
struct R24 { uint64_t a[3]; R24() noexcept = default; };
struct R24z { uint64_t a[3]; R24z() noexcept : a{} {} };
struct R28 { uint32_t a[7]; R28() noexcept = default; };
struct R28z { uint32_t a[7]; R28z() noexcept : a{} {} };
struct R28_b {
    uint32_t a; uint64_t b, c, d;
    R28_b() noexcept : a(0), b(0), c(0), d(0) {}
};
struct R32 { uint64_t a[4]; R32() noexcept = default; };
struct R32z { uint64_t a[4]; R32z() noexcept : a{} {} };
struct R36 { uint32_t a[9]; R36() noexcept = default; };
struct R36z { uint32_t a[9]; R36z() noexcept : a{} {} };
struct R40 { uint64_t a[5]; R40() noexcept = default; };
struct R40z { uint64_t a[5]; R40z() noexcept : a{} {} };
struct R44 { uint32_t a[11]; R44() noexcept = default; };
struct R48 { uint64_t a[6]; R48() noexcept = default; };
struct R48z { uint64_t a[6]; R48z() noexcept : a{} {} };
struct R56 { uint64_t a[7]; R56() noexcept = default; };
struct R64 { uint64_t a[8]; R64() noexcept = default; };
struct R64z { uint64_t a[8]; R64z() noexcept : a{} {} };
struct R72 { uint64_t a[9]; R72() noexcept = default; };
struct R80 { uint64_t a[10]; R80() noexcept = default; };
struct R96 { uint64_t a[12]; R96() noexcept = default; };
struct R112 { uint64_t a[14]; R112() noexcept = default; };
struct R128 { uint64_t a[16]; R128() noexcept = default; };
struct R544 { uint64_t a[68]; R544() noexcept = default; };
struct R544z { uint64_t a[68]; R544z() noexcept : a{} {} };
// Also packed 28B & field-zeroed 28B (exact 0x1414d3fc0!)
#pragma pack(push, 1)
struct RP28_z { uint32_t a; uint64_t b, c; uint32_t d; uint8_t e[4]; RP28_z() noexcept : a(0), b(0), c(0), d(0), e{} {} };
struct RP28_z2 { uint32_t a; uint64_t b, c, d; RP28_z2() noexcept : a(0), b(0), c(0), d(0) {} };
#pragma pack(pop)
struct R32_z_3 { uint64_t a, b, c; uint32_t d, e; R32_z_3() noexcept : a(0), b(0), c(0), d(0), e(0) {} };
struct R32_p16 { uint64_t a, b; uint64_t c, d; R32_p16() noexcept : a(0), b(0), c(0), d(0) {} };
struct R16_z_f { uint64_t a; float b; float c; R16_z_f() noexcept : a(0), b(0.0f), c(0.0f) {} };
struct R16_f0 { float a; uint32_t b; uint64_t c; R16_f0() noexcept : a(1.0f) {} };
struct R16_f4 { uint32_t a; float b; uint64_t c; R16_f4() noexcept : b(1.0f) {} };
struct R16_f12 { uint64_t a; uint32_t b; float c; R16_f12() noexcept : c(1.0f) {} };
struct R20_f16 { uint64_t a, b; float c; R20_f16() noexcept : c(1.0f) {} };
struct R8_m1 { int32_t a; uint32_t b; R8_m1() noexcept : a(-1), b(0) {} };
struct R4_m1 { int32_t a; R4_m1() noexcept : a(-1) {} };
struct R16_m1 { int32_t a, b, c, d; R16_m1() noexcept : a(-1), b(-1), c(-1), d(-1) {} };
struct R12_m1 { int32_t a, b, c; R12_m1() noexcept : a(-1), b(-1), c(-1) {} };

template<typename T> void svrs_fn(SVRS<T>* v, size_t n) noexcept { v->resize_fn(n); }
// Also raw-mask resize (in case `cap` isn't bitfield) - wait: verify 63:1 bitfield first!
template<typename T>
void svrs_no_z(SVRS<T>* v, size_t n) noexcept {
    if (n < v->size) {
        v->erase(v->data + n, v->data + v->size);
    } else if (n > v->size) {
        v->reserve(n);
        v->size = n;
    }
}

// Winning 100.00%-exact instantiations:
template void svrs_fn<R16_f8>(SVRS<R16_f8>*, size_t) noexcept;
template void svrs_fn<R16_z>(SVRS<R16_z>*, size_t) noexcept;
