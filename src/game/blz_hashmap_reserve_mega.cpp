
#include <cstdint>
#include <cstddef>
#include <utility>
extern void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern void blz_free(void* p, const char* file, int line, int flags);
struct Hash128 { uint64_t lo, hi; };
extern void blz_hash_bytes(Hash128* out, const void* data, size_t len, uint64_t seed);
extern const char kMapFile[];

static __forceinline uint32_t fnv1a(const char* s) {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++))
        h = (c ^ h) * 0x1000193u;
    return h;
}

template<typename K, uint64_t KeyOff> struct NodeT;
template<typename K> struct NodeT<K, 8>  { NodeT* next; K key; };
template<typename K> struct NodeT<K, 12> { NodeT* next; uint8_t p[4]; K key; };
template<typename K> struct NodeT<K, 16> { NodeT* next; uint8_t p[8]; K key; };
template<typename K> struct NodeT<K, 20> { NodeT* next; uint8_t p[12]; K key; };
template<typename K> struct NodeT<K, 24> { NodeT* next; uint8_t p[16]; K key; };
template<typename K> struct NodeT<K, 32> { NodeT* next; uint8_t p[24]; K key; };
template<typename K> struct NodeT<K, 40> { NodeT* next; uint8_t p[32]; K key; };
template<typename K> struct NodeT<K, 48> { NodeT* next; uint8_t p[40]; K key; };

template<typename K, int HashMode, uint64_t KeyOff, uint64_t MinB>
struct HMapT {
    using Node = NodeT<K, KeyOff>;
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;
    float max_load;
    void rehash(uint64_t new_b) {
        if (new_b != bucket_count || !buckets) {
            Node** nb = static_cast<Node**>(blz_alloc(new_b * sizeof(Node*), 11, kMapFile, fnv1a(kMapFile), -6, 0));
            for (uint64_t i = 0; i < new_b; ++i) nb[i] = nullptr;
            if (buckets) {
                for (uint64_t i = 0; i < bucket_count; ++i) {
                    Node* cur = buckets[i];
                    while (cur) {
                        uint64_t hv;
                        if constexpr (HashMode == 0) hv = static_cast<uint64_t>(static_cast<int64_t>(cur->key));
                        else if constexpr (HashMode == 1) hv = static_cast<uint64_t>(cur->key);
                        uint64_t h = hv & (new_b - 1);
                        Node* nxt = std::exchange(cur->next, nb[h]);
                        nb[h] = cur;
                        cur = nxt;
                    }
                }
            }
            blz_free(buckets, kMapFile, -6, 0);
            buckets = nb;
            bucket_count = new_b;
        }
    }
    void reserve(uint64_t n) {
        float ml = max_load; float fsize = static_cast<float>(size);
        uint64_t need = static_cast<uint64_t>(fsize / ml);
        if (fsize > static_cast<float>(need) * ml) ++need;
        if (need < n) need = n;
        uint64_t new_b = MinB;
        while (new_b < need) new_b *= 2;
        rehash(new_b);
    }
};

// Fixed-size key hashed with blz_hash_bytes(&hv, &cur->key, KeyLen, 0)
template<size_t KeyLen, size_t KeyOff, uint64_t MinB>
struct HMapHashFixed {
    struct Node { Node* next; uint8_t key[KeyOff + KeyLen - 8]; };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b) {
        if (new_b != bucket_count || !buckets) {
            Node** nb = static_cast<Node**>(blz_alloc(new_b * sizeof(Node*), 11, kMapFile, fnv1a(kMapFile), -6, 0));
            for (uint64_t i = 0; i < new_b; ++i) nb[i] = nullptr;
            if (buckets) {
                for (uint64_t i = 0; i < bucket_count; ++i) {
                    Node* cur = buckets[i];
                    while (cur) {
                        Hash128 hv;
                        blz_hash_bytes(&hv, reinterpret_cast<const uint8_t*>(cur) + KeyOff, KeyLen, 0);
                        uint64_t h = hv.lo & (new_b - 1);
                        Node* nxt = std::exchange(cur->next, nb[h]);
                        nb[h] = cur;
                        cur = nxt;
                    }
                }
            }
            blz_free(buckets, kMapFile, -6, 0);
            buckets = nb;
            bucket_count = new_b;
        }
    }
    void reserve(uint64_t n) {
        float ml = max_load; float fsize = static_cast<float>(size);
        uint64_t need = static_cast<uint64_t>(fsize / ml);
        if (fsize > static_cast<float>(need) * ml) ++need;
        if (need < n) need = n;
        uint64_t new_b = MinB;
        while (new_b < need) new_b *= 2;
        rehash(new_b);
    }
};

