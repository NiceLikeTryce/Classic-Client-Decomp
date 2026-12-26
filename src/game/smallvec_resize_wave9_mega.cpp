// Auto-verified 100.00% exact Blizzard SmallVec<R544>::resize(size_t)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

template<typename T>
struct SV9 {
    T* data; size_t size;
    uint64_t cap : 63; uint64_t inl : 1;
    __forceinline void erase(T* first, T* last) noexcept {
        if (first != last) {
            ptrdiff_t bytes = reinterpret_cast<uintptr_t>(data + size) - reinterpret_cast<uintptr_t>(last);
            ptrdiff_t cnt = bytes / static_cast<ptrdiff_t>(sizeof(T));
            memmove(first, last, cnt * sizeof(T));
            size = static_cast<size_t>(reinterpret_cast<T*>(reinterpret_cast<uintptr_t>(first) + cnt * sizeof(T)) - data);
        }
    }
    __forceinline void reserve(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = cap + gr; if (nc < want) nc = want;
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++dst, ++it) *dst = *it;
        if (!inl) blz_free(data, kFileVec, -6, 0);
        data = np; inl = 0;
    }
    __forceinline void rs_nz(size_t n) noexcept {
        if (n < size) { T* last = data + size; T* first = data + n; erase(first, last); return; }
        if (n > size) { reserve(n); size = n; }
    }
};

struct R544 { uint64_t a[68]; };
// 0x140c2b970 (574B)
void r544_exact(SV9<R544>* v, size_t n) noexcept { v->rs_nz(n); }
