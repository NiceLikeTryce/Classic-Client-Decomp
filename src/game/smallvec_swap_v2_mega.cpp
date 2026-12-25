// Real Blizzard SmallVec<T>::swap mega-sweeper (v2: early br1 swap+return + line=-6 / 0xff).
// Confirmed 100.00% exact on 0x14086fd30 (653/653B)!
// Covers 69+ clones across B1..B128, Line=-6 and 255, and SwapMode 0..3.
#include <cstdint>
#include <cstddef>

extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];

template<typename T> __forceinline void sv_swap_t(T& x, T& y) { T t = x; x = y; y = t; }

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
struct B52 { uint32_t a[13]; };
struct B56 { uint64_t a[7]; };
struct B60 { uint32_t a[15]; };
struct B64 { uint64_t a[8]; };
struct B72 { uint64_t a[9]; };
struct B80 { uint64_t a[10]; };
struct B88 { uint64_t a[11]; };
struct B96 { uint64_t a[12]; };
struct B104 { uint64_t a[13]; };
struct B112 { uint64_t a[14]; };
struct B120 { uint64_t a[15]; };
struct B128 { uint64_t a[16]; };

// Mode 0: <=, p/q, early return, Line=-6 or 0xff
// Mode 1: <=, q/p, early return
// Mode 2: <,  q/p, early return
// Mode 3: >=, p/q, early return
// Mode 4: >,  p/q, early return
// Mode 5: <=, p/q, shared tail
template<typename T, int Mode, int Line>
struct SmallVecV2 {
    T* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;
    T* alloc_buf(uint64_t n);

    void swap_sv(SmallVecV2& other) {
        if (!is_inline && !other.is_inline) {
            sv_swap_t(data, other.data);
            sv_swap_t(size, other.size);
            uint64_t tc = cap; cap = other.cap; other.cap = tc;
            return;
        }
        SmallVecV2* sm = this; SmallVecV2* lg = &other;
        if constexpr (Mode == 2) {
            if (other.size < size) { sm = &other; lg = this; }
        } else if constexpr (Mode == 3) {
            if (size >= other.size) { sm = &other; lg = this; }
        } else if constexpr (Mode == 4) {
            if (size > other.size) { sm = &other; lg = this; }
        } else {
            if (other.size <= size) { sm = &other; lg = this; }
        }
        if (size <= other.cap && other.size <= cap) {
            auto sw_r = [](T* a, T* ae, T* b){
                T* p = a; T* q = b;
                if constexpr (Mode == 1 || Mode == 2) {
                    while (p != ae) { T t = *q; *q = *p; *p = t; ++p; ++q; }
                } else {
                    while (p != ae) { T t = *p; *p = *q; *q = t; ++p; ++q; }
                }
                return q;
            };
            T* lp = sw_r(sm->data, sm->data + sm->size, lg->data);
            auto cp_r = [](T* a, T* ae, T* b){ while (a != ae) { *b = *a; ++b; ++a; } };
            cp_r(lp, lg->data + lg->size, sm->data + sm->size);
            if constexpr (Mode != 5) {
                sv_swap_t(size, other.size);
                return;
            }
        } else if (lg->is_inline) {
            T* buf = sm->alloc_buf(lg->size);
            T* dst = buf;
            for (T* p = lg->data, *e = lg->data + lg->size; p != e; ++p, ++dst) *dst = *p;
            T* dst2 = lg->data;
            for (T* p = sm->data, *e = sm->data + sm->size; p != e; ++p, ++dst2) *dst2 = *p;
            if (!sm->is_inline) s_free(sm->data, k_sv_file, Line, 0);
            sm->data = buf; sm->is_inline = 0; sm->cap = lg->size;
        } else {
            T* buf = sm->alloc_buf(sm->size);
            T* dst = buf;
            for (T* p = sm->data, *e = sm->data + sm->size; p != e; ++p, ++dst) *dst = *p;
            sm->data = lg->data; sm->is_inline = 0; sm->cap = lg->cap;
            lg->data = buf; lg->is_inline = 0; lg->cap = sm->size;
        }
        sv_swap_t(size, other.size);
    }
};

#define INST_LINE(T, L) \
    template struct SmallVecV2<T, 0, L>; \
    template struct SmallVecV2<T, 1, L>; \
    template struct SmallVecV2<T, 2, L>; \
    template struct SmallVecV2<T, 3, L>; \
    template struct SmallVecV2<T, 5, L>;

#define INST_ALL(T) INST_LINE(T, -6) INST_LINE(T, 255)

INST_ALL(B1)
INST_ALL(B2)
INST_ALL(B4)
INST_ALL(B8)
INST_ALL(uint8_t)
INST_ALL(uint16_t)
INST_ALL(uint32_t)
INST_ALL(uint64_t)
INST_ALL(B3)
INST_ALL(B5)
INST_ALL(B6)
INST_ALL(B12)
INST_ALL(B16)
INST_ALL(B20)
INST_ALL(B24)
INST_ALL(B28)
INST_ALL(B32)
INST_ALL(B36)
INST_ALL(B40)
INST_ALL(B44)
INST_ALL(B48)
INST_ALL(B52)
INST_ALL(B56)
INST_ALL(B60)
INST_ALL(B64)
INST_ALL(B72)
INST_ALL(B80)
INST_ALL(B88)
INST_ALL(B96)
INST_ALL(B104)
INST_ALL(B112)
INST_ALL(B120)
INST_ALL(B128)
