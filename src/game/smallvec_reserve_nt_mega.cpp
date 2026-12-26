// Auto-verified 100.00% exact Blizzard SmallVec<T>::reserve(size_t) non-trivial functions
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern const char kFileAlt[];
extern "C" void ext_mv0(void*, void*) noexcept;
extern "C" void ext_mv1(void*, void*) noexcept;
extern "C" void ext_mv2(void*, void*) noexcept;
extern "C" void ext_dt0(void*) noexcept;
extern "C" void ext_dt1(void*) noexcept;
extern "C" void ext_dt2(void*) noexcept;

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}
static constexpr uint64_t kSV_IBIT = 0x8000000000000000ULL;
static constexpr uint64_t kSV_MASK = 0x7fffffffffffffffULL;

struct BlzSVMem {
    void* data; size_t size; uint64_t cap;
    BlzSVMem(BlzSVMem&& o) noexcept : data(o.data), size(o.size), cap(o.cap) { o.data = nullptr; o.size = 0; o.cap = 0; }
    ~BlzSVMem() noexcept { if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
struct BlzFreeP {
    void* p;
    BlzFreeP(BlzFreeP&& o) noexcept : p(o.p) { o.p = nullptr; }
    ~BlzFreeP() noexcept { blz_free(p, kFileAlt, 0x103, 0); }
};
struct BlzFreePF {
    void* p;
    BlzFreePF(BlzFreePF&& o) noexcept : p(o.p) { o.p = nullptr; }
    ~BlzFreePF() noexcept { blz_free(p, kFileVec, -6, 0); }
};
struct ExtMv0 {
    uint64_t a, b, c;
    ExtMv0(ExtMv0&& o) noexcept : a(0), b(0), c(0) { ext_mv0(this, &o); }
    ~ExtMv0() noexcept { ext_dt0(this); }
};
struct ExtMv0_16 {
    uint64_t a, b;
    ExtMv0_16(ExtMv0_16&& o) noexcept : a(0), b(0) { ext_mv0(this, &o); }
    ~ExtMv0_16() noexcept { ext_dt0(this); }
};
struct ExtMv0_32 {
    uint64_t a, b, c, d;
    ExtMv0_32(ExtMv0_32&& o) noexcept : a(0), b(0), c(0), d(0) { ext_mv0(this, &o); }
    ~ExtMv0_32() noexcept { ext_dt0(this); }
};
struct ExtMv0_N0 {
    uint64_t a, b, c;
    ExtMv0_N0(ExtMv0_N0&& o) noexcept { ext_mv0(this, &o); }
    ~ExtMv0_N0() noexcept { ext_dt0(this); }
};
struct BlzStr24 {
    void* data; size_t size; uint64_t cap;
    BlzStr24(BlzStr24&& o) noexcept : data(nullptr), size(0), cap(0) { ext_mv0(this, &o); }
    ~BlzStr24() noexcept { ext_dt0(this); }
};
struct BlzStr24_V {
    void* data; size_t size; uint64_t cap;
    BlzStr24_V(BlzStr24_V&& o) noexcept : data(o.data), size(o.size), cap(o.cap) { o.data = nullptr; o.size = 0; o.cap = 0; }
    ~BlzStr24_V() noexcept { ext_dt0(this); }
};

template<typename T, int Align = 11, int Line = -6, int UseEndFirst = 0>
struct SVRes {
    T* data; size_t size; uint64_t cap;
    __forceinline void reserve(size_t req) noexcept {
        if (req <= (cap & kSV_MASK)) return;
        size_t oc = cap & kSV_MASK;
        size_t gr = (cap >> 1) & 0x3fffffffffffffffULL;
        size_t nc = oc + gr;
        if (nc < req) nc = req;
        cap = (nc & kSV_MASK) | (cap & kSV_IBIT);
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        if constexpr (UseEndFirst == 0) {
            T* it = data; T* end = it + size; T* dst = np;
            for (; it != end; ++it, ++dst) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        } else if constexpr (UseEndFirst == 1) {
            T* dst = np; T* end = data + size;
            for (T* it = data; it != end; ++it, ++dst) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        } else {
            T* it = data; T* end = it + size; T* dst = np;
            for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        }
        T* d_end = data + size;
        for (T* d = data; d != d_end; ++d) d->~T();
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }
};

// Winning 100.00% exact instantiations (2 funcs, +791B net):
struct El_uint32_t_p_E0_ns { uint32_t p; ExtMv0 e;  El_uint32_t_p_E0_ns(El_uint32_t_p_E0_ns&& o) noexcept : p(o.p), e(static_cast<decltype(e)&&>(o.e)) {} };
struct El_uint8_t_p_S24_ns { uint8_t p; BlzStr24 e;  El_uint8_t_p_S24_ns(El_uint8_t_p_S24_ns&& o) noexcept : p(o.p), e(static_cast<decltype(e)&&>(o.e)) {} };
extern "C" void svr_El_uint32_t_p_E0_ns_2(SVRes<El_uint32_t_p_E0_ns, 11, -6, 2>* v, size_t n) noexcept { v->reserve(n); }
extern "C" void svr_El_uint8_t_p_S24_ns_2(SVRes<El_uint8_t_p_S24_ns, 11, -6, 2>* v, size_t n) noexcept { v->reserve(n); }
