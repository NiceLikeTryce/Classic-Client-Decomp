// Auto-verified 100.00% exact Blizzard SmallVec range-for add_if_missing helper
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern bool g_flag;

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

template<typename T>
struct SVAdd3 {
    T* data; size_t size;
    uint64_t cap : 63; uint64_t inl : 1;
    __forceinline T* begin() noexcept { return data; }
    __forceinline T* end() noexcept { return data + size; }
    __forceinline T* emplace_back() noexcept {
        if (size == cap) {
            size_t want = cap + 1;
            if (want > cap) {
                size_t gr = cap / 2;
                size_t nc = (cap + gr < want) ? want : (cap + gr);
                cap = nc;
                T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
                T* it = data; T* dst = np; T* end = it + size;
                for (; it != end; ++it, ++dst) *dst = *it;
                if (!inl) blz_free(data, kFileVec, -6, 0);
                data = np; inl = 0;
            }
        }
        T* slot = data + size;
        if (slot) *slot = T{};
        ++size;
        return slot;
    }
};

struct Entry32Add3 { uint32_t kind; uint32_t pad; uint64_t id; uint64_t x, y; };

// 0x140442800 (466B)
struct Obj442 {
    uint8_t pad[0x68];
    SVAdd3<Entry32Add3> v;
    void add_if_missing(uint64_t id) noexcept {
        if (!g_flag) return;
        for (Entry32Add3& e : v) {
            if (e.kind == 2 && (e.id == id || e.id == 0)) return;
        }
        Entry32Add3* slot = v.emplace_back();
        slot->kind = 2;
        slot->id = id;
    }
};

void force_obj442_add(Obj442* o, uint64_t id) noexcept { o->add_if_missing(id); }
