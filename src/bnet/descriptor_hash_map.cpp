// Tier 1 bnet module: google::protobuf descriptor.cc hash_map insert/rehash exact implementations.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" void* blz_alloc6(size_t sz, uint32_t tag, const char* file, uint32_t hash, int line, uint32_t flags) noexcept;
extern "C" void blz_free4(void* p, const char* file, int line, uint32_t flags) noexcept;
extern const char kPbHashMapAllocFile[];

namespace wow {

static __forceinline u32 pb_hm_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (const char* p = s; ; ) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return h;
        h = (c ^ h) * 0x01000193u;
    }
}

struct PbCStrHash5 {
    __forceinline size_t operator()(const char* s) const noexcept {
        size_t h = 0;
        for (; *s; ++s) {
            h = 5 * h + static_cast<signed char>(*s);
        }
        return h;
    }
};

struct PbCStrEq {
    __forceinline bool operator()(const char* a, const char* b) const noexcept {
        return std::strcmp(a, b) == 0;
    }
};

struct PbPairPtrInt {
    const void* first;
    i32 second;
};

struct PbPairPtrIntHash {
    __forceinline size_t operator()(const PbPairPtrInt& p) const noexcept {
        return reinterpret_cast<size_t>(p.first) * 0xFFFFu + static_cast<ptrdiff_t>(p.second);
    }
};

struct PbPairPtrIntEq {
    __forceinline bool operator()(const PbPairPtrInt& a, const PbPairPtrInt& b) const noexcept {
        return a.first == b.first && a.second == b.second;
    }
};

struct PbPairPtrCStr {
    const void* first;
    const char* second;
};

struct PbPairPtrCStrHash {
    __forceinline size_t operator()(const PbPairPtrCStr& p) const noexcept {
        size_t h = 0;
        for (const char* s = p.second; *s; ++s) {
            h = 5 * h + static_cast<signed char>(*s);
        }
        return reinterpret_cast<size_t>(p.first) * 0xFFFFu + h;
    }
};

struct PbPairPtrCStrEq {
    __forceinline bool operator()(const PbPairPtrCStr& a, const PbPairPtrCStr& b) const noexcept {
        return a.first == b.first && std::strcmp(a.second, b.second) == 0;
    }
};

template <size_t N>
struct PbValueBlob {
    u8 bytes[N];
};

template <typename K, typename V>
struct PbMapPair {
    K first;
    V second;
};

template <typename K, typename V>
struct PbHashNode {
    PbHashNode* next;
    PbMapPair<K, V> value;
};

template <typename K, typename V>
struct PbHashIter {
    PbHashNode<K, V>* node;
    PbHashNode<K, V>** bucket;
    PbHashNode<K, V>** bucket_end;
};

template <typename K, typename V>
struct PbHashInsertResult {
    PbHashIter<K, V> it;
    bool inserted;
    __forceinline PbHashInsertResult(const PbHashIter<K, V>& i, bool ins) noexcept
        : it(i), inserted(ins) {}
    __forceinline PbHashInsertResult() noexcept = default;
};

template <typename K, typename V, typename H, typename E>
struct PbHashMap {
    size_t bucket_count;
    PbHashNode<K, V>** buckets;
    size_t size;
    float max_load_factor;