// Ptr+Len key (narrow, wide *2, dword *4) hashed with blz_hash_bytes(&hv, ptr, len * Scale, 0)
template<size_t Scale, size_t KeyOff, uint64_t MinB>
struct HMapHashSpan {
    struct Node { Node* next; uint8_t p[KeyOff - 8 > 0 ? KeyOff - 8 : 1]; };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b) {
        if (new_b != bucket_count || !buckets) {
            Node** nb = static_cast<Node**>(blz_alloc(new_b * sizeof(Node*), 11, kMapFile, fnv1a(kMapFile), -6, 0));
            for (uint64_t i = 0; i < new_b; ++i) nb[i] = nullptr;
            if (buckets) {
                for (uint64_t i = 0; i < bucket_count; ++i) {
                    Node* cur = buckets[i];
                    while (cur) {
                        const uint8_t* base = reinterpret_cast<const uint8_t*>(cur) + KeyOff;
                        const void* ptr = *reinterpret_cast<const void* const*>(base);
                        size_t len = *reinterpret_cast<const size_t*>(base + 8);
                        Hash128 hv;
                        blz_hash_bytes(&hv, ptr, len * Scale, 0);
                        uint64_t h = hv.lo & (new_b - 1);
                        Node* nxt = std::exchange(cur->next, nb[h]);
                        nb[h] = cur;
                        cur = nxt;
                    }
                }
            }
            blz_free(buckets, kMapFile, -6, 0);
            buckets = nb;
            bucket_count = new_b;
        }
    }
    void reserve(uint64_t n) {
        float ml = max_load; float fsize = static_cast<float>(size);
        uint64_t need = static_cast<uint64_t>(fsize / ml);
        if (fsize > static_cast<float>(need) * ml) ++need;
        if (need < n) need = n;
        uint64_t new_b = MinB;
        while (new_b < need) new_b *= 2;
        rehash(new_b);
    }
};

// Pair key (int32 a, b) packed as (int64(b) << 32) | int64(a)
template<size_t KeyOff, uint64_t MinB>
struct HMapPair2i {
    struct Node { Node* next; uint8_t p[KeyOff - 8 > 0 ? KeyOff - 8 : 1]; };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b) {
        if (new_b != bucket_count || !buckets) {
            Node** nb = static_cast<Node**>(blz_alloc(new_b * sizeof(Node*), 11, kMapFile, fnv1a(kMapFile), -6, 0));
            for (uint64_t i = 0; i < new_b; ++i) nb[i] = nullptr;
            if (buckets) {
                for (uint64_t i = 0; i < bucket_count; ++i) {
                    Node* cur = buckets[i];
                    while (cur) {
                        const uint8_t* base = reinterpret_cast<const uint8_t*>(cur) + KeyOff;
                        int64_t a = *reinterpret_cast<const int32_t*>(base);
                        int64_t b = *reinterpret_cast<const int32_t*>(base + 4);
                        uint64_t h = (static_cast<uint64_t>(a) | (static_cast<uint64_t>(b) << 32)) & (new_b - 1);
                        Node* nxt = std::exchange(cur->next, nb[h]);
                        nb[h] = cur;
                        cur = nxt;
                    }
                }
            }
            blz_free(buckets, kMapFile, -6, 0);
            buckets = nb;
            bucket_count = new_b;
        }
    }
    void reserve(uint64_t n) {
        float ml = max_load; float fsize = static_cast<float>(size);
        uint64_t need = static_cast<uint64_t>(fsize / ml);
        if (fsize > static_cast<float>(need) * ml) ++need;
        if (need < n) need = n;
        uint64_t new_b = MinB;
        while (new_b < need) new_b *= 2;
        rehash(new_b);
    }
};

struct HMapPair2i8 {
    struct Node { Node* next; int32_t a; int32_t b; };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b) {
        if (new_b != bucket_count || !buckets) {
            Node** nb = static_cast<Node**>(blz_alloc(new_b * sizeof(Node*), 11, kMapFile, fnv1a(kMapFile), -6, 0));
            for (uint64_t i = 0; i < new_b; ++i) nb[i] = nullptr;
            if (buckets) {
                for (uint64_t i = 0; i < bucket_count; ++i) {
                    Node* cur = buckets[i];
                    while (cur) {
                        uint64_t h = (static_cast<uint64_t>(static_cast<int64_t>(cur->a)) | (static_cast<uint64_t>(static_cast<int64_t>(cur->b)) << 32)) & (new_b - 1);
                        Node* nxt = std::exchange(cur->next, nb[h]);
                        nb[h] = cur;
                        cur = nxt;
                    }
                }
            }
            blz_free(buckets, kMapFile, -6, 0);
            buckets = nb;
            bucket_count = new_b;
        }
    }
    void reserve(uint64_t n) {
        float ml = max_load; float fsize = static_cast<float>(size);
        uint64_t need = static_cast<uint64_t>(fsize / ml);
        if (fsize > static_cast<float>(need) * ml) ++need;
        if (need < n) need = n;
        uint64_t new_b = 8;
        while (new_b < need) new_b *= 2;
        rehash(new_b);
    }
};

