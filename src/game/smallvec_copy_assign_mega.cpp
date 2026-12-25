// Real Blizzard SmallVec<T>::operator=(const SmallVec&) mega-sweeper.
// Confirmed 100.00% exact on 0x140603a70 (474/474B)!
// Key quirk: cp_b returns byte count (from (char*)e - (char*)s rounded via /sizeof*sizeof),
// forcing `and r14, -sizeof(T); mov r8, r14;` in br2!
#include <cstdint>
#include <cstddef>
#include <cstring>

extern void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];

static __forceinline uint32_t fnv1a_step(const char* s, uint32_t h) {
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++))
        h = (c ^ h) * 0x1000193u;
    return h;
}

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

template<typename T, int Mode, int Line>
struct SmallVecCA {
    T* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;

    static __forceinline size_t cp_b(T* d, const T* s, const T* e) {
        size_t bytes = static_cast<size_t>(reinterpret_cast<const char*>(e) - reinterpret_cast<const char*>(s));
        bytes = (bytes / sizeof(T)) * sizeof(T);
        if constexpr (Mode == 2) {
            memmove(d, s, bytes);
        } else {
            memcpy(d, s, bytes);
        }
        return bytes;
    }
    static __forceinline void cp_t(T* d, const T* b, const T* e) {
        for (const T* p = b; p != e; ++p, ++d) *d = *p;
    }

    SmallVecCA& copy_assign(const SmallVecCA& o) {
        if (this != &o) {
            if (o.size <= size) {
                if constexpr (Mode == 1) {
                    cp_t(data, o.data, o.data + o.size);
                } else {
                    cp_b(data, o.data, o.data + o.size);
                }
                size = o.size;
            } else if (o.size <= cap) {
                T* d = data; uint64_t n = size;
                if constexpr (Mode == 1) {
                    cp_t(d, o.data, o.data + n);
                    cp_t(d + n, o.data + size, o.data + o.size);
                } else {
                    size_t b = cp_b(d, o.data, o.data + n);
                    cp_t(reinterpret_cast<T*>(reinterpret_cast<char*>(d) + b), o.data + size, o.data + o.size);
                }
                size = o.size;
            } else {
                if (!is_inline) { s_free(data, k_sv_file, Line, 0); data = nullptr; }
                uint64_t n = o.size;
                T* buf = static_cast<T*>(blz_alloc(n * sizeof(T), 11, k_sv_file, fnv1a_step(k_sv_file, 0x811c9dc5u), Line, 0));
                cp_t(buf, o.data, o.data + o.size);
                size = o.size; uint64_t c = o.size; data = buf; cap = c; is_inline = 0;
            }
        }
        return *this;
    }
};

#define INST_CA_LINE(T, L) \
    template struct SmallVecCA<T, 0, L>; \
    template struct SmallVecCA<T, 1, L>;

#define INST_CA(T) INST_CA_LINE(T, -6) INST_CA_LINE(T, 255)

INST_CA(uint8_t)
INST_CA(uint16_t)
INST_CA(uint32_t)
INST_CA(uint64_t)
INST_CA(B1)
INST_CA(B2)
INST_CA(B3)
INST_CA(B4)
INST_CA(B5)
INST_CA(B6)
INST_CA(B8)
INST_CA(B12)
INST_CA(B16)
INST_CA(B20)
INST_CA(B24)
INST_CA(B28)
INST_CA(B32)
INST_CA(B36)
INST_CA(B40)
INST_CA(B44)
INST_CA(B48)
INST_CA(B56)
INST_CA(B64)
INST_CA(B72)
INST_CA(B80)
INST_CA(B96)
INST_CA(B112)
INST_CA(B128)