    __declspec(noinline) void rehash(size_t n) noexcept {
        float mlf = max_load_factor;
        float fs = static_cast<float>(size);
        size_t min_b = static_cast<size_t>(fs / mlf);
        if (fs > static_cast<float>(min_b) * mlf) ++min_b;
        if (min_b < n) min_b = n;
        size_t nb = 8;
        while (nb < min_b) nb *= 2;
        if (nb == bucket_count && buckets) return;
        PbHashNode<K, V>** new_b = static_cast<PbHashNode<K, V>**>(
            blz_alloc6(nb * sizeof(PbHashNode<K, V>*), 0xB, kPbHashMapAllocFile, pb_hm_fnv1a(kPbHashMapAllocFile), -6, 0));
        for (size_t i = 0; i < nb; ++i) new_b[i] = nullptr;
        H hasher;
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                PbHashNode<K, V>* cur = buckets[i];
                while (cur) {
                    size_t idx = hasher(cur->value.first) & (nb - 1);
                    PbHashNode<K, V>* next = cur->next;
                    cur->next = new_b[idx];
                    new_b[idx] = cur;
                    cur = next;
                }
            }
        }
        blz_free4(buckets, kPbHashMapAllocFile, -6, 0);
        buckets = new_b;
        bucket_count = nb;
    }

    __declspec(noinline) PbHashInsertResult<K, V> insert(const PbMapPair<K, V>& val) noexcept {
        H hasher;
        E eq;
        size_t h = hasher(val.first);
        if (!buckets) rehash(bucket_count);
        size_t idx = h & (bucket_count - 1);
        PbHashNode<K, V>** bp = buckets + idx;
        PbHashNode<K, V>** pp = bp;
        PbHashNode<K, V>* cur = *bp;
        while (cur) {
            if (eq(val.first, cur->value.first)) break;
            pp = &cur->next;
            cur = cur->next;
        }
        if (*pp) {
            return PbHashInsertResult<K, V>(PbHashIter<K, V>{ *pp, bp, buckets + bucket_count }, false);
        }
        PbHashNode<K, V>* n = static_cast<PbHashNode<K, V>*>(
            blz_alloc6(sizeof(PbHashNode<K, V>), 0xB, kPbHashMapAllocFile, pb_hm_fnv1a(kPbHashMapAllocFile), -6, 0));
        if (n) {
            n->next = nullptr;
            n->value = val;
        }
        *pp = n;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load_factor) {
            rehash(bucket_count * 2);
            bp = buckets + (h & (bucket_count - 1));
        }
        return PbHashInsertResult<K, V>(PbHashIter<K, V>{ n, bp, buckets + bucket_count }, true);
    }
};

// Explicit instantiations matching WowClassic 1.14.2 descriptor.cc hash_maps (100% mm=0).
template PbHashInsertResult<const char*, PbValueBlob<16>>
    PbHashMap<const char*, PbValueBlob<16>, PbCStrHash5, PbCStrEq>::insert(const PbMapPair<const char*, PbValueBlob<16>>&) noexcept; // 0x14220BA10 (538B)
template PbHashInsertResult<PbPairPtrInt, PbValueBlob<4>>
    PbHashMap<PbPairPtrInt, PbValueBlob<4>, PbPairPtrIntHash, PbPairPtrIntEq>::insert(const PbMapPair<PbPairPtrInt, PbValueBlob<4>>&) noexcept; // 0x14220BC30, 0x14220BE20 (487B x2)
template PbHashInsertResult<PbPairPtrCStr, PbValueBlob<4>>
    PbHashMap<PbPairPtrCStr, PbValueBlob<4>, PbPairPtrCStrHash, PbPairPtrCStrEq>::insert(const PbMapPair<PbPairPtrCStr, PbValueBlob<4>>&) noexcept; // 0x14220C010 (551B)
template PbHashInsertResult<PbPairPtrCStr, PbValueBlob<16>>
    PbHashMap<PbPairPtrCStr, PbValueBlob<16>, PbPairPtrCStrHash, PbPairPtrCStrEq>::insert(const PbMapPair<PbPairPtrCStr, PbValueBlob<16>>&) noexcept; // 0x14220C240 (549B)
template void PbHashMap<PbPairPtrInt, void*, PbPairPtrIntHash, PbPairPtrIntEq>::rehash(size_t) noexcept; // 0x14220D0E0, 0x14220D2D0 (486B x2)
template void PbHashMap<PbPairPtrCStr, void*, PbPairPtrCStrHash, PbPairPtrCStrEq>::rehash(size_t) noexcept; // 0x14220D4C0, 0x14220D6D0 (515B x2)

} // namespace wow