// Ptr+Len with Scale == 1/2/4 and exact 0-pad at KeyOff==8
template<size_t Scale, uint64_t MinB>
struct HMapHashSpan8 {
    struct Node { Node* next; const void* ptr; size_t len; };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b) {
        if (new_b != bucket_count || !buckets) {
            Node** nb = static_cast<Node**>(blz_alloc(new_b * sizeof(Node*), 11, kMapFile, fnv1a(kMapFile), -6, 0));
            for (uint64_t i = 0; i < new_b; ++i) nb[i] = nullptr;
            if (buckets) {
                for (uint64_t i = 0; i < bucket_count; ++i) {
                    Node* cur = buckets[i];
                    while (cur) {
                        Hash128 hv;
                        blz_hash_bytes(&hv, cur->ptr, cur->len * Scale, 0);
                        uint64_t h = hv.lo & (new_b - 1);
                        Node* nxt = std::exchange(cur->next, nb[h]);
                        nb[h] = cur;
                        cur = nxt;
                    }
                }
            }
            blz_free(buckets, kMapFile, -6, 0);
            buckets = nb;
            bucket_count = new_b;
        }
    }
    void reserve(uint64_t n) {
        float ml = max_load; float fsize = static_cast<float>(size);
        uint64_t need = static_cast<uint64_t>(fsize / ml);
        if (fsize > static_cast<float>(need) * ml) ++need;
        if (need < n) need = n;
        uint64_t new_b = MinB;
        while (new_b < need) new_b *= 2;
        rehash(new_b);
    }
};

// Direct identity instantiations
template<typename K, int HM, uint64_t KO, uint64_t MB>
__declspec(noinline) void i_id(HMapT<K, HM, KO, MB>* m, uint64_t n) { m->reserve(n); }
#define ID_ALL(K, HM) \
    template void i_id<K, HM, 8, 8>(HMapT<K, HM, 8, 8>*, uint64_t); \
    template void i_id<K, HM, 12, 8>(HMapT<K, HM, 12, 8>*, uint64_t); \
    template void i_id<K, HM, 16, 8>(HMapT<K, HM, 16, 8>*, uint64_t); \
    template void i_id<K, HM, 20, 8>(HMapT<K, HM, 20, 8>*, uint64_t); \
    template void i_id<K, HM, 24, 8>(HMapT<K, HM, 24, 8>*, uint64_t); \
    template void i_id<K, HM, 32, 8>(HMapT<K, HM, 32, 8>*, uint64_t);
ID_ALL(int32_t, 0)
ID_ALL(uint32_t, 1)
ID_ALL(int64_t, 0)
ID_ALL(uint64_t, 1)

// Fixed-size blz_hash_bytes instantiations
template<size_t KL, size_t KO, uint64_t MB>
__declspec(noinline) void i_hf(HMapHashFixed<KL, KO, MB>* m, uint64_t n) { m->reserve(n); }
#define HF_ALL(KL) \
    template void i_hf<KL, 8, 8>(HMapHashFixed<KL, 8, 8>*, uint64_t); \
    template void i_hf<KL, 12, 8>(HMapHashFixed<KL, 12, 8>*, uint64_t); \
    template void i_hf<KL, 16, 8>(HMapHashFixed<KL, 16, 8>*, uint64_t); \
    template void i_hf<KL, 24, 8>(HMapHashFixed<KL, 24, 8>*, uint64_t);
HF_ALL(1) HF_ALL(2) HF_ALL(4) HF_ALL(6) HF_ALL(8) HF_ALL(10) HF_ALL(12)
HF_ALL(16) HF_ALL(20) HF_ALL(24) HF_ALL(28) HF_ALL(32) HF_ALL(36) HF_ALL(40)
HF_ALL(48) HF_ALL(64)

__declspec(noinline) void i_p2i8(HMapPair2i8* m, uint64_t n) { m->reserve(n); }
template<size_t KO, uint64_t MB>
__declspec(noinline) void i_p2i(HMapPair2i<KO, MB>* m, uint64_t n) { m->reserve(n); }
template void i_p2i<16, 8>(HMapPair2i<16, 8>*, uint64_t);
template void i_p2i<24, 8>(HMapPair2i<24, 8>*, uint64_t);

// Span blz_hash_bytes instantiations
template<size_t S, size_t KO, uint64_t MB>
__declspec(noinline) void i_hs(HMapHashSpan<S, KO, MB>* m, uint64_t n) { m->reserve(n); }
template void i_hs<1, 16, 8>(HMapHashSpan<1, 16, 8>*, uint64_t);
template void i_hs<2, 16, 8>(HMapHashSpan<2, 16, 8>*, uint64_t);
template void i_hs<4, 16, 8>(HMapHashSpan<4, 16, 8>*, uint64_t);
template void i_hs<1, 24, 8>(HMapHashSpan<1, 24, 8>*, uint64_t);
template void i_hs<2, 24, 8>(HMapHashSpan<2, 24, 8>*, uint64_t);

// Span blz_hash_bytes instantiations
template<size_t S, uint64_t MB>
__declspec(noinline) void i_hs8(HMapHashSpan8<S, MB>* m, uint64_t n) { m->reserve(n); }
template void i_hs8<1, 8>(HMapHashSpan8<1, 8>*, uint64_t);
template void i_hs8<2, 8>(HMapHashSpan8<2, 8>*, uint64_t);
template void i_hs8<4, 8>(HMapHashSpan8<4, 8>*, uint64_t);
template void i_hs8<8, 8>(HMapHashSpan8<8, 8>*, uint64_t);
