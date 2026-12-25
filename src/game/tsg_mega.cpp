// Matched functions (exact 100.0% masked byte match):
//   0x1409873c0   348B  [14.28]  ?Append@?$TSG@_K$0CA@$00$0A@$0A@$0?1@@QEAAI_KPEB_K@Z
//   0x141523400   347B  [14.28]  ?Append@?$TSG@I$0EA@$00$0A@$0A@$0?1@@QEAAI_KPEBI@Z
//   0x1419edb80   348B  [14.28]  ?Append@?$TSG@_K$0CA@$00$0A@$0A@$0?1@@QEAAI_KPEB_K@Z

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kGrowFile[];

template<size_t N> struct Pod { uint8_t b[N]; };
template<size_t N> struct alignas(4) Pod4 { uint8_t b[N]; };
template<size_t N> struct alignas(8) Pod8 { uint8_t b[N]; };

static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++;
    while (c) { h ^= c; c = *p++; h *= 0x1000193u; }
    return h;
}
static __forceinline uint32_t fnv_1(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    while (uint32_t c = static_cast<uint8_t>(*s++)) { h ^= c; h *= 0x1000193u; }
    return h;
}
static __forceinline uint32_t fnv_2(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

template<typename T, uint32_t ChunkMax, bool UseRA, bool ZeroNew, bool StaticChunk, int FreeLine>
struct TSG {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;
    uint32_t m_pad14;
    uint32_t m_chunk;

    __forceinline void calc_chunk(uint32_t& need) noexcept {
        uint32_t chunk;
        if constexpr (StaticChunk) {
            chunk = ChunkMax;
            m_chunk = ChunkMax;
        } else {
            chunk = m_chunk;
            if (chunk == 0) {
                chunk = need;
                if (chunk < ChunkMax) {
                    if (chunk & (chunk - 1)) {
                        do {
                            chunk &= chunk - 1;
                        } while (chunk & (chunk - 1));
                    }
                    chunk = (chunk < 1) ? 1 : chunk;
                } else {
                    chunk = ChunkMax;
                    m_chunk = chunk;
                }
            }
        }
        uint32_t rem = need % chunk;
        if (rem) need += chunk - rem;
    }

    __forceinline void realloc_to(uint32_t need, const char* file, uint32_t hash) noexcept {
        T* old = m_data;
        m_alloc = need;
        m_data = nullptr;
        if (need) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
        }
        if (old) {
            uint32_t n = (need < m_count) ? need : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, kGrowFile, FreeLine, 0);
        }
    }

    __declspec(noinline) uint32_t Append(size_t count, const T* src) noexcept {
        uint32_t need = m_count + static_cast<uint32_t>(count);
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (need > m_alloc) {
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        uint32_t c = static_cast<uint32_t>(count);
        T* dst = m_data + m_count;
        T* end = dst + c;
        while (dst != end) { T* p = dst; ++dst; *p = *src++; }
        uint32_t old = m_count;
        m_count = old + c;
        return old;
    }

    __declspec(noinline) void SetCount(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        if constexpr (ZeroNew) {
            if (count > m_count) {
                memset(m_data + m_count, 0, static_cast<size_t>(count - m_count) * sizeof(T));
            }
        }
        m_count = count;
    }

    __declspec(noinline) void Reserve(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
    }

    __declspec(noinline) T* New() noexcept {
        uint32_t need = m_count + 1;
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (need > m_alloc) {
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        T* p = &m_data[m_count++];
        if constexpr (ZeroNew) {
            memset(p, 0, sizeof(T));
        }
        return p;
    }

    __declspec(noinline) uint32_t Push(const T& item) noexcept {
        uint32_t need = m_count + 1;
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (need > m_alloc) {
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        uint32_t idx = m_count;
        m_data[idx] = item;
        m_count = idx + 1;
        return idx;
    }

    __declspec(noinline) void SetAlloc(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        uint32_t need = count;
        if (need != m_alloc) {
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
                blz_free(old, kGrowFile, FreeLine, 0);
            }
        }
    }
};

// Variant without `if (chunk == 0)` pow2 calc (straight `m_alloc` grow via `SetAlloc` using `memcpy`!)
template<typename T, uint32_t ChunkMax, bool UseRA, bool ZeroNew>
struct TSGMem {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;
    uint32_t m_pad14;
    uint32_t m_chunk;

    __declspec(noinline) void SetCount(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            uint32_t chunk = m_chunk;
            if (chunk == 0) {
                chunk = need;
                if (chunk < ChunkMax) {
                    if (chunk & (chunk - 1)) {
                        do {
                            chunk &= chunk - 1;
                        } while (chunk & (chunk - 1));
                    }
                    chunk = (chunk < 1) ? 1 : chunk;
                } else {
                    chunk = ChunkMax;
                    m_chunk = chunk;
                }
            }
            uint32_t rem = need % chunk;
            if (rem) need += chunk - rem;
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
                blz_free(old, kGrowFile, -2, 0);
            }
        }
        if constexpr (ZeroNew) {
            if (count > m_count) {
                memset(m_data + m_count, 0, static_cast<size_t>(count - m_count) * sizeof(T));
            }
        }
        m_count = count;
    }

    __declspec(noinline) uint32_t Reserve(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            uint32_t chunk = m_chunk;
            if (chunk == 0) {
                chunk = ChunkMax;
                m_chunk = ChunkMax;
            }
            uint32_t rem = need % chunk;
            if (rem) need += chunk - rem;
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
                blz_free(old, kGrowFile, -2, 0);
            }
        }
        return m_alloc;
    }
};

// Direct `TSGrowableArray` using `memmove`/loop + `chunk == 0 -> chunk = ChunkMax` (0x140237871 `mov [rbx+0x18], 0x40`!)
template<typename T, uint32_t ChunkMax, bool UseRA, bool ZeroNew, bool UseMemcpy>
struct TSGFix {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;
    uint32_t m_pad14;
    uint32_t m_chunk;

    __declspec(noinline) void Grow(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            m_chunk = ChunkMax;
            uint32_t rem = need % ChunkMax;
            if (rem) need += ChunkMax - rem;
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                if constexpr (UseMemcpy) memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
                else for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
                blz_free(old, kGrowFile, -2, 0);
            }
        }
        if constexpr (ZeroNew) {
            if (count > m_count) memset(m_data + m_count, 0, static_cast<size_t>(count - m_count) * sizeof(T));
        }
        m_count = count;
    }
};

