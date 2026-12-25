
#include <cstdint>
#include <cstddef>
#include <utility>
#include <immintrin.h>

extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];

template<typename T> inline void sv_swap_t(T& x, T& y) { T t = x; x = y; y = t; }

struct B1  { uint8_t  v; };
struct B2  { uint16_t v; };
struct B3  { uint8_t  a[3]; };
struct B4  { uint32_t v; };
struct B5  { uint8_t  a[5]; };
struct B6  { uint16_t a[3]; };
struct B8  { uint64_t v; };
struct B12 { uint32_t a, b, c; };
struct B16 { uint64_t a, b; };
struct B20 { uint32_t a[5]; };
struct B24 { uint64_t a[3]; };
struct B28 { uint32_t a[7]; };
struct B32 { uint64_t a[4]; };
struct B36 { uint32_t a[9]; };
struct B40 { uint64_t a[5]; };
struct B44 { uint32_t a[11]; };
struct B48 { uint64_t a[6]; };
struct B56 { uint64_t a[7]; };
struct B64 { uint64_t a[8]; };
struct B72 { uint64_t a[9]; };
struct B80 { uint64_t a[10]; };
struct B96 { uint64_t a[12]; };
struct B112 { uint64_t a[14]; };
struct B128 { uint64_t a[16]; };

// Mode 0: br1 has early `sv_swap_t(size, other.size); return;` (exact 638/638 match for 0x140404840!)
// Mode 1: `sv_swap_t(size, other.size);` once after all branches
// Mode 2: `sv_swap_t(size, other.size);` inside each of br1, br2, br3
// Mode 3: Mode 0 with `size >= other.size`
// Mode 5: Mode 0 with flipped swap (`T t = *q; *q = *p; *p = t;`) -> flips rax<->rcx!
template<typename T, int Mode>
struct SmallVecT {
    T* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;
    T* alloc_buf(uint64_t n);

    void swap_sv(SmallVecT& other) {
        if (!is_inline && !other.is_inline) {
            sv_swap_t(data, other.data);
            sv_swap_t(size, other.size);
            uint64_t tc = cap; cap = other.cap; other.cap = tc;
            return;
        }
        SmallVecT* sm = this; SmallVecT* lg = &other;
        if constexpr (Mode == 3) {
            if (size >= other.size) { sm = &other; lg = this; }
        } else {
            if (other.size <= size) { sm = &other; lg = this; }
        }
        if (size <= other.cap && other.size <= cap) {
            auto sw_r = [](T* a, T* ae, T* b){
                T* p = a; T* q = b;
                if constexpr (Mode == 5) {
                    while (p != ae) { T t = *q; *q = *p; *p = t; ++p; ++q; }
                } else {
                    while (p != ae) { T t = *p; *p = *q; *q = t; ++p; ++q; }
                }
                return q;
            };
            T* lp = sw_r(sm->data, sm->data + sm->size, lg->data);
            auto cp_r = [](T* a, T* ae, T* b){
                while (a != ae) { *b = *a; ++b; ++a; }
            };
            cp_r(lp, lg->data + lg->size, sm->data + sm->size);
            if constexpr (Mode == 0 || Mode == 3 || Mode == 5 || Mode == 2) {
                sv_swap_t(size, other.size);
                if constexpr (Mode != 2) return;
            }
        } else if (lg->is_inline) {
            T* buf = sm->alloc_buf(lg->size);
            T* dst = buf;
            for (T* p = lg->data, *e = lg->data + lg->size; p != e; ++p, ++dst) *dst = *p;
            T* dst2 = lg->data;
            for (T* p = sm->data, *e = sm->data + sm->size; p != e; ++p, ++dst2) *dst2 = *p;
            if (!sm->is_inline) s_free(sm->data, k_sv_file, -6, 0);
            sm->data = buf;
            sm->is_inline = 0;
            sm->cap = lg->size;
            if constexpr (Mode == 2) sv_swap_t(size, other.size);
        } else {
            T* buf = sm->alloc_buf(sm->size);
            T* dst = buf;
            for (T* p = sm->data, *e = sm->data + sm->size; p != e; ++p, ++dst) *dst = *p;
            sm->data = lg->data; sm->is_inline = 0; sm->cap = lg->cap;
            lg->data = buf; lg->is_inline = 0; lg->cap = sm->size;
            if constexpr (Mode == 2) sv_swap_t(size, other.size);
        }
        if constexpr (Mode != 2) {
            sv_swap_t(size, other.size);
        }
    }
};

// Mode 0..3 instantiations across ALL common WoW SmallVec element types!
template struct SmallVecT<uint8_t,  0>;
template struct SmallVecT<uint16_t, 0>;
template struct SmallVecT<uint32_t, 0>;
template struct SmallVecT<uint64_t, 0>;
template struct SmallVecT<float,    0>;
template struct SmallVecT<double,   0>;
template struct SmallVecT<B12,      0>;
template struct SmallVecT<B16,      0>;
template struct SmallVecT<B20,      0>;
template struct SmallVecT<B24,      0>;
template struct SmallVecT<B28,      0>;
template struct SmallVecT<B32,      0>;
template struct SmallVecT<B40,      0>;
template struct SmallVecT<B48,      0>;
template struct SmallVecT<B64,      0>;

template struct SmallVecT<uint8_t,  1>;
template struct SmallVecT<uint16_t, 1>;
template struct SmallVecT<uint32_t, 1>;
template struct SmallVecT<uint64_t, 1>;
template struct SmallVecT<B12,      1>;
template struct SmallVecT<B16,      1>;
template struct SmallVecT<B24,      1>;
template struct SmallVecT<B32,      1>;

template struct SmallVecT<uint8_t,  2>;
template struct SmallVecT<uint16_t, 2>;
template struct SmallVecT<uint32_t, 2>;
template struct SmallVecT<uint64_t, 2>;
template struct SmallVecT<B12,      2>;
template struct SmallVecT<B16,      2>;
template struct SmallVecT<B24,      2>;
template struct SmallVecT<B32,      2>;

template struct SmallVecT<uint8_t,  3>;
template struct SmallVecT<uint16_t, 3>;
template struct SmallVecT<uint32_t, 3>;
template struct SmallVecT<uint64_t, 3>;
template struct SmallVecT<B12,      3>;
template struct SmallVecT<B16,      3>;
template struct SmallVecT<B24,      3>;
template struct SmallVecT<B32,      3>;

template struct SmallVecT<B3,       0>;
template struct SmallVecT<B5,       0>;
template struct SmallVecT<B6,       0>;
template struct SmallVecT<B36,      0>;
template struct SmallVecT<B44,      0>;
template struct SmallVecT<B56,      0>;
template struct SmallVecT<B72,      0>;
template struct SmallVecT<B80,      0>;
template struct SmallVecT<B96,      0>;
template struct SmallVecT<B112,     0>;
template struct SmallVecT<B128,     0>;

template struct SmallVecT<uint8_t,  5>;
template struct SmallVecT<uint16_t, 5>;
template struct SmallVecT<uint32_t, 5>;
template struct SmallVecT<uint64_t, 5>;
template struct SmallVecT<B12,      5>;
template struct SmallVecT<B16,      5>;
template struct SmallVecT<B20,      5>;
template struct SmallVecT<B24,      5>;
template struct SmallVecT<B32,      5>;
template struct SmallVecT<B40,      5>;
template struct SmallVecT<B48,      5>;
template struct SmallVecT<B64,      5>;
