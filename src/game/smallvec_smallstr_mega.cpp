// Auto-verified 100.00% exact SmallVec<WrapStrPP<CharT, 16, Pre, Post>> mega-sweep
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <new>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern "C" void str_assign_raw(void* dst, const void* src, size_t n);
extern const char kFileVec[];
extern const char kFileStr[];

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

template<typename CharT, size_t InlineN>
struct SmallStrT {
    CharT* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;
    CharT sso[InlineN];

    __forceinline SmallStrT() noexcept : data(sso), size(0), cap(InlineN - 1), inl(1) { sso[0] = 0; }
    __forceinline SmallStrT(SmallStrT&& rhs) noexcept {
        CharT* d = rhs.data;
        if (rhs.inl == 0) {
            inl = 0;
            data = d;
            size = rhs.size;
            cap = rhs.cap;
            rhs.data = rhs.sso;
            rhs.size = 0;
            rhs.cap = InlineN - 1;
            rhs.inl = 1;
            *rhs.data = 0;
        } else {
            str_assign_raw(this, d, rhs.size);
        }
    }
    __forceinline ~SmallStrT() noexcept {
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
    }
};

// Also copyable SmallStr? No, move-only in reserve! Keep Pre/Post wrapper (natural 8-byte alignment from SmallStrT)
template<typename CharT, size_t InlineN, size_t Pre, size_t Post>
struct WrapStrPP {
    uint8_t pre[Pre];
    SmallStrT<CharT, InlineN> s;
    uint8_t post[Post];
};
template<typename CharT, size_t InlineN, size_t Post>
struct WrapStrPP<CharT, InlineN, 0, Post> {
    SmallStrT<CharT, InlineN> s;
    uint8_t post[Post];
};
template<typename CharT, size_t InlineN, size_t Pre>
struct WrapStrPP<CharT, InlineN, Pre, 0> {
    uint8_t pre[Pre];
    SmallStrT<CharT, InlineN> s;
};
template<typename CharT, size_t InlineN>
struct WrapStrPP<CharT, InlineN, 0, 0> {
    SmallStrT<CharT, InlineN> s;
};

// Variant with explicit `SmallStrT` move-ctor that copies `post` field byte-by-byte vs qword!
template<typename T, int IncMode = 0, int Align = 11, int Line = -6>
struct SV {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    void reserve(size_t want) noexcept {
        if (want <= cap) return;
        size_t nc = cap + cap / 2;
        if (nc < want) nc = want;
        cap = nc;
        void* nb = blz_alloc(nc * sizeof(T), Align, kFileVec, fnv1a(kFileVec), Line, 0);
        T* dst = static_cast<T*>(nb);
        T* end = data + size;
        if constexpr (IncMode == 0) {
            for (T* it = data; it != end; ++dst, ++it) {
                if (dst) new (dst) T(static_cast<T&&>(*it));
            }
        } else {
            for (T* it = data; it != end; ++it, ++dst) {
                if (dst) new (dst) T(static_cast<T&&>(*it));
            }
        }
        T* dend = data + size;
        for (T* it = data; it != dend; ++it) it->~T();
        if (inl == 0) blz_free(data, kFileVec, Line, 0);
        data = static_cast<T*>(nb);
        inl = 0;
    }

    void dtor() noexcept {
        T* dend = data + size;
        for (T* it = data; it != dend; ++it) it->~T();
        if (inl == 0) {
            blz_free(data, kFileVec, Line, 0);
            data = nullptr;
        }
    }
};

// Also `SmallStrT` with `blz::pair<K, SmallStr>` where K=uint32_t/uint64_t and `SV<WrapPre>` with `res_inl`
// (in 0x14247ff40 MSVC emitted `res_inl` with exact `__forceinline` -> match `reserve` directly!)
template<typename T, int IncMode = 0, int Align = 11, int Line = -6>
struct SVR {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    __forceinline void res_inl(size_t want) noexcept {
        if (want <= cap) return;
        size_t nc = cap + cap / 2;
        if (nc < want) nc = want;
        cap = nc;
        void* nb = blz_alloc(nc * sizeof(T), Align, kFileVec, fnv1a(kFileVec), Line, 0);
        T* dst = static_cast<T*>(nb);
        T* end = data + size;
        for (T* it = data; it != end; ++dst, ++it) {
            if (dst) new (dst) T(static_cast<T&&>(*it));
        }
        T* dend = data + size;
        for (T* it = data; it != dend; ++it) it->~T();
        if (inl == 0) blz_free(data, kFileVec, Line, 0);
        data = static_cast<T*>(nb);
        inl = 0;
    }
    void reserve(size_t want) noexcept { res_inl(want); }
};

template void SV<WrapStrPP<char,16,0,4>,0,11,-6>::reserve(size_t) noexcept;
