// Auto-verified 100.00% exact SmallStrT<CharT, InlineN> core methods
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern "C" void str_reserve_ext(void* s, size_t n);
extern const char kFileStr[];

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

template<typename CharT, size_t InlineN>
struct SmallStr {
    CharT* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;
    CharT sso[InlineN];

    void ctor_ptr_len(const CharT* src, size_t n) noexcept {
        data = sso;
        size = 0;
        cap = InlineN - 1;
        inl = 1;
        *data = 0;
        str_reserve_ext(this, n);
        if (n) std::memcpy(data, src, n * sizeof(CharT));
        data[n] = 0;
        size = n;
    }
    void ctor_ptr_len_inl(const CharT* src, size_t n) noexcept {
        data = sso;
        size = 0;
        cap = InlineN - 1;
        inl = 1;
        *data = 0;
        if (n > cap) {
            size_t nc = (n + 16) & ~size_t(15);
            if (nc < cap + cap / 2) nc = cap + cap / 2;
            void* nb = blz_alloc(nc * sizeof(CharT), 11, kFileStr, fnv1a(kFileStr), -6, 0);
            data = static_cast<CharT*>(nb);
            cap = nc - 1;
            inl = 0;
        }
        if (n) std::memcpy(data, src, n * sizeof(CharT));
        data[n] = 0;
        size = n;
    }
    void swap_with(SmallStr& rhs) noexcept {
        if (inl == 0 && rhs.inl == 0) {
            CharT* td = data; data = rhs.data; rhs.data = td;
            size_t ts = size; size = rhs.size; rhs.size = ts;
            uint64_t tc = cap; cap = rhs.cap; rhs.cap = tc;
        } else {
            SmallStr tmp;
            tmp.data = tmp.sso; tmp.size = 0; tmp.cap = InlineN - 1; tmp.inl = 1; *tmp.data = 0;
            tmp.assign_ptr_len(data, size);
            assign_ptr_len(rhs.data, rhs.size);
            rhs.assign_ptr_len(tmp.data, tmp.size);
            if (tmp.inl == 0) blz_free(tmp.data, kFileStr, -6, 0);
        }
    }
    void assign_ptr_len(const CharT* src, size_t n) noexcept {
        str_reserve_ext(this, n);
        if (n) std::memmove(data, src, n * sizeof(CharT));
        data[n] = 0;
        size = n;
    }
    void reserve_fn(size_t n) noexcept {
        if (n <= cap) return;
        size_t nc = (n + 16) & ~size_t(15);
        size_t gr = cap + cap / 2;
        if (nc < gr) nc = gr;
        void* nb = blz_alloc(nc * sizeof(CharT), 11, kFileStr, fnv1a(kFileStr), -6, 0);
        if (size) std::memcpy(nb, data, (size + 1) * sizeof(CharT));
        else *static_cast<CharT*>(nb) = 0;
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
        data = static_cast<CharT*>(nb);
        cap = nc - 1;
        inl = 0;
    }
    void reserve_pow2(size_t n) noexcept {
        if (n <= cap) return;
        size_t nc = cap + cap / 2;
        if (nc < n + 1) nc = n + 1;
        void* nb = blz_alloc(nc * sizeof(CharT), 11, kFileStr, fnv1a(kFileStr), -6, 0);
        if (size) std::memcpy(nb, data, (size + 1) * sizeof(CharT));
        else *static_cast<CharT*>(nb) = 0;
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
        data = static_cast<CharT*>(nb);
        cap = nc - 1;
        inl = 0;
    }
    void move_ctor(SmallStr&& rhs) noexcept {
        CharT* d = rhs.data;
        if (rhs.inl == 0) {
            inl = 0; data = d; size = rhs.size; cap = rhs.cap;
            rhs.data = rhs.sso; rhs.size = 0; rhs.cap = InlineN - 1; rhs.inl = 1; *rhs.data = 0;
        } else {
            data = sso; size = 0; cap = InlineN - 1; inl = 1; *data = 0;
            size_t n = rhs.size;
            if (n) std::memcpy(data, d, n * sizeof(CharT));
            size = n; data[n] = 0;
        }
    }
    void move_assign(SmallStr&& rhs) noexcept {
        if (this == &rhs) return;
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
        CharT* d = rhs.data;
        if (rhs.inl == 0) {
            inl = 0; data = d; size = rhs.size; cap = rhs.cap;
            rhs.data = rhs.sso; rhs.size = 0; rhs.cap = InlineN - 1; rhs.inl = 1; *rhs.data = 0;
        } else {
            data = sso; size = 0; cap = InlineN - 1; inl = 1; *data = 0;
            size_t n = rhs.size;
            if (n) std::memcpy(data, d, n * sizeof(CharT));
            size = n; data[n] = 0;
        }
    }
    void copy_assign(const SmallStr& rhs) noexcept {
        if (this == &rhs) return;
        assign_ptr_len(rhs.data, rhs.size);
    }
    void clear_fn() noexcept {
        size = 0;
        *data = 0;
    }
    void dtor_fn() noexcept {
        if (inl == 0) blz_free(data, kFileStr, -6, 0);
    }
};

// Winning 100.00%-exact instantiations:
template void SmallStr<char,16>::ctor_ptr_len(const char*, size_t) noexcept;
template void SmallStr<uint16_t,16>::ctor_ptr_len(const uint16_t*, size_t) noexcept;
