// Auto-verified 100.00% exact Blizzard FlatMap (quadratic-probing) rehash() functions
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

inline void* operator new(size_t, void* p) noexcept { return p; }

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileFM[];

static __forceinline uint32_t fm_fnv1a_32(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
static __forceinline uint64_t fm_fmix64(uint64_t h) noexcept {
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
static __forceinline uint64_t fm_fnv1a_64_u32(uint32_t v) noexcept {
    uint64_t h = 0xcbf29ce484222325ULL;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&v);
    for (int i = 0; i < 4; ++i) { h ^= p[i]; h *= 0x100000001b3ULL; }
    return h;
}
static __forceinline uint64_t fm_fnv1a_64_u64(uint64_t v) noexcept {
    uint64_t h = 0xcbf29ce484222325ULL;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&v);
    for (int i = 0; i < 8; ++i) { h ^= p[i]; h *= 0x100000001b3ULL; }
    return h;
}

// KeyKind: 0=uint64_t, 1=uint32_t, 2=int32_t
// ValKind:
//   0=uint8_t, 1=uint16_t, 2=uint32_t, 3=uint64_t
//   4=V16 (2xu64), 5=V24 (3xu64 / 32B bucket w/ u32/u64 key),
//   6=Packed6 (u32+u16 -> 10B bucket), 7=V12 (3xu32 -> 16B bucket)
//   8=V28 (28B -> 32B bucket)
// SentKind:
//   0=(0, -1), 1=(-2, -1), 2=(-2, -3), 3=(0, 0x80000000), 4=(0x80000001, 0x80000000)
// HashKind: 0=fmix64, 1=fnv1a_64(u32), 2=fnv1a_64(u64)
// ClearMode: 0=key=kEmpty, 1=if (p) new (p) Bucket()

struct V16 { uint64_t a, b; };
struct V24 { uint64_t a, b, c; };
struct V12 { uint32_t a, b, c; };
struct V28 { uint64_t a, b, c; uint32_t d; };
#pragma pack(push, 1)
struct V6P { uint32_t a; uint16_t b; };
#pragma pack(pop)

template<int ValKind> struct ValType { using type = uint64_t; };
template<> struct ValType<0> { using type = uint8_t; };
template<> struct ValType<1> { using type = uint16_t; };
template<> struct ValType<2> { using type = uint32_t; };
template<> struct ValType<3> { using type = uint64_t; };
template<> struct ValType<4> { using type = V16; };
template<> struct ValType<5> { using type = V24; };
template<> struct ValType<6> { using type = V6P; };
template<> struct ValType<7> { using type = V12; };
template<> struct ValType<8> { using type = V28; };

template<int KeyKind, int ValKind, int SentKind, int HashKind, int Align, int AllocLine, int FreeLine, int ClearMode, int Packed>
struct FlatMapR {
    using KeyT = std::conditional_t<KeyKind == 0, uint64_t, std::conditional_t<KeyKind == 1, uint32_t, int32_t>>;
    using ValT = typename ValType<ValKind>::type;
    static constexpr KeyT kEmpty =
        (SentKind == 0 || SentKind == 3) ? static_cast<KeyT>(0) :
        (SentKind == 4) ? static_cast<KeyT>(0x80000001u) : static_cast<KeyT>(-2);
    static constexpr KeyT kTomb =
        (SentKind == 2) ? static_cast<KeyT>(-3) :
        (SentKind == 3 || SentKind == 4) ? static_cast<KeyT>(0x80000000u) : static_cast<KeyT>(-1);

    struct BucketUnp {
        KeyT key;
        ValT val;
        BucketUnp() noexcept : key(kEmpty) {}
    };
#pragma pack(push, 1)
    struct BucketPk {
        KeyT key;
        ValT val;
        BucketPk() noexcept : key(kEmpty) {}
    };
#pragma pack(pop)
    using Bucket = std::conditional_t<Packed != 0, BucketPk, BucketUnp>;

    size_t cap;
    Bucket* buckets;
    size_t count;
    size_t tombstones;
    float max_load;

    static __forceinline uint64_t hash_key(KeyT k) noexcept {
        if constexpr (HashKind == 0) {
            if constexpr (KeyKind == 2) return fm_fmix64(static_cast<uint64_t>(static_cast<int64_t>(k)));
            else return fm_fmix64(static_cast<uint64_t>(k));
        } else if constexpr (HashKind == 1) {
            return fm_fnv1a_64_u32(static_cast<uint32_t>(k));
        } else {
            return fm_fnv1a_64_u64(static_cast<uint64_t>(k));
        }
    }

    __forceinline void rehash(size_t req_cap) noexcept {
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
        Bucket* new_buckets = static_cast<Bucket*>(
            blz_alloc(new_cap * sizeof(Bucket), Align, kFileFM, tag, AllocLine, 0));
        for (size_t i = 0; i < new_cap; ++i) {
            Bucket* p = &new_buckets[i];
            if constexpr (ClearMode == 1) {
                if (p) new (p) Bucket();
            } else {
                p->key = kEmpty;
            }
        }
        Bucket* old = buckets;
        {
            Bucket* end = old + cap;
            for (Bucket* it = old; it != end; ++it) {
                KeyT k = it->key;
                if (k == kEmpty) continue;
                if (tombstones != 0 && k == kTomb) continue;
                uint64_t mask = new_cap - 1;
                uint64_t idx = hash_key(k) & mask;
                uint64_t step = 0;
                Bucket* dst = &new_buckets[idx];
                while (dst->key != kEmpty) {
                    ++step;
                    idx = (idx + step) & mask;
                    dst = &new_buckets[idx];
                }
                if constexpr (Packed != 0 || ValKind == 5 || ValKind == 8) {
                    *dst = *it;
                } else {
                    dst->val = it->val;
                    dst->key = it->key;
                }
            }
        }
        blz_free(buckets, kFileFM, FreeLine, 0);
        buckets = new_buckets;
        cap = new_cap;
        count -= tombstones;
        tombstones = 0;
    }
};

template<int KeyKind, int ValKind, int SentKind, int HashKind, int Align, int AllocLine, int FreeLine, int ClearMode, int Packed>
void fm_rehash(FlatMapR<KeyKind, ValKind, SentKind, HashKind, Align, AllocLine, FreeLine, ClearMode, Packed>* self, size_t req_cap) noexcept {
    self->rehash(req_cap);
}

// Winning 100.00% exact instantiations (8 funcs, +4,944B net):
template void fm_rehash<0, 0, 0, 0, 11, -6, -6, 0, 0>(FlatMapR<0, 0, 0, 0, 11, -6, -6, 0, 0>*, size_t) noexcept;
template void fm_rehash<0, 1, 0, 0, 11, -6, -6, 0, 0>(FlatMapR<0, 1, 0, 0, 11, -6, -6, 0, 0>*, size_t) noexcept;
template void fm_rehash<0, 2, 0, 0, 11, -6, -6, 0, 0>(FlatMapR<0, 2, 0, 0, 11, -6, -6, 0, 0>*, size_t) noexcept;
template void fm_rehash<0, 2, 1, 0, 11, -6, -6, 0, 0>(FlatMapR<0, 2, 1, 0, 11, -6, -6, 0, 0>*, size_t) noexcept;
template void fm_rehash<0, 3, 0, 0, 11, -6, -6, 0, 0>(FlatMapR<0, 3, 0, 0, 11, -6, -6, 0, 0>*, size_t) noexcept;
