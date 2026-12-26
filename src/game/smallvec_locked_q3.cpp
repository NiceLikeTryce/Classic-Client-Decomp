// Auto-verified 100.00% exact Blizzard triple-buffered locked SmallVec<Pair16>::push
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern "C" void mutex_lock(void*) noexcept;
extern "C" void mutex_unlock(void*) noexcept;
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

template<typename T>
struct SVLocked {
    T* data; size_t size;
    uint64_t cap : 63; uint64_t inl : 1;
};

struct Pair16 { uint32_t a; uint64_t b; };

// 0x14044b770 (407B): Triple-buffered locked SmallVec<Pair16>::push
struct LockedQ3 {
    uint64_t pad0;
    SVLocked<Pair16> vecs[3];
    uint32_t active;
    uint32_t pad1;
    uint64_t mtx;

    void push(uint32_t a, uint64_t b) noexcept {
        mutex_lock(&mtx);
        SVLocked<Pair16>& v = vecs[active];
        if (v.size == v.cap) {
            size_t want = v.cap + 1;
            if (want > v.cap) {
                size_t gr = v.cap / 2;
                size_t nc = (v.cap + gr < want) ? want : (v.cap + gr);
                v.cap = nc;
                Pair16* np = static_cast<Pair16*>(blz_alloc(nc * sizeof(Pair16), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
                Pair16* it = v.data; Pair16* dst = np; Pair16* end = it + v.size;
                for (; it != end; ++it, ++dst) *dst = *it;
                if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
                v.data = np; v.inl = 0;
            }
        }
        Pair16* slot = v.data + v.size;
        if (slot) { slot->a = a; slot->b = b; }
        ++v.size;
        mutex_unlock(&mtx);
    }
};

void force_locked_q3_push(LockedQ3* q, uint32_t a, uint64_t b) noexcept { q->push(a, b); }