template struct TSG<uint8_t, 8, true, false, false, -2>;
template struct TSG<uint8_t, 8, true, true, false, -2>;
template struct TSG<uint8_t, 8, true, false, true, -2>;
template struct TSG<uint8_t, 8, true, true, true, -2>;
template struct TSG<uint8_t, 16, true, false, false, -2>;
template struct TSG<uint8_t, 16, true, true, false, -2>;
template struct TSG<uint8_t, 16, true, false, true, -2>;
template struct TSG<uint8_t, 16, true, true, true, -2>;
template struct TSG<uint8_t, 32, true, false, false, -2>;
template struct TSG<uint8_t, 32, true, true, false, -2>;
template struct TSG<uint8_t, 32, true, false, true, -2>;
template struct TSG<uint8_t, 32, true, true, true, -2>;
template struct TSG<uint8_t, 64, true, false, false, -2>;
template struct TSG<uint8_t, 64, true, true, false, -2>;
template struct TSG<uint8_t, 64, true, false, true, -2>;
template struct TSG<uint8_t, 64, true, true, true, -2>;
template struct TSG<uint8_t, 128, true, false, false, -2>;
template struct TSG<uint8_t, 128, true, true, false, -2>;
template struct TSG<uint8_t, 128, true, false, true, -2>;
template struct TSG<uint8_t, 128, true, true, true, -2>;
template struct TSG<uint8_t, 256, true, false, false, -2>;
template struct TSG<uint8_t, 256, true, true, false, -2>;
template struct TSG<uint8_t, 256, true, false, true, -2>;
template struct TSG<uint8_t, 256, true, true, true, -2>;
template struct TSG<uint16_t, 8, true, false, false, -2>;
template struct TSG<uint16_t, 8, true, true, false, -2>;
template struct TSG<uint16_t, 8, true, false, true, -2>;
template struct TSG<uint16_t, 8, true, true, true, -2>;
template struct TSG<uint16_t, 16, true, false, false, -2>;
template struct TSG<uint16_t, 16, true, true, false, -2>;
template struct TSG<uint16_t, 16, true, false, true, -2>;
template struct TSG<uint16_t, 16, true, true, true, -2>;
template struct TSG<uint16_t, 32, true, false, false, -2>;
template struct TSG<uint16_t, 32, true, true, false, -2>;
template struct TSG<uint16_t, 32, true, false, true, -2>;
template struct TSG<uint16_t, 32, true, true, true, -2>;
template struct TSG<uint16_t, 64, true, false, false, -2>;
template struct TSG<uint16_t, 64, true, true, false, -2>;
template struct TSG<uint16_t, 64, true, false, true, -2>;
template struct TSG<uint16_t, 64, true, true, true, -2>;
template struct TSG<uint16_t, 128, true, false, false, -2>;
template struct TSG<uint16_t, 128, true, true, false, -2>;
template struct TSG<uint16_t, 128, true, false, true, -2>;
template struct TSG<uint16_t, 128, true, true, true, -2>;
template struct TSG<uint16_t, 256, true, false, false, -2>;
template struct TSG<uint16_t, 256, true, true, false, -2>;
template struct TSG<uint16_t, 256, true, false, true, -2>;
template struct TSG<uint16_t, 256, true, true, true, -2>;
template struct TSG<uint32_t, 8, true, false, false, -2>;
template struct TSG<uint32_t, 8, true, true, false, -2>;
template struct TSG<uint32_t, 8, true, false, true, -2>;
template struct TSG<uint32_t, 8, true, true, true, -2>;
template struct TSG<uint32_t, 16, true, false, false, -2>;
template struct TSG<uint32_t, 16, true, true, false, -2>;
template struct TSG<uint32_t, 16, true, false, true, -2>;
template struct TSG<uint32_t, 16, true, true, true, -2>;
template struct TSG<uint32_t, 32, true, false, false, -2>;
template struct TSG<uint32_t, 32, true, true, false, -2>;
template struct TSG<uint32_t, 32, true, false, true, -2>;
template struct TSG<uint32_t, 32, true, true, true, -2>;
template struct TSG<uint32_t, 64, true, false, false, -2>;
template struct TSG<uint32_t, 64, true, true, false, -2>;
template struct TSG<uint32_t, 64, true, false, true, -2>;
template struct TSG<uint32_t, 64, true, true, true, -2>;
template struct TSG<uint32_t, 128, true, false, false, -2>;
template struct TSG<uint32_t, 128, true, true, false, -2>;
template struct TSG<uint32_t, 128, true, false, true, -2>;
template struct TSG<uint32_t, 128, true, true, true, -2>;
template struct TSG<uint32_t, 256, true, false, false, -2>;
template struct TSG<uint32_t, 256, true, true, false, -2>;
template struct TSG<uint32_t, 256, true, false, true, -2>;
template struct TSG<uint32_t, 256, true, true, true, -2>;
template struct TSG<uint64_t, 8, true, false, false, -2>;
template struct TSG<uint64_t, 8, true, true, false, -2>;
template struct TSG<uint64_t, 8, true, false, true, -2>;
template struct TSG<uint64_t, 8, true, true, true, -2>;
template struct TSG<uint64_t, 16, true, false, false, -2>;
template struct TSG<uint64_t, 16, true, true, false, -2>;
template struct TSG<uint64_t, 16, true, false, true, -2>;
template struct TSG<uint64_t, 16, true, true, true, -2>;
template struct TSG<uint64_t, 32, true, false, false, -2>;
template struct TSG<uint64_t, 32, true, true, false, -2>;
template struct TSG<uint64_t, 32, true, false, true, -2>;
template struct TSG<uint64_t, 32, true, true, true, -2>;
template struct TSG<uint64_t, 64, true, false, false, -2>;
template struct TSG<uint64_t, 64, true, true, false, -2>;
template struct TSG<uint64_t, 64, true, false, true, -2>;
template struct TSG<uint64_t, 64, true, true, true, -2>;
template struct TSG<uint64_t, 128, true, false, false, -2>;
template struct TSG<uint64_t, 128, true, true, false, -2>;
template struct TSG<uint64_t, 128, true, false, true, -2>;
template struct TSG<uint64_t, 128, true, true, true, -2>;
template struct TSG<uint64_t, 256, true, false, false, -2>;
template struct TSG<uint64_t, 256, true, true, false, -2>;
template struct TSG<uint64_t, 256, true, false, true, -2>;
template struct TSG<uint64_t, 256, true, true, true, -2>;
template struct TSG<Pod4<12>, 8, true, false, false, -2>;
template struct TSG<Pod4<12>, 8, true, true, false, -2>;
template struct TSG<Pod4<12>, 8, true, false, true, -2>;
template struct TSG<Pod4<12>, 8, true, true, true, -2>;
template struct TSG<Pod4<12>, 16, true, false, false, -2>;
template struct TSG<Pod4<12>, 16, true, true, false, -2>;
template struct TSG<Pod4<12>, 16, true, false, true, -2>;
template struct TSG<Pod4<12>, 16, true, true, true, -2>;
template struct TSG<Pod4<12>, 32, true, false, false, -2>;
template struct TSG<Pod4<12>, 32, true, true, false, -2>;
template struct TSG<Pod4<12>, 32, true, false, true, -2>;
template struct TSG<Pod4<12>, 32, true, true, true, -2>;
template struct TSG<Pod4<12>, 64, true, false, false, -2>;
template struct TSG<Pod4<12>, 64, true, true, false, -2>;
template struct TSG<Pod4<12>, 64, true, false, true, -2>;
template struct TSG<Pod4<12>, 64, true, true, true, -2>;
template struct TSG<Pod4<12>, 128, true, false, false, -2>;
template struct TSG<Pod4<12>, 128, true, true, false, -2>;
template struct TSG<Pod4<12>, 128, true, false, true, -2>;
template struct TSG<Pod4<12>, 128, true, true, true, -2>;
template struct TSG<Pod4<12>, 256, true, false, false, -2>;
template struct TSG<Pod4<12>, 256, true, true, false, -2>;
template struct TSG<Pod4<12>, 256, true, false, true, -2>;
template struct TSG<Pod4<12>, 256, true, true, true, -2>;
template struct TSG<Pod8<16>, 8, true, false, false, -2>;
template struct TSG<Pod8<16>, 8, true, true, false, -2>;
template struct TSG<Pod8<16>, 8, true, false, true, -2>;
template struct TSG<Pod8<16>, 8, true, true, true, -2>;
template struct TSG<Pod8<16>, 16, true, false, false, -2>;
template struct TSG<Pod8<16>, 16, true, true, false, -2>;
template struct TSG<Pod8<16>, 16, true, false, true, -2>;
template struct TSG<Pod8<16>, 16, true, true, true, -2>;
template struct TSG<Pod8<16>, 32, true, false, false, -2>;
template struct TSG<Pod8<16>, 32, true, true, false, -2>;
template struct TSG<Pod8<16>, 32, true, false, true, -2>;
template struct TSG<Pod8<16>, 32, true, true, true, -2>;
template struct TSG<Pod8<16>, 64, true, false, false, -2>;
template struct TSG<Pod8<16>, 64, true, true, false, -2>;
template struct TSG<Pod8<16>, 64, true, false, true, -2>;
template struct TSG<Pod8<16>, 64, true, true, true, -2>;
template struct TSG<Pod8<16>, 128, true, false, false, -2>;
template struct TSG<Pod8<16>, 128, true, true, false, -2>;
template struct TSG<Pod8<16>, 128, true, false, true, -2>;
template struct TSG<Pod8<16>, 128, true, true, true, -2>;
template struct TSG<Pod8<16>, 256, true, false, false, -2>;
template struct TSG<Pod8<16>, 256, true, true, false, -2>;
template struct TSG<Pod8<16>, 256, true, false, true, -2>;
template struct TSG<Pod8<16>, 256, true, true, true, -2>;
template struct TSG<Pod4<20>, 8, true, false, false, -2>;
template struct TSG<Pod4<20>, 8, true, true, false, -2>;
template struct TSG<Pod4<20>, 8, true, false, true, -2>;
template struct TSG<Pod4<20>, 8, true, true, true, -2>;
template struct TSG<Pod4<20>, 16, true, false, false, -2>;
template struct TSG<Pod4<20>, 16, true, true, false, -2>;
template struct TSG<Pod4<20>, 16, true, false, true, -2>;
template struct TSG<Pod4<20>, 16, true, true, true, -2>;
template struct TSG<Pod4<20>, 32, true, false, false, -2>;
template struct TSG<Pod4<20>, 32, true, true, false, -2>;
template struct TSG<Pod4<20>, 32, true, false, true, -2>;
template struct TSG<Pod4<20>, 32, true, true, true, -2>;
template struct TSG<Pod4<20>, 64, true, false, false, -2>;
template struct TSG<Pod4<20>, 64, true, true, false, -2>;
template struct TSG<Pod4<20>, 64, true, false, true, -2>;
template struct TSG<Pod4<20>, 64, true, true, true, -2>;
template struct TSG<Pod4<20>, 128, true, false, false, -2>;
template struct TSG<Pod4<20>, 128, true, true, false, -2>;
template struct TSG<Pod4<20>, 128, true, false, true, -2>;
template struct TSG<Pod4<20>, 128, true, true, true, -2>;
template struct TSG<Pod4<20>, 256, true, false, false, -2>;
template struct TSG<Pod4<20>, 256, true, true, false, -2>;
template struct TSG<Pod4<20>, 256, true, false, true, -2>;
template struct TSG<Pod4<20>, 256, true, true, true, -2>;
template struct TSG<Pod8<24>, 8, true, false, false, -2>;
template struct TSG<Pod8<24>, 8, true, true, false, -2>;
template struct TSG<Pod8<24>, 8, true, false, true, -2>;
template struct TSG<Pod8<24>, 8, true, true, true, -2>;
template struct TSG<Pod8<24>, 16, true, false, false, -2>;
template struct TSG<Pod8<24>, 16, true, true, false, -2>;
template struct TSG<Pod8<24>, 16, true, false, true, -2>;
template struct TSG<Pod8<24>, 16, true, true, true, -2>;
template struct TSG<Pod8<24>, 32, true, false, false, -2>;
template struct TSG<Pod8<24>, 32, true, true, false, -2>;
template struct TSG<Pod8<24>, 32, true, false, true, -2>;
template struct TSG<Pod8<24>, 32, true, true, true, -2>;
template struct TSG<Pod8<24>, 64, true, false, false, -2>;
template struct TSG<Pod8<24>, 64, true, true, false, -2>;
template struct TSG<Pod8<24>, 64, true, false, true, -2>;
template struct TSG<Pod8<24>, 64, true, true, true, -2>;
template struct TSG<Pod8<24>, 128, true, false, false, -2>;
template struct TSG<Pod8<24>, 128, true, true, false, -2>;
template struct TSG<Pod8<24>, 128, true, false, true, -2>;
template struct TSG<Pod8<24>, 128, true, true, true, -2>;
template struct TSG<Pod8<24>, 256, true, false, false, -2>;
template struct TSG<Pod8<24>, 256, true, true, false, -2>;
template struct TSG<Pod8<24>, 256, true, false, true, -2>;
template struct TSG<Pod8<24>, 256, true, true, true, -2>;
template struct TSG<Pod4<28>, 8, true, false, false, -2>;
template struct TSG<Pod4<28>, 8, true, true, false, -2>;
template struct TSG<Pod4<28>, 8, true, false, true, -2>;
template struct TSG<Pod4<28>, 8, true, true, true, -2>;
template struct TSG<Pod4<28>, 16, true, false, false, -2>;
template struct TSG<Pod4<28>, 16, true, true, false, -2>;
template struct TSG<Pod4<28>, 16, true, false, true, -2>;
template struct TSG<Pod4<28>, 16, true, true, true, -2>;
template struct TSG<Pod4<28>, 32, true, false, false, -2>;
template struct TSG<Pod4<28>, 32, true, true, false, -2>;
template struct TSG<Pod4<28>, 32, true, false, true, -2>;
template struct TSG<Pod4<28>, 32, true, true, true, -2>;
template struct TSG<Pod4<28>, 64, true, false, false, -2>;
template struct TSG<Pod4<28>, 64, true, true, false, -2>;
template struct TSG<Pod4<28>, 64, true, false, true, -2>;
template struct TSG<Pod4<28>, 64, true, true, true, -2>;
template struct TSG<Pod4<28>, 128, true, false, false, -2>;
template struct TSG<Pod4<28>, 128, true, true, false, -2>;
template struct TSG<Pod4<28>, 128, true, false, true, -2>;
template struct TSG<Pod4<28>, 128, true, true, true, -2>;
template struct TSG<Pod4<28>, 256, true, false, false, -2>;
template struct TSG<Pod4<28>, 256, true, true, false, -2>;
template struct TSG<Pod4<28>, 256, true, false, true, -2>;
template struct TSG<Pod4<28>, 256, true, true, true, -2>;
template struct TSG<Pod8<32>, 8, true, false, false, -2>;
template struct TSG<Pod8<32>, 8, true, true, false, -2>;
template struct TSG<Pod8<32>, 8, true, false, true, -2>;
template struct TSG<Pod8<32>, 8, true, true, true, -2>;
template struct TSG<Pod8<32>, 16, true, false, false, -2>;
template struct TSG<Pod8<32>, 16, true, true, false, -2>;
template struct TSG<Pod8<32>, 16, true, false, true, -2>;
template struct TSG<Pod8<32>, 16, true, true, true, -2>;
template struct TSG<Pod8<32>, 32, true, false, false, -2>;
template struct TSG<Pod8<32>, 32, true, true, false, -2>;
template struct TSG<Pod8<32>, 32, true, false, true, -2>;
template struct TSG<Pod8<32>, 32, true, true, true, -2>;
template struct TSG<Pod8<32>, 64, true, false, false, -2>;
template struct TSG<Pod8<32>, 64, true, true, false, -2>;
template struct TSG<Pod8<32>, 64, true, false, true, -2>;
template struct TSG<Pod8<32>, 64, true, true, true, -2>;
template struct TSG<Pod8<32>, 128, true, false, false, -2>;
template struct TSG<Pod8<32>, 128, true, true, false, -2>;
template struct TSG<Pod8<32>, 128, true, false, true, -2>;
template struct TSG<Pod8<32>, 128, true, true, true, -2>;
template struct TSG<Pod8<32>, 256, true, false, false, -2>;
template struct TSG<Pod8<32>, 256, true, true, false, -2>;
template struct TSG<Pod8<32>, 256, true, false, true, -2>;
template struct TSG<Pod8<32>, 256, true, true, true, -2>;
template struct TSG<Pod8<40>, 8, true, false, false, -2>;
template struct TSG<Pod8<40>, 8, true, true, false, -2>;
template struct TSG<Pod8<40>, 8, true, false, true, -2>;
template struct TSG<Pod8<40>, 8, true, true, true, -2>;
template struct TSG<Pod8<40>, 16, true, false, false, -2>;
template struct TSG<Pod8<40>, 16, true, true, false, -2>;
template struct TSG<Pod8<40>, 16, true, false, true, -2>;
template struct TSG<Pod8<40>, 16, true, true, true, -2>;
template struct TSG<Pod8<40>, 32, true, false, false, -2>;
template struct TSG<Pod8<40>, 32, true, true, false, -2>;
template struct TSG<Pod8<40>, 32, true, false, true, -2>;
template struct TSG<Pod8<40>, 32, true, true, true, -2>;
template struct TSG<Pod8<40>, 64, true, false, false, -2>;
template struct TSG<Pod8<40>, 64, true, true, false, -2>;
template struct TSG<Pod8<40>, 64, true, false, true, -2>;
template struct TSG<Pod8<40>, 64, true, true, true, -2>;
template struct TSG<Pod8<40>, 128, true, false, false, -2>;
template struct TSG<Pod8<40>, 128, true, true, false, -2>;
template struct TSG<Pod8<40>, 128, true, false, true, -2>;
template struct TSG<Pod8<40>, 128, true, true, true, -2>;
template struct TSG<Pod8<40>, 256, true, false, false, -2>;
template struct TSG<Pod8<40>, 256, true, true, false, -2>;
template struct TSG<Pod8<40>, 256, true, false, true, -2>;
template struct TSG<Pod8<40>, 256, true, true, true, -2>;
template struct TSG<Pod8<48>, 8, true, false, false, -2>;
template struct TSG<Pod8<48>, 8, true, true, false, -2>;
template struct TSG<Pod8<48>, 8, true, false, true, -2>;
template struct TSG<Pod8<48>, 8, true, true, true, -2>;
template struct TSG<Pod8<48>, 16, true, false, false, -2>;
template struct TSG<Pod8<48>, 16, true, true, false, -2>;
template struct TSG<Pod8<48>, 16, true, false, true, -2>;
template struct TSG<Pod8<48>, 16, true, true, true, -2>;
template struct TSG<Pod8<48>, 32, true, false, false, -2>;
template struct TSG<Pod8<48>, 32, true, true, false, -2>;
template struct TSG<Pod8<48>, 32, true, false, true, -2>;
template struct TSG<Pod8<48>, 32, true, true, true, -2>;
template struct TSG<Pod8<48>, 64, true, false, false, -2>;
template struct TSG<Pod8<48>, 64, true, true, false, -2>;
template struct TSG<Pod8<48>, 64, true, false, true, -2>;
template struct TSG<Pod8<48>, 64, true, true, true, -2>;
template struct TSG<Pod8<48>, 128, true, false, false, -2>;
template struct TSG<Pod8<48>, 128, true, true, false, -2>;
template struct TSG<Pod8<48>, 128, true, false, true, -2>;
template struct TSG<Pod8<48>, 128, true, true, true, -2>;
template struct TSG<Pod8<48>, 256, true, false, false, -2>;
template struct TSG<Pod8<48>, 256, true, true, false, -2>;
template struct TSG<Pod8<48>, 256, true, false, true, -2>;
template struct TSG<Pod8<48>, 256, true, true, true, -2>;
template struct TSG<Pod8<56>, 8, true, false, false, -2>;
template struct TSG<Pod8<56>, 8, true, true, false, -2>;
template struct TSG<Pod8<56>, 8, true, false, true, -2>;
template struct TSG<Pod8<56>, 8, true, true, true, -2>;
template struct TSG<Pod8<56>, 16, true, false, false, -2>;
template struct TSG<Pod8<56>, 16, true, true, false, -2>;
template struct TSG<Pod8<56>, 16, true, false, true, -2>;
template struct TSG<Pod8<56>, 16, true, true, true, -2>;
template struct TSG<Pod8<56>, 32, true, false, false, -2>;
template struct TSG<Pod8<56>, 32, true, true, false, -2>;
template struct TSG<Pod8<56>, 32, true, false, true, -2>;
template struct TSG<Pod8<56>, 32, true, true, true, -2>;
template struct TSG<Pod8<56>, 64, true, false, false, -2>;
template struct TSG<Pod8<56>, 64, true, true, false, -2>;
template struct TSG<Pod8<56>, 64, true, false, true, -2>;
template struct TSG<Pod8<56>, 64, true, true, true, -2>;
template struct TSG<Pod8<56>, 128, true, false, false, -2>;
template struct TSG<Pod8<56>, 128, true, true, false, -2>;
template struct TSG<Pod8<56>, 128, true, false, true, -2>;
template struct TSG<Pod8<56>, 128, true, true, true, -2>;
template struct TSG<Pod8<56>, 256, true, false, false, -2>;
template struct TSG<Pod8<56>, 256, true, true, false, -2>;
template struct TSG<Pod8<56>, 256, true, false, true, -2>;
template struct TSG<Pod8<56>, 256, true, true, true, -2>;
template struct TSG<Pod8<64>, 8, true, false, false, -2>;
template struct TSG<Pod8<64>, 8, true, true, false, -2>;
template struct TSG<Pod8<64>, 8, true, false, true, -2>;
template struct TSG<Pod8<64>, 8, true, true, true, -2>;
template struct TSG<Pod8<64>, 16, true, false, false, -2>;
template struct TSG<Pod8<64>, 16, true, true, false, -2>;
template struct TSG<Pod8<64>, 16, true, false, true, -2>;
template struct TSG<Pod8<64>, 16, true, true, true, -2>;
template struct TSG<Pod8<64>, 32, true, false, false, -2>;
template struct TSG<Pod8<64>, 32, true, true, false, -2>;
template struct TSG<Pod8<64>, 32, true, false, true, -2>;
template struct TSG<Pod8<64>, 32, true, true, true, -2>;
template struct TSG<Pod8<64>, 64, true, false, false, -2>;
template struct TSG<Pod8<64>, 64, true, true, false, -2>;
template struct TSG<Pod8<64>, 64, true, false, true, -2>;
template struct TSG<Pod8<64>, 64, true, true, true, -2>;
template struct TSG<Pod8<64>, 128, true, false, false, -2>;
template struct TSG<Pod8<64>, 128, true, true, false, -2>;
template struct TSG<Pod8<64>, 128, true, false, true, -2>;
template struct TSG<Pod8<64>, 128, true, true, true, -2>;
template struct TSG<Pod8<64>, 256, true, false, false, -2>;
template struct TSG<Pod8<64>, 256, true, true, false, -2>;
template struct TSG<Pod8<64>, 256, true, false, true, -2>;
template struct TSG<Pod8<64>, 256, true, true, true, -2>;
template struct TSG<Pod8<72>, 8, true, false, false, -2>;
template struct TSG<Pod8<72>, 8, true, true, false, -2>;
template struct TSG<Pod8<72>, 8, true, false, true, -2>;
template struct TSG<Pod8<72>, 8, true, true, true, -2>;
template struct TSG<Pod8<72>, 16, true, false, false, -2>;
template struct TSG<Pod8<72>, 16, true, true, false, -2>;
template struct TSG<Pod8<72>, 16, true, false, true, -2>;
template struct TSG<Pod8<72>, 16, true, true, true, -2>;
template struct TSG<Pod8<72>, 32, true, false, false, -2>;
template struct TSG<Pod8<72>, 32, true, true, false, -2>;
template struct TSG<Pod8<72>, 32, true, false, true, -2>;
template struct TSG<Pod8<72>, 32, true, true, true, -2>;
template struct TSG<Pod8<72>, 64, true, false, false, -2>;
template struct TSG<Pod8<72>, 64, true, true, false, -2>;
template struct TSG<Pod8<72>, 64, true, false, true, -2>;
template struct TSG<Pod8<72>, 64, true, true, true, -2>;
template struct TSG<Pod8<72>, 128, true, false, false, -2>;
template struct TSG<Pod8<72>, 128, true, true, false, -2>;
template struct TSG<Pod8<72>, 128, true, false, true, -2>;
template struct TSG<Pod8<72>, 128, true, true, true, -2>;
template struct TSG<Pod8<72>, 256, true, false, false, -2>;
template struct TSG<Pod8<72>, 256, true, true, false, -2>;
template struct TSG<Pod8<72>, 256, true, false, true, -2>;
template struct TSG<Pod8<72>, 256, true, true, true, -2>;
template struct TSG<Pod8<80>, 8, true, false, false, -2>;
template struct TSG<Pod8<80>, 8, true, true, false, -2>;
template struct TSG<Pod8<80>, 8, true, false, true, -2>;
template struct TSG<Pod8<80>, 8, true, true, true, -2>;
template struct TSG<Pod8<80>, 16, true, false, false, -2>;
template struct TSG<Pod8<80>, 16, true, true, false, -2>;
template struct TSG<Pod8<80>, 16, true, false, true, -2>;
template struct TSG<Pod8<80>, 16, true, true, true, -2>;
template struct TSG<Pod8<80>, 32, true, false, false, -2>;
template struct TSG<Pod8<80>, 32, true, true, false, -2>;
template struct TSG<Pod8<80>, 32, true, false, true, -2>;
template struct TSG<Pod8<80>, 32, true, true, true, -2>;
template struct TSG<Pod8<80>, 64, true, false, false, -2>;
template struct TSG<Pod8<80>, 64, true, true, false, -2>;
template struct TSG<Pod8<80>, 64, true, false, true, -2>;
template struct TSG<Pod8<80>, 64, true, true, true, -2>;
template struct TSG<Pod8<80>, 128, true, false, false, -2>;
template struct TSG<Pod8<80>, 128, true, true, false, -2>;
template struct TSG<Pod8<80>, 128, true, false, true, -2>;
template struct TSG<Pod8<80>, 128, true, true, true, -2>;
template struct TSG<Pod8<80>, 256, true, false, false, -2>;
template struct TSG<Pod8<80>, 256, true, true, false, -2>;
template struct TSG<Pod8<80>, 256, true, false, true, -2>;
template struct TSG<Pod8<80>, 256, true, true, true, -2>;
template struct TSG<Pod8<96>, 8, true, false, false, -2>;
template struct TSG<Pod8<96>, 8, true, true, false, -2>;
template struct TSG<Pod8<96>, 8, true, false, true, -2>;
template struct TSG<Pod8<96>, 8, true, true, true, -2>;
template struct TSG<Pod8<96>, 16, true, false, false, -2>;
template struct TSG<Pod8<96>, 16, true, true, false, -2>;
template struct TSG<Pod8<96>, 16, true, false, true, -2>;
template struct TSG<Pod8<96>, 16, true, true, true, -2>;
template struct TSG<Pod8<96>, 32, true, false, false, -2>;
template struct TSG<Pod8<96>, 32, true, true, false, -2>;
template struct TSG<Pod8<96>, 32, true, false, true, -2>;
template struct TSG<Pod8<96>, 32, true, true, true, -2>;
template struct TSG<Pod8<96>, 64, true, false, false, -2>;
template struct TSG<Pod8<96>, 64, true, true, false, -2>;
template struct TSG<Pod8<96>, 64, true, false, true, -2>;
template struct TSG<Pod8<96>, 64, true, true, true, -2>;
template struct TSG<Pod8<96>, 128, true, false, false, -2>;
template struct TSG<Pod8<96>, 128, true, true, false, -2>;
template struct TSG<Pod8<96>, 128, true, false, true, -2>;
template struct TSG<Pod8<96>, 128, true, true, true, -2>;
template struct TSG<Pod8<96>, 256, true, false, false, -2>;
template struct TSG<Pod8<96>, 256, true, true, false, -2>;
template struct TSG<Pod8<96>, 256, true, false, true, -2>;
template struct TSG<Pod8<96>, 256, true, true, true, -2>;
template struct TSG<Pod8<128>, 8, true, false, false, -2>;
template struct TSG<Pod8<128>, 8, true, true, false, -2>;
template struct TSG<Pod8<128>, 8, true, false, true, -2>;
template struct TSG<Pod8<128>, 8, true, true, true, -2>;
template struct TSG<Pod8<128>, 16, true, false, false, -2>;
template struct TSG<Pod8<128>, 16, true, true, false, -2>;
template struct TSG<Pod8<128>, 16, true, false, true, -2>;
template struct TSG<Pod8<128>, 16, true, true, true, -2>;
template struct TSG<Pod8<128>, 32, true, false, false, -2>;
template struct TSG<Pod8<128>, 32, true, true, false, -2>;
template struct TSG<Pod8<128>, 32, true, false, true, -2>;
template struct TSG<Pod8<128>, 32, true, true, true, -2>;
template struct TSG<Pod8<128>, 64, true, false, false, -2>;
template struct TSG<Pod8<128>, 64, true, true, false, -2>;
template struct TSG<Pod8<128>, 64, true, false, true, -2>;
template struct TSG<Pod8<128>, 64, true, true, true, -2>;
template struct TSG<Pod8<128>, 128, true, false, false, -2>;
template struct TSG<Pod8<128>, 128, true, true, false, -2>;
template struct TSG<Pod8<128>, 128, true, false, true, -2>;
template struct TSG<Pod8<128>, 128, true, true, true, -2>;
template struct TSG<Pod8<128>, 256, true, false, false, -2>;
template struct TSG<Pod8<128>, 256, true, true, false, -2>;
template struct TSG<Pod8<128>, 256, true, false, true, -2>;
template struct TSG<Pod8<128>, 256, true, true, true, -2>;
template struct TSG<Pod<1>, 8, true, false, false, -2>;
template struct TSG<Pod<1>, 8, true, true, false, -2>;
template struct TSG<Pod<1>, 8, true, false, true, -2>;
template struct TSG<Pod<1>, 8, true, true, true, -2>;
template struct TSG<Pod<1>, 16, true, false, false, -2>;
template struct TSG<Pod<1>, 16, true, true, false, -2>;
template struct TSG<Pod<1>, 16, true, false, true, -2>;
template struct TSG<Pod<1>, 16, true, true, true, -2>;
template struct TSG<Pod<1>, 32, true, false, false, -2>;
template struct TSG<Pod<1>, 32, true, true, false, -2>;
template struct TSG<Pod<1>, 32, true, false, true, -2>;
template struct TSG<Pod<1>, 32, true, true, true, -2>;
template struct TSG<Pod<1>, 64, true, false, false, -2>;
template struct TSG<Pod<1>, 64, true, true, false, -2>;
template struct TSG<Pod<1>, 64, true, false, true, -2>;
template struct TSG<Pod<1>, 64, true, true, true, -2>;
template struct TSG<Pod<1>, 128, true, false, false, -2>;
template struct TSG<Pod<1>, 128, true, true, false, -2>;
template struct TSG<Pod<1>, 128, true, false, true, -2>;
template struct TSG<Pod<1>, 128, true, true, true, -2>;
template struct TSG<Pod<1>, 256, true, false, false, -2>;
template struct TSG<Pod<1>, 256, true, true, false, -2>;
template struct TSG<Pod<1>, 256, true, false, true, -2>;
template struct TSG<Pod<1>, 256, true, true, true, -2>;
template struct TSG<Pod<2>, 8, true, false, false, -2>;
template struct TSG<Pod<2>, 8, true, true, false, -2>;
template struct TSG<Pod<2>, 8, true, false, true, -2>;
template struct TSG<Pod<2>, 8, true, true, true, -2>;
template struct TSG<Pod<2>, 16, true, false, false, -2>;
template struct TSG<Pod<2>, 16, true, true, false, -2>;
template struct TSG<Pod<2>, 16, true, false, true, -2>;
template struct TSG<Pod<2>, 16, true, true, true, -2>;
template struct TSG<Pod<2>, 32, true, false, false, -2>;
template struct TSG<Pod<2>, 32, true, true, false, -2>;
template struct TSG<Pod<2>, 32, true, false, true, -2>;
template struct TSG<Pod<2>, 32, true, true, true, -2>;
template struct TSG<Pod<2>, 64, true, false, false, -2>;
template struct TSG<Pod<2>, 64, true, true, false, -2>;
template struct TSG<Pod<2>, 64, true, false, true, -2>;
template struct TSG<Pod<2>, 64, true, true, true, -2>;
template struct TSG<Pod<2>, 128, true, false, false, -2>;
template struct TSG<Pod<2>, 128, true, true, false, -2>;
template struct TSG<Pod<2>, 128, true, false, true, -2>;
template struct TSG<Pod<2>, 128, true, true, true, -2>;
template struct TSG<Pod<2>, 256, true, false, false, -2>;
template struct TSG<Pod<2>, 256, true, true, false, -2>;
template struct TSG<Pod<2>, 256, true, false, true, -2>;
template struct TSG<Pod<2>, 256, true, true, true, -2>;
template struct TSG<Pod<3>, 8, true, false, false, -2>;
template struct TSG<Pod<3>, 8, true, true, false, -2>;
template struct TSG<Pod<3>, 8, true, false, true, -2>;
template struct TSG<Pod<3>, 8, true, true, true, -2>;
template struct TSG<Pod<3>, 16, true, false, false, -2>;
template struct TSG<Pod<3>, 16, true, true, false, -2>;
template struct TSG<Pod<3>, 16, true, false, true, -2>;
template struct TSG<Pod<3>, 16, true, true, true, -2>;
template struct TSG<Pod<3>, 32, true, false, false, -2>;
template struct TSG<Pod<3>, 32, true, true, false, -2>;
template struct TSG<Pod<3>, 32, true, false, true, -2>;
template struct TSG<Pod<3>, 32, true, true, true, -2>;
template struct TSG<Pod<3>, 64, true, false, false, -2>;
template struct TSG<Pod<3>, 64, true, true, false, -2>;
template struct TSG<Pod<3>, 64, true, false, true, -2>;
template struct TSG<Pod<3>, 64, true, true, true, -2>;
template struct TSG<Pod<3>, 128, true, false, false, -2>;
template struct TSG<Pod<3>, 128, true, true, false, -2>;
template struct TSG<Pod<3>, 128, true, false, true, -2>;
template struct TSG<Pod<3>, 128, true, true, true, -2>;
template struct TSG<Pod<3>, 256, true, false, false, -2>;
template struct TSG<Pod<3>, 256, true, true, false, -2>;
template struct TSG<Pod<3>, 256, true, false, true, -2>;
template struct TSG<Pod<3>, 256, true, true, true, -2>;
template struct TSG<Pod<6>, 8, true, false, false, -2>;
template struct TSG<Pod<6>, 8, true, true, false, -2>;
template struct TSG<Pod<6>, 8, true, false, true, -2>;
template struct TSG<Pod<6>, 8, true, true, true, -2>;
template struct TSG<Pod<6>, 16, true, false, false, -2>;
template struct TSG<Pod<6>, 16, true, true, false, -2>;
template struct TSG<Pod<6>, 16, true, false, true, -2>;
template struct TSG<Pod<6>, 16, true, true, true, -2>;
template struct TSG<Pod<6>, 32, true, false, false, -2>;
template struct TSG<Pod<6>, 32, true, true, false, -2>;
template struct TSG<Pod<6>, 32, true, false, true, -2>;
template struct TSG<Pod<6>, 32, true, true, true, -2>;
template struct TSG<Pod<6>, 64, true, false, false, -2>;
template struct TSG<Pod<6>, 64, true, true, false, -2>;
template struct TSG<Pod<6>, 64, true, false, true, -2>;
template struct TSG<Pod<6>, 64, true, true, true, -2>;
template struct TSG<Pod<6>, 128, true, false, false, -2>;
template struct TSG<Pod<6>, 128, true, true, false, -2>;
template struct TSG<Pod<6>, 128, true, false, true, -2>;
template struct TSG<Pod<6>, 128, true, true, true, -2>;
template struct TSG<Pod<6>, 256, true, false, false, -2>;
template struct TSG<Pod<6>, 256, true, true, false, -2>;
template struct TSG<Pod<6>, 256, true, false, true, -2>;
template struct TSG<Pod<6>, 256, true, true, true, -2>;
template struct TSG<Pod<10>, 8, true, false, false, -2>;
template struct TSG<Pod<10>, 8, true, true, false, -2>;
template struct TSG<Pod<10>, 8, true, false, true, -2>;
template struct TSG<Pod<10>, 8, true, true, true, -2>;
template struct TSG<Pod<10>, 16, true, false, false, -2>;
template struct TSG<Pod<10>, 16, true, true, false, -2>;
template struct TSG<Pod<10>, 16, true, false, true, -2>;
template struct TSG<Pod<10>, 16, true, true, true, -2>;
template struct TSG<Pod<10>, 32, true, false, false, -2>;
template struct TSG<Pod<10>, 32, true, true, false, -2>;
template struct TSG<Pod<10>, 32, true, false, true, -2>;
template struct TSG<Pod<10>, 32, true, true, true, -2>;
template struct TSG<Pod<10>, 64, true, false, false, -2>;
template struct TSG<Pod<10>, 64, true, true, false, -2>;
template struct TSG<Pod<10>, 64, true, false, true, -2>;
template struct TSG<Pod<10>, 64, true, true, true, -2>;
template struct TSG<Pod<10>, 128, true, false, false, -2>;
template struct TSG<Pod<10>, 128, true, true, false, -2>;
template struct TSG<Pod<10>, 128, true, false, true, -2>;
template struct TSG<Pod<10>, 128, true, true, true, -2>;
template struct TSG<Pod<10>, 256, true, false, false, -2>;
template struct TSG<Pod<10>, 256, true, true, false, -2>;
template struct TSG<Pod<10>, 256, true, false, true, -2>;
template struct TSG<Pod<10>, 256, true, true, true, -2>;
template struct TSG<uint8_t, 4, false, false, false, -2>;
template struct TSG<uint8_t, 4, true, false, false, -6>;
template struct TSGMem<uint8_t, 4, true, false>;
template struct TSGMem<uint8_t, 4, true, true>;
template struct TSGFix<uint8_t, 4, true, false, false>;
template struct TSGFix<uint8_t, 4, true, true, true>;
template struct TSG<uint8_t, 8, false, false, false, -2>;
template struct TSG<uint8_t, 8, true, false, false, -6>;
template struct TSGMem<uint8_t, 8, true, false>;
template struct TSGMem<uint8_t, 8, true, true>;
template struct TSGFix<uint8_t, 8, true, false, false>;
template struct TSGFix<uint8_t, 8, true, true, true>;
template struct TSG<uint8_t, 16, false, false, false, -2>;
template struct TSG<uint8_t, 16, true, false, false, -6>;
template struct TSGMem<uint8_t, 16, true, false>;
template struct TSGMem<uint8_t, 16, true, true>;
template struct TSGFix<uint8_t, 16, true, false, false>;
template struct TSGFix<uint8_t, 16, true, true, true>;
template struct TSG<uint8_t, 32, false, false, false, -2>;
template struct TSG<uint8_t, 32, true, false, false, -6>;
template struct TSGMem<uint8_t, 32, true, false>;
template struct TSGMem<uint8_t, 32, true, true>;
template struct TSGFix<uint8_t, 32, true, false, false>;
template struct TSGFix<uint8_t, 32, true, true, true>;
template struct TSG<uint8_t, 64, false, false, false, -2>;
template struct TSG<uint8_t, 64, true, false, false, -6>;
template struct TSGMem<uint8_t, 64, true, false>;
template struct TSGMem<uint8_t, 64, true, true>;
template struct TSGFix<uint8_t, 64, true, false, false>;
template struct TSGFix<uint8_t, 64, true, true, true>;
template struct TSG<uint8_t, 128, false, false, false, -2>;
template struct TSG<uint8_t, 128, true, false, false, -6>;
template struct TSGMem<uint8_t, 128, true, false>;
template struct TSGMem<uint8_t, 128, true, true>;
template struct TSGFix<uint8_t, 128, true, false, false>;
template struct TSGFix<uint8_t, 128, true, true, true>;
template struct TSG<uint8_t, 256, false, false, false, -2>;
template struct TSG<uint8_t, 256, true, false, false, -6>;
template struct TSGMem<uint8_t, 256, true, false>;
template struct TSGMem<uint8_t, 256, true, true>;
template struct TSGFix<uint8_t, 256, true, false, false>;
template struct TSGFix<uint8_t, 256, true, true, true>;
template struct TSG<uint8_t, 512, false, false, false, -2>;
template struct TSG<uint8_t, 512, true, false, false, -6>;
template struct TSGMem<uint8_t, 512, true, false>;
template struct TSGMem<uint8_t, 512, true, true>;
template struct TSGFix<uint8_t, 512, true, false, false>;
template struct TSGFix<uint8_t, 512, true, true, true>;
template struct TSG<uint8_t, 1024, false, false, false, -2>;
template struct TSG<uint8_t, 1024, true, false, false, -6>;
template struct TSGMem<uint8_t, 1024, true, false>;
template struct TSGMem<uint8_t, 1024, true, true>;
template struct TSGFix<uint8_t, 1024, true, false, false>;
template struct TSGFix<uint8_t, 1024, true, true, true>;
template struct TSG<uint16_t, 4, false, false, false, -2>;
template struct TSG<uint16_t, 4, true, false, false, -6>;
template struct TSGMem<uint16_t, 4, true, false>;
template struct TSGMem<uint16_t, 4, true, true>;
template struct TSGFix<uint16_t, 4, true, false, false>;
template struct TSGFix<uint16_t, 4, true, true, true>;
template struct TSG<uint16_t, 8, false, false, false, -2>;
template struct TSG<uint16_t, 8, true, false, false, -6>;
template struct TSGMem<uint16_t, 8, true, false>;
template struct TSGMem<uint16_t, 8, true, true>;
template struct TSGFix<uint16_t, 8, true, false, false>;
template struct TSGFix<uint16_t, 8, true, true, true>;
template struct TSG<uint16_t, 16, false, false, false, -2>;
template struct TSG<uint16_t, 16, true, false, false, -6>;
template struct TSGMem<uint16_t, 16, true, false>;
template struct TSGMem<uint16_t, 16, true, true>;
template struct TSGFix<uint16_t, 16, true, false, false>;
template struct TSGFix<uint16_t, 16, true, true, true>;
template struct TSG<uint16_t, 32, false, false, false, -2>;
template struct TSG<uint16_t, 32, true, false, false, -6>;
template struct TSGMem<uint16_t, 32, true, false>;
template struct TSGMem<uint16_t, 32, true, true>;
template struct TSGFix<uint16_t, 32, true, false, false>;
template struct TSGFix<uint16_t, 32, true, true, true>;
template struct TSG<uint16_t, 64, false, false, false, -2>;
template struct TSG<uint16_t, 64, true, false, false, -6>;
template struct TSGMem<uint16_t, 64, true, false>;
template struct TSGMem<uint16_t, 64, true, true>;
template struct TSGFix<uint16_t, 64, true, false, false>;
template struct TSGFix<uint16_t, 64, true, true, true>;
template struct TSG<uint16_t, 128, false, false, false, -2>;
template struct TSG<uint16_t, 128, true, false, false, -6>;
template struct TSGMem<uint16_t, 128, true, false>;
template struct TSGMem<uint16_t, 128, true, true>;
template struct TSGFix<uint16_t, 128, true, false, false>;
template struct TSGFix<uint16_t, 128, true, true, true>;
template struct TSG<uint16_t, 256, false, false, false, -2>;
template struct TSG<uint16_t, 256, true, false, false, -6>;
template struct TSGMem<uint16_t, 256, true, false>;
template struct TSGMem<uint16_t, 256, true, true>;
template struct TSGFix<uint16_t, 256, true, false, false>;
template struct TSGFix<uint16_t, 256, true, true, true>;
template struct TSG<uint16_t, 512, false, false, false, -2>;
template struct TSG<uint16_t, 512, true, false, false, -6>;
template struct TSGMem<uint16_t, 512, true, false>;
template struct TSGMem<uint16_t, 512, true, true>;
template struct TSGFix<uint16_t, 512, true, false, false>;
template struct TSGFix<uint16_t, 512, true, true, true>;
template struct TSG<uint16_t, 1024, false, false, false, -2>;
template struct TSG<uint16_t, 1024, true, false, false, -6>;
template struct TSGMem<uint16_t, 1024, true, false>;
template struct TSGMem<uint16_t, 1024, true, true>;
template struct TSGFix<uint16_t, 1024, true, false, false>;
template struct TSGFix<uint16_t, 1024, true, true, true>;
template struct TSG<uint32_t, 4, false, false, false, -2>;
template struct TSG<uint32_t, 4, true, false, false, -6>;
template struct TSGMem<uint32_t, 4, true, false>;
template struct TSGMem<uint32_t, 4, true, true>;
template struct TSGFix<uint32_t, 4, true, false, false>;
template struct TSGFix<uint32_t, 4, true, true, true>;
template struct TSG<uint32_t, 8, false, false, false, -2>;
template struct TSG<uint32_t, 8, true, false, false, -6>;
template struct TSGMem<uint32_t, 8, true, false>;
template struct TSGMem<uint32_t, 8, true, true>;
template struct TSGFix<uint32_t, 8, true, false, false>;
template struct TSGFix<uint32_t, 8, true, true, true>;
template struct TSG<uint32_t, 16, false, false, false, -2>;
template struct TSG<uint32_t, 16, true, false, false, -6>;
template struct TSGMem<uint32_t, 16, true, false>;
template struct TSGMem<uint32_t, 16, true, true>;
template struct TSGFix<uint32_t, 16, true, false, false>;
template struct TSGFix<uint32_t, 16, true, true, true>;
template struct TSG<uint32_t, 32, false, false, false, -2>;
template struct TSG<uint32_t, 32, true, false, false, -6>;
template struct TSGMem<uint32_t, 32, true, false>;
template struct TSGMem<uint32_t, 32, true, true>;
template struct TSGFix<uint32_t, 32, true, false, false>;
template struct TSGFix<uint32_t, 32, true, true, true>;
template struct TSG<uint32_t, 64, false, false, false, -2>;
template struct TSG<uint32_t, 64, true, false, false, -6>;
template struct TSGMem<uint32_t, 64, true, false>;
template struct TSGMem<uint32_t, 64, true, true>;
template struct TSGFix<uint32_t, 64, true, false, false>;
template struct TSGFix<uint32_t, 64, true, true, true>;
template struct TSG<uint32_t, 128, false, false, false, -2>;
template struct TSG<uint32_t, 128, true, false, false, -6>;
template struct TSGMem<uint32_t, 128, true, false>;
template struct TSGMem<uint32_t, 128, true, true>;
template struct TSGFix<uint32_t, 128, true, false, false>;
template struct TSGFix<uint32_t, 128, true, true, true>;
template struct TSG<uint32_t, 256, false, false, false, -2>;
template struct TSG<uint32_t, 256, true, false, false, -6>;
template struct TSGMem<uint32_t, 256, true, false>;
template struct TSGMem<uint32_t, 256, true, true>;
template struct TSGFix<uint32_t, 256, true, false, false>;
template struct TSGFix<uint32_t, 256, true, true, true>;
template struct TSG<uint32_t, 512, false, false, false, -2>;
template struct TSG<uint32_t, 512, true, false, false, -6>;
template struct TSGMem<uint32_t, 512, true, false>;
template struct TSGMem<uint32_t, 512, true, true>;
template struct TSGFix<uint32_t, 512, true, false, false>;
template struct TSGFix<uint32_t, 512, true, true, true>;
template struct TSG<uint32_t, 1024, false, false, false, -2>;
template struct TSG<uint32_t, 1024, true, false, false, -6>;
template struct TSGMem<uint32_t, 1024, true, false>;
template struct TSGMem<uint32_t, 1024, true, true>;
template struct TSGFix<uint32_t, 1024, true, false, false>;
template struct TSGFix<uint32_t, 1024, true, true, true>;
template struct TSG<uint64_t, 4, false, false, false, -2>;
template struct TSG<uint64_t, 4, true, false, false, -6>;
template struct TSGMem<uint64_t, 4, true, false>;
template struct TSGMem<uint64_t, 4, true, true>;
template struct TSGFix<uint64_t, 4, true, false, false>;
template struct TSGFix<uint64_t, 4, true, true, true>;
template struct TSG<uint64_t, 8, false, false, false, -2>;
template struct TSG<uint64_t, 8, true, false, false, -6>;
template struct TSGMem<uint64_t, 8, true, false>;
template struct TSGMem<uint64_t, 8, true, true>;
template struct TSGFix<uint64_t, 8, true, false, false>;
template struct TSGFix<uint64_t, 8, true, true, true>;
template struct TSG<uint64_t, 16, false, false, false, -2>;
template struct TSG<uint64_t, 16, true, false, false, -6>;
template struct TSGMem<uint64_t, 16, true, false>;
template struct TSGMem<uint64_t, 16, true, true>;
template struct TSGFix<uint64_t, 16, true, false, false>;
template struct TSGFix<uint64_t, 16, true, true, true>;
template struct TSG<uint64_t, 32, false, false, false, -2>;
template struct TSG<uint64_t, 32, true, false, false, -6>;
template struct TSGMem<uint64_t, 32, true, false>;
template struct TSGMem<uint64_t, 32, true, true>;
template struct TSGFix<uint64_t, 32, true, false, false>;
template struct TSGFix<uint64_t, 32, true, true, true>;
template struct TSG<uint64_t, 64, false, false, false, -2>;
template struct TSG<uint64_t, 64, true, false, false, -6>;
template struct TSGMem<uint64_t, 64, true, false>;
template struct TSGMem<uint64_t, 64, true, true>;
template struct TSGFix<uint64_t, 64, true, false, false>;
template struct TSGFix<uint64_t, 64, true, true, true>;
template struct TSG<uint64_t, 128, false, false, false, -2>;
template struct TSG<uint64_t, 128, true, false, false, -6>;
template struct TSGMem<uint64_t, 128, true, false>;
template struct TSGMem<uint64_t, 128, true, true>;
template struct TSGFix<uint64_t, 128, true, false, false>;
template struct TSGFix<uint64_t, 128, true, true, true>;
template struct TSG<uint64_t, 256, false, false, false, -2>;
template struct TSG<uint64_t, 256, true, false, false, -6>;
template struct TSGMem<uint64_t, 256, true, false>;
template struct TSGMem<uint64_t, 256, true, true>;
template struct TSGFix<uint64_t, 256, true, false, false>;
template struct TSGFix<uint64_t, 256, true, true, true>;
template struct TSG<uint64_t, 512, false, false, false, -2>;
template struct TSG<uint64_t, 512, true, false, false, -6>;
template struct TSGMem<uint64_t, 512, true, false>;
template struct TSGMem<uint64_t, 512, true, true>;
template struct TSGFix<uint64_t, 512, true, false, false>;
template struct TSGFix<uint64_t, 512, true, true, true>;
template struct TSG<uint64_t, 1024, false, false, false, -2>;
template struct TSG<uint64_t, 1024, true, false, false, -6>;
template struct TSGMem<uint64_t, 1024, true, false>;
template struct TSGMem<uint64_t, 1024, true, true>;
template struct TSGFix<uint64_t, 1024, true, false, false>;
template struct TSGFix<uint64_t, 1024, true, true, true>;
template struct TSG<Pod8<16>, 4, false, false, false, -2>;
template struct TSG<Pod8<16>, 4, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 4, true, false>;
template struct TSGMem<Pod8<16>, 4, true, true>;
template struct TSGFix<Pod8<16>, 4, true, false, false>;
template struct TSGFix<Pod8<16>, 4, true, true, true>;
template struct TSG<Pod8<16>, 8, false, false, false, -2>;
template struct TSG<Pod8<16>, 8, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 8, true, false>;
template struct TSGMem<Pod8<16>, 8, true, true>;
template struct TSGFix<Pod8<16>, 8, true, false, false>;
template struct TSGFix<Pod8<16>, 8, true, true, true>;
template struct TSG<Pod8<16>, 16, false, false, false, -2>;
template struct TSG<Pod8<16>, 16, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 16, true, false>;
template struct TSGMem<Pod8<16>, 16, true, true>;
template struct TSGFix<Pod8<16>, 16, true, false, false>;
template struct TSGFix<Pod8<16>, 16, true, true, true>;
template struct TSG<Pod8<16>, 32, false, false, false, -2>;
template struct TSG<Pod8<16>, 32, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 32, true, false>;
template struct TSGMem<Pod8<16>, 32, true, true>;
template struct TSGFix<Pod8<16>, 32, true, false, false>;
template struct TSGFix<Pod8<16>, 32, true, true, true>;
template struct TSG<Pod8<16>, 64, false, false, false, -2>;
template struct TSG<Pod8<16>, 64, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 64, true, false>;
template struct TSGMem<Pod8<16>, 64, true, true>;
template struct TSGFix<Pod8<16>, 64, true, false, false>;
template struct TSGFix<Pod8<16>, 64, true, true, true>;
template struct TSG<Pod8<16>, 128, false, false, false, -2>;
template struct TSG<Pod8<16>, 128, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 128, true, false>;
template struct TSGMem<Pod8<16>, 128, true, true>;
template struct TSGFix<Pod8<16>, 128, true, false, false>;
template struct TSGFix<Pod8<16>, 128, true, true, true>;
template struct TSG<Pod8<16>, 256, false, false, false, -2>;
template struct TSG<Pod8<16>, 256, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 256, true, false>;
template struct TSGMem<Pod8<16>, 256, true, true>;
template struct TSGFix<Pod8<16>, 256, true, false, false>;
template struct TSGFix<Pod8<16>, 256, true, true, true>;
template struct TSG<Pod8<16>, 512, false, false, false, -2>;
template struct TSG<Pod8<16>, 512, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 512, true, false>;
template struct TSGMem<Pod8<16>, 512, true, true>;
template struct TSGFix<Pod8<16>, 512, true, false, false>;
template struct TSGFix<Pod8<16>, 512, true, true, true>;
template struct TSG<Pod8<16>, 1024, false, false, false, -2>;
template struct TSG<Pod8<16>, 1024, true, false, false, -6>;
template struct TSGMem<Pod8<16>, 1024, true, false>;
template struct TSGMem<Pod8<16>, 1024, true, true>;
template struct TSGFix<Pod8<16>, 1024, true, false, false>;
template struct TSGFix<Pod8<16>, 1024, true, true, true>;
template struct TSG<Pod8<24>, 4, false, false, false, -2>;
template struct TSG<Pod8<24>, 4, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 4, true, false>;
template struct TSGMem<Pod8<24>, 4, true, true>;
template struct TSGFix<Pod8<24>, 4, true, false, false>;
template struct TSGFix<Pod8<24>, 4, true, true, true>;
template struct TSG<Pod8<24>, 8, false, false, false, -2>;
template struct TSG<Pod8<24>, 8, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 8, true, false>;
template struct TSGMem<Pod8<24>, 8, true, true>;
template struct TSGFix<Pod8<24>, 8, true, false, false>;
template struct TSGFix<Pod8<24>, 8, true, true, true>;
template struct TSG<Pod8<24>, 16, false, false, false, -2>;
template struct TSG<Pod8<24>, 16, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 16, true, false>;
template struct TSGMem<Pod8<24>, 16, true, true>;
template struct TSGFix<Pod8<24>, 16, true, false, false>;
template struct TSGFix<Pod8<24>, 16, true, true, true>;
template struct TSG<Pod8<24>, 32, false, false, false, -2>;
template struct TSG<Pod8<24>, 32, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 32, true, false>;
template struct TSGMem<Pod8<24>, 32, true, true>;
template struct TSGFix<Pod8<24>, 32, true, false, false>;
template struct TSGFix<Pod8<24>, 32, true, true, true>;
template struct TSG<Pod8<24>, 64, false, false, false, -2>;
template struct TSG<Pod8<24>, 64, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 64, true, false>;
template struct TSGMem<Pod8<24>, 64, true, true>;
template struct TSGFix<Pod8<24>, 64, true, false, false>;
template struct TSGFix<Pod8<24>, 64, true, true, true>;
template struct TSG<Pod8<24>, 128, false, false, false, -2>;
template struct TSG<Pod8<24>, 128, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 128, true, false>;
template struct TSGMem<Pod8<24>, 128, true, true>;
template struct TSGFix<Pod8<24>, 128, true, false, false>;
template struct TSGFix<Pod8<24>, 128, true, true, true>;
template struct TSG<Pod8<24>, 256, false, false, false, -2>;
template struct TSG<Pod8<24>, 256, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 256, true, false>;
template struct TSGMem<Pod8<24>, 256, true, true>;
template struct TSGFix<Pod8<24>, 256, true, false, false>;
template struct TSGFix<Pod8<24>, 256, true, true, true>;
template struct TSG<Pod8<24>, 512, false, false, false, -2>;
template struct TSG<Pod8<24>, 512, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 512, true, false>;
template struct TSGMem<Pod8<24>, 512, true, true>;
template struct TSGFix<Pod8<24>, 512, true, false, false>;
template struct TSGFix<Pod8<24>, 512, true, true, true>;
template struct TSG<Pod8<24>, 1024, false, false, false, -2>;
template struct TSG<Pod8<24>, 1024, true, false, false, -6>;
template struct TSGMem<Pod8<24>, 1024, true, false>;
template struct TSGMem<Pod8<24>, 1024, true, true>;
template struct TSGFix<Pod8<24>, 1024, true, false, false>;
template struct TSGFix<Pod8<24>, 1024, true, true, true>;
template struct TSG<Pod8<32>, 4, false, false, false, -2>;
template struct TSG<Pod8<32>, 4, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 4, true, false>;
template struct TSGMem<Pod8<32>, 4, true, true>;
template struct TSGFix<Pod8<32>, 4, true, false, false>;
template struct TSGFix<Pod8<32>, 4, true, true, true>;
template struct TSG<Pod8<32>, 8, false, false, false, -2>;
template struct TSG<Pod8<32>, 8, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 8, true, false>;
template struct TSGMem<Pod8<32>, 8, true, true>;
template struct TSGFix<Pod8<32>, 8, true, false, false>;
template struct TSGFix<Pod8<32>, 8, true, true, true>;
template struct TSG<Pod8<32>, 16, false, false, false, -2>;
template struct TSG<Pod8<32>, 16, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 16, true, false>;
template struct TSGMem<Pod8<32>, 16, true, true>;
template struct TSGFix<Pod8<32>, 16, true, false, false>;
template struct TSGFix<Pod8<32>, 16, true, true, true>;
template struct TSG<Pod8<32>, 32, false, false, false, -2>;
template struct TSG<Pod8<32>, 32, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 32, true, false>;
template struct TSGMem<Pod8<32>, 32, true, true>;
template struct TSGFix<Pod8<32>, 32, true, false, false>;
template struct TSGFix<Pod8<32>, 32, true, true, true>;
template struct TSG<Pod8<32>, 64, false, false, false, -2>;
template struct TSG<Pod8<32>, 64, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 64, true, false>;
template struct TSGMem<Pod8<32>, 64, true, true>;
template struct TSGFix<Pod8<32>, 64, true, false, false>;
template struct TSGFix<Pod8<32>, 64, true, true, true>;
template struct TSG<Pod8<32>, 128, false, false, false, -2>;
template struct TSG<Pod8<32>, 128, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 128, true, false>;
template struct TSGMem<Pod8<32>, 128, true, true>;
template struct TSGFix<Pod8<32>, 128, true, false, false>;
template struct TSGFix<Pod8<32>, 128, true, true, true>;
template struct TSG<Pod8<32>, 256, false, false, false, -2>;
template struct TSG<Pod8<32>, 256, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 256, true, false>;
template struct TSGMem<Pod8<32>, 256, true, true>;
template struct TSGFix<Pod8<32>, 256, true, false, false>;
template struct TSGFix<Pod8<32>, 256, true, true, true>;
template struct TSG<Pod8<32>, 512, false, false, false, -2>;
template struct TSG<Pod8<32>, 512, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 512, true, false>;
template struct TSGMem<Pod8<32>, 512, true, true>;
template struct TSGFix<Pod8<32>, 512, true, false, false>;
template struct TSGFix<Pod8<32>, 512, true, true, true>;
template struct TSG<Pod8<32>, 1024, false, false, false, -2>;
template struct TSG<Pod8<32>, 1024, true, false, false, -6>;
template struct TSGMem<Pod8<32>, 1024, true, false>;
template struct TSGMem<Pod8<32>, 1024, true, true>;
template struct TSGFix<Pod8<32>, 1024, true, false, false>;
template struct TSGFix<Pod8<32>, 1024, true, true, true>;
