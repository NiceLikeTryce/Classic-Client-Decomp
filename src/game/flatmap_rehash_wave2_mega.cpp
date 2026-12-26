// Auto-verified 100.00% exact Blizzard FlatMap::rehash() functions (Wave 2)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileFM[];

static __forceinline uint32_t fm_fnv1a_32(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline uint64_t fm_fmix64(uint64_t h) noexcept {
    h ^= h >> 33; h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33; h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33; return h;
}

struct V16FM { uint64_t a, b; };

template<typename KeyT, typename ValT, KeyT kEmpty, KeyT kTomb, int Align = 11, int AllocLine = -6, int FreeLine = -6>
struct FMW2 {
    struct Bucket { KeyT key; ValT val; Bucket() noexcept : key(kEmpty) {} };
    size_t cap; Bucket* buckets; size_t count; size_t tombstones; float max_load;
    void rehash(size_t req_cap) noexcept {
        size_t t = tombstones;
        float ml = max_load;
        size_t live = count - t;
        float fc = static_cast<float>(live);
        size_t min_cap = static_cast<size_t>(fc / ml);
        if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
        if (min_cap < req_cap) min_cap = req_cap;
        size_t new_cap = 8;
        while (new_cap < min_cap) new_cap <<= 1;
        if (new_cap == cap && t == 0) return;
        uint32_t tag = fm_fnv1a_32(kFileFM);
        Bucket* new_buckets = static_cast<Bucket*>(blz_alloc(new_cap * sizeof(Bucket), Align, kFileFM, tag, AllocLine, 0));
        for (size_t i = 0; i < new_cap; ++i) new_buckets[i].key = kEmpty;
        Bucket* end = buckets + cap;
        for (Bucket* it = buckets; it != end; ++it) {
            KeyT k = it->key;
            if (k == kEmpty) continue;
            if (tombstones != 0 && k == kTomb) continue;
            uint64_t mask = new_cap - 1;
            uint64_t h = (sizeof(KeyT) == 4)
                ? fm_fmix64(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(k))))
                : fm_fmix64(static_cast<uint64_t>(k));
            uint64_t step = 0;
            uint64_t idx = h & mask;
            Bucket* dst = &new_buckets[idx];
            while (dst->key != kEmpty) {
                ++step; idx = (idx + step) & mask; dst = &new_buckets[idx];
            }
            dst->val = it->val;
            dst->key = it->key;
        }
        blz_free(buckets, kFileFM, FreeLine, 0);
        count -= tombstones;
        buckets = new_buckets;
        cap = new_cap;
        tombstones = 0;
    }
};

// 0x1414c8c20 (601B): int32_t -> uint64_t, sent=(0, -1)
template struct FMW2<int32_t, uint64_t, 0, -1>;
// 0x140258dd0 (627B): uint64_t -> V16, sent=(-2, -1)
template struct FMW2<uint64_t, V16FM, static_cast<uint64_t>(-2), static_cast<uint64_t>(-1)>;
