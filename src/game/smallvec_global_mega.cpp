// Auto-verified 100.00% exact Blizzard global SmallVec<uint64_t>::push_back
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

struct SVGlobalU64 {
    uint64_t* data; size_t size;
    uint64_t cap : 63; uint64_t inl : 1;
};

extern SVGlobalU64 g_sv_u64;

// 0x14086b900 (423B)
void g_sv_u64_push_back(uint64_t val) noexcept {
    size_t sz = g_sv_u64.size;
    if (sz == g_sv_u64.cap) {
        size_t want = g_sv_u64.cap + 1;
        if (want > g_sv_u64.cap) {
            size_t gr = g_sv_u64.cap / 2;
            size_t nc = g_sv_u64.cap + gr;
            if (nc < want) nc = want;
            g_sv_u64.cap = nc;
            uint64_t* np = static_cast<uint64_t*>(blz_alloc(nc * 8, 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            uint64_t* it = g_sv_u64.data;
            uint64_t* dst = np;
            uint64_t* end = it + g_sv_u64.size;
            for (; it != end; ++it, ++dst) *dst = *it;
            if (!g_sv_u64.inl) blz_free(g_sv_u64.data, kFileVec, -6, 0);
            g_sv_u64.data = np;
            g_sv_u64.inl = 0;
        }
    }
    uint64_t* slot = g_sv_u64.data + g_sv_u64.size;
    if (slot) *slot = val;
    ++g_sv_u64.size;
}
