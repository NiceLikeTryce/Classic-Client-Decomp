
#include <new>
#include <cstdint>
#include <cstddef>
#include <utility>

extern void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern const char kNodeFile[];

static __forceinline uint32_t fnv1a_step(const char* s, uint32_t h) {
    while (uint32_t c = static_cast<uint8_t>(*s++)) h = (h ^ c) * 0x1000193u;
    return h;
}
static __forceinline uint32_t fnv1a(const char* s) { return fnv1a_step(s, 0x811c9dc5u); }
static __forceinline uint32_t fnv1a_flat(const char* s) {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++))
        h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline uint64_t fmix64(uint64_t x) {
    x ^= x >> 33; x *= 0xff51afd7ed558ccdULL; x ^= x >> 33; x *= 0xc4ceb9fe1a85ec53ULL; x ^= x >> 33; return x;
}

template<typename T> struct WrapK { T x; };
struct K4s { int32_t x; };
struct K4u { uint32_t x; };
struct K8s { int64_t x; };
struct K8u { uint64_t x; };

// Inner map (0x20 bytes) with move-ctor resetting buckets first
struct InnerMap {
    uint64_t bucket_count;
    void* buckets;
    uint64_t size;
    float max_load;
    InnerMap(InnerMap&& rhs) noexcept : buckets(nullptr) {
        bucket_count = rhs.bucket_count;
        max_load = rhs.max_load;
        size = rhs.size;
        buckets = rhs.buckets;
        rhs.size = 0;
        rhs.buckets = nullptr;
    }
};

struct InnerMapBtb {
    uint64_t bucket_count;
    void* buckets;
    uint64_t size;
    float max_load;
    InnerMapBtb(InnerMapBtb&& rhs) noexcept : bucket_count(rhs.bucket_count), buckets(nullptr), max_load(rhs.max_load) {
        size = rhs.size;
        buckets = rhs.buckets;
        rhs.size = 0;
        rhs.buckets = nullptr;
    }
};

// Hash modes: 0=fmix64(int64_t), 1=fmix64(uint64_t), 2=int64_t(id), 3=uint64_t(id), 4=fmix64(uint32_t), 5=fmix64(int32_t)
template<typename K, int HM>
static __forceinline uint64_t hash_key(const K& k) {
    if constexpr (HM == 0) return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k.x)));
    else if constexpr (HM == 1) return fmix64(static_cast<uint64_t>(k.x));
    else if constexpr (HM == 2) return static_cast<uint64_t>(static_cast<int64_t>(k.x));
    else if constexpr (HM == 3) return static_cast<uint64_t>(k.x);
    else if constexpr (HM == 4) return fmix64(static_cast<uint64_t>(static_cast<uint32_t>(k.x)));
    else return fmix64(static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(k.x))));
}

// Alternate plain POD value types (copied directly in Node ctor)
template<size_t Sz> struct PodVal { uint8_t d[Sz]; };
struct Val4  { uint32_t a; };
struct Val8  { uint64_t a; };
struct Val12 { uint32_t a, b, c; };
struct Val16 { uint64_t a, b; };
struct Val24 { uint64_t a, b, c; };
struct Val32 { uint64_t a, b, c, d; };
struct Val40 { uint64_t a, b, c, d, e; };
struct Val48 { uint64_t a, b, c, d, e, f; };

// Inner map variant with different field offsets (e.g. size_t + ptr + size_t + float + extra)
struct InnerMap40 {
    uint64_t bucket_count;
    void* buckets;
    uint64_t size;
    float max_load;
    uint64_t extra;
    InnerMap40(InnerMap40&& rhs) noexcept : buckets(nullptr) {
        bucket_count = rhs.bucket_count;
        max_load = rhs.max_load;
        extra = rhs.extra;
        size = rhs.size;
        buckets = rhs.buckets;
        rhs.size = 0;
        rhs.buckets = nullptr;
    }
};

// Move-ctor using blz::unordered_map::insert style for a 2-field or 3-field dynamic array (SmallVec/vector)
struct VecVal24 {
    void* data;
    uint64_t size;
    uint64_t cap;
    VecVal24(VecVal24&& rhs) noexcept : data(rhs.data), size(rhs.size), cap(rhs.cap) {
        rhs.data = nullptr; rhs.size = 0; rhs.cap = 0;
    }
};
struct VecVal16 {
    void* data;
    uint32_t size;
    uint32_t cap;
    VecVal16(VecVal16&& rhs) noexcept : data(rhs.data), size(rhs.size), cap(rhs.cap) {
        rhs.data = nullptr; rhs.size = 0; rhs.cap = 0;
    }
};
// InnerMap where node inserts at bucket head (*p = n vs n->next = *bkt; *bkt = n)
template<typename K, typename V, int HM, int Align, bool UseStep, bool InsertHead, bool ByConstRef>
struct OuterMapGen {
    struct KV { K key; V inner; };
    struct Node {
        Node* next;
        K key;
        V inner;
        Node(KV&& kv) noexcept : next(nullptr), key(kv.key), inner(std::move(kv.inner)) {}
        template<bool B = ByConstRef, typename std::enable_if<B, int>::type = 0>
        Node(const KV& kv) : next(nullptr), key(kv.key), inner(kv.inner) {}
    };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Pair {
        Iter iter;
        bool inserted;
        __forceinline Pair(const Iter& i, bool ins) : iter(i), inserted(ins) {}
    };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;
    float max_load;
    void rehash(uint64_t new_b);
    using ArgT = std::conditional_t<ByConstRef, const KV&, KV&&>;
    Pair insert_val(ArgT kv) {
        if (!buckets) rehash(bucket_count);
        uint64_t h = hash_key<K, HM>(kv.key) & (bucket_count - 1);
        Node** bkt = &buckets[h];
        Node** p = bkt;
        while (Node* cur = *p) {
            if (kv.key.x == cur->key.x) break;
            p = &cur->next;
        }
        if (*p) return Pair(Iter{ *p, bkt, buckets + bucket_count }, false);
        uint32_t fh = UseStep ? fnv1a(kNodeFile) : fnv1a_flat(kNodeFile);
        Node* n = static_cast<Node*>(blz_alloc(sizeof(Node), Align, kNodeFile, fh, -6, 0));
        if constexpr (ByConstRef) {
            if (n) new (n) Node(kv);
        } else {
            if (n) new (n) Node(std::move(kv));
        }
        if constexpr (InsertHead) {
            n->next = *bkt;
            *bkt = n;
        } else {
            *p = n;
        }
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            rehash(bucket_count * 2);
            uint64_t h2 = hash_key<K, HM>(kv.key) & (bucket_count - 1);
            bkt = &buckets[h2];
        }
        return Pair(Iter{ n, bkt, buckets + bucket_count }, true);
    }
};

// Also OuterMap where Key is 64-bit or 32-bit and map stores Node* WITHOUT return Iter (bool/Node*) or with Pair
template<typename K, typename V, int HM, int Align, bool UseStep>
struct OuterMapDirect {
    struct KV { K key; V inner; };
    struct Node {
        Node* next;
        K key;
        V inner;
        Node(KV&& kv) noexcept : next(nullptr), key(kv.key), inner(std::move(kv.inner)) {}
    };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Pair {
        Iter iter;
        bool inserted;
        __forceinline Pair(const Iter& i, bool ins) : iter(i), inserted(ins) {}
    };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b);
    Pair insert_val(KV&& kv) {
        if (!buckets) rehash(bucket_count);
        uint64_t h = hash_key<K, HM>(kv.key) & (bucket_count - 1);
        Node** bkt = &buckets[h];
        Node** p = bkt;
        while (Node* cur = *p) { if (kv.key.x == cur->key.x) break; p = &cur->next; }
        if (*p) return Pair(Iter{ *p, bkt, buckets + bucket_count }, false);
        uint32_t fh = UseStep ? fnv1a(kNodeFile) : fnv1a_flat(kNodeFile);
        Node* n = static_cast<Node*>(blz_alloc(sizeof(Node), Align, kNodeFile, fh, -6, 0));
        if (n) { n->next = nullptr; n->key = kv.key; new (&n->inner) V(std::move(kv.inner)); }
        *p = n; ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            rehash(bucket_count * 2);
            bkt = &buckets[hash_key<K, HM>(kv.key) & (bucket_count - 1)];
        }
        return Pair(Iter{ n, bkt, buckets + bucket_count }, true);
    }
};

// Also OuterMap<K, InnerMap>::insert_val where blz_alloc line is -6, flags 0, and Key has align/offset variation
template<typename K, typename V, int HM, int Align, bool UseStep, int PadBefore>
struct OuterMapPrePad {
    struct KV { K key; V inner; };
    struct Node {
        Node* next;
        uint8_t pre[PadBefore];
        K key;
        V inner;
        Node(KV&& kv) noexcept : next(nullptr), key(kv.key), inner(std::move(kv.inner)) {}
    };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Pair {
        Iter iter;
        bool inserted;
        __forceinline Pair(const Iter& i, bool ins) : iter(i), inserted(ins) {}
    };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b);
    Pair insert_val(KV&& kv) {
        if (!buckets) rehash(bucket_count);
        uint64_t h = hash_key<K, HM>(kv.key) & (bucket_count - 1);
        Node** bkt = &buckets[h];
        Node** p = bkt;
        while (Node* cur = *p) { if (kv.key.x == cur->key.x) break; p = &cur->next; }
        if (*p) return Pair(Iter{ *p, bkt, buckets + bucket_count }, false);
        uint32_t fh = UseStep ? fnv1a(kNodeFile) : fnv1a_flat(kNodeFile);
        Node* n = static_cast<Node*>(blz_alloc(sizeof(Node), Align, kNodeFile, fh, -6, 0));
        if (n) new (n) Node(std::move(kv));
        *p = n; ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            rehash(bucket_count * 2);
            bkt = &buckets[hash_key<K, HM>(kv.key) & (bucket_count - 1)];
        }
        return Pair(Iter{ n, bkt, buckets + bucket_count }, true);
    }
};

// Templated OuterMap<K, V, HM, Align, UseStep, ValExtra>
template<typename K, typename V, int HM, int Align, bool UseStep, int ExtraBytes>
struct OuterMapT {
    struct KV {
        K key;
        V inner;
        uint8_t extra[ExtraBytes > 0 ? ExtraBytes : 1];
    };
    struct Node {
        Node* next;
        K key;
        V inner;
        Node(KV&& kv) noexcept : next(nullptr), key(kv.key), inner(std::move(kv.inner)) {}
    };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Pair {
        Iter iter;
        bool inserted;
        __forceinline Pair(const Iter& i, bool ins) : iter(i), inserted(ins) {}
    };

    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;
    float max_load;
    void rehash(uint64_t new_b);

    Pair insert_val(KV&& kv) {
        if (!buckets) rehash(bucket_count);
        uint64_t h = hash_key<K, HM>(kv.key) & (bucket_count - 1);
        Node** bkt = &buckets[h];
        Node** p = bkt;
        while (Node* cur = *p) {
            if (kv.key.x == cur->key.x) break;
            p = &cur->next;
        }
        if (*p) return Pair(Iter{ *p, bkt, buckets + bucket_count }, false);
        uint32_t fh = UseStep ? fnv1a(kNodeFile) : fnv1a_flat(kNodeFile);
        Node* n = static_cast<Node*>(blz_alloc(sizeof(Node), Align, kNodeFile, fh, -6, 0));
        if (n) new (n) Node(std::move(kv));
        *p = n;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            rehash(bucket_count * 2);
            uint64_t h2 = hash_key<K, HM>(kv.key) & (bucket_count - 1);
            bkt = &buckets[h2];
        }
        return Pair(Iter{ n, bkt, buckets + bucket_count }, true);
    }
};

// Raw scalar key specialization (no struct wrapper)
template<typename K, typename V, int HM, int Align, bool UseStep>
struct OuterMapScalar {
    struct KV { K key; V inner; };
    struct Node {
        Node* next;
        K key;
        V inner;
        Node(KV&& kv) noexcept : next(nullptr), key(kv.key), inner(std::move(kv.inner)) {}
    };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Pair {
        Iter iter;
        bool inserted;
        __forceinline Pair(const Iter& i, bool ins) : iter(i), inserted(ins) {}
    };

    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;
    float max_load;
    void rehash(uint64_t new_b);

    Pair insert_val(KV&& kv) {
        if (!buckets) rehash(bucket_count);
        uint64_t h;
        if constexpr (HM == 0) h = fmix64(static_cast<uint64_t>(static_cast<int64_t>(kv.key)));
        else if constexpr (HM == 1) h = fmix64(static_cast<uint64_t>(kv.key));
        else if constexpr (HM == 2) h = static_cast<uint64_t>(static_cast<int64_t>(kv.key));
        else h = static_cast<uint64_t>(kv.key);
        h &= (bucket_count - 1);
        Node** bkt = &buckets[h];
        Node** p = bkt;
        while (Node* cur = *p) {
            if (kv.key == cur->key) break;
            p = &cur->next;
        }
        if (*p) return Pair(Iter{ *p, bkt, buckets + bucket_count }, false);
        uint32_t fh = UseStep ? fnv1a(kNodeFile) : fnv1a_flat(kNodeFile);
        Node* n = static_cast<Node*>(blz_alloc(sizeof(Node), Align, kNodeFile, fh, -6, 0));
        if (n) new (n) Node(std::move(kv));
        *p = n;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            rehash(bucket_count * 2);
            uint64_t h2;
            if constexpr (HM == 0) h2 = fmix64(static_cast<uint64_t>(static_cast<int64_t>(kv.key)));
            else if constexpr (HM == 1) h2 = fmix64(static_cast<uint64_t>(kv.key));
            else if constexpr (HM == 2) h2 = static_cast<uint64_t>(static_cast<int64_t>(kv.key));
            else h2 = static_cast<uint64_t>(kv.key);
            bkt = &buckets[h2 & (bucket_count - 1)];
        }
        return Pair(Iter{ n, bkt, buckets + bucket_count }, true);
    }
};

// Also OuterMap where Node has an extra trailing field (e.g. 0x38, 0x40, 0x48 bytes)
template<typename K, typename V, int HM, int Align, bool UseStep, int PadAfter>
struct OuterMapPad {
    struct KV { K key; V inner; uint8_t pad[PadAfter]; };
    struct Node {
        Node* next;
        K key;
        V inner;
        uint8_t pad[PadAfter];
        Node(KV&& kv) noexcept : next(nullptr), key(kv.key), inner(std::move(kv.inner)) {
            for (int i = 0; i < PadAfter; ++i) pad[i] = kv.pad[i];
        }
    };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Pair {
        Iter iter;
        bool inserted;
        __forceinline Pair(const Iter& i, bool ins) : iter(i), inserted(ins) {}
    };
    uint64_t bucket_count; Node** buckets; uint64_t size; float max_load;
    void rehash(uint64_t new_b);
    Pair insert_val(KV&& kv) {
        if (!buckets) rehash(bucket_count);
        uint64_t h = hash_key<K, HM>(kv.key) & (bucket_count - 1);
        Node** bkt = &buckets[h];
        Node** p = bkt;
        while (Node* cur = *p) { if (kv.key.x == cur->key.x) break; p = &cur->next; }
        if (*p) return Pair(Iter{ *p, bkt, buckets + bucket_count }, false);
        uint32_t fh = UseStep ? fnv1a(kNodeFile) : fnv1a_flat(kNodeFile);
        Node* n = static_cast<Node*>(blz_alloc(sizeof(Node), Align, kNodeFile, fh, -6, 0));
        if (n) new (n) Node(std::move(kv));
        *p = n; ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            rehash(bucket_count * 2);
            bkt = &buckets[hash_key<K, HM>(kv.key) & (bucket_count - 1)];
        }
        return Pair(Iter{ n, bkt, buckets + bucket_count }, true);
    }
};

// Explicit instantiations
template struct OuterMapT<K4s, InnerMap, 0, 11, true, 0>;
template struct OuterMapT<K4s, InnerMap, 1, 11, true, 0>;
template struct OuterMapT<K4u, InnerMap, 0, 11, true, 0>;
template struct OuterMapT<K4u, InnerMap, 1, 11, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 11, false, 0>;
template struct OuterMapT<K4u, InnerMap, 1, 11, false, 0>;
template struct OuterMapT<K4s, InnerMap, 2, 11, true, 0>;
template struct OuterMapT<K4u, InnerMap, 3, 11, true, 0>;
template struct OuterMapT<K4s, InnerMapBtb, 0, 11, true, 0>;
template struct OuterMapT<K4u, InnerMapBtb, 1, 11, true, 0>;
template struct OuterMapT<K8s, InnerMap, 0, 11, true, 0>;
template struct OuterMapT<K8u, InnerMap, 1, 11, true, 0>;
template struct OuterMapT<K8s, InnerMap, 2, 11, true, 0>;
template struct OuterMapT<K8u, InnerMap, 3, 11, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 10, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 12, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 8, true, 0>;

template struct OuterMapScalar<int32_t, InnerMap, 0, 11, true>;
template struct OuterMapScalar<uint32_t, InnerMap, 1, 11, true>;
template struct OuterMapScalar<int32_t, InnerMap, 0, 11, false>;
template struct OuterMapScalar<uint32_t, InnerMap, 1, 11, false>;
template struct OuterMapScalar<int64_t, InnerMap, 0, 11, true>;
template struct OuterMapScalar<uint64_t, InnerMap, 1, 11, true>;
template struct OuterMapScalar<int32_t, InnerMapBtb, 0, 11, true>;
template struct OuterMapScalar<uint32_t, InnerMapBtb, 1, 11, true>;

template struct OuterMapPad<K4s, InnerMap, 0, 11, true, 8>;
template struct OuterMapPad<K4s, InnerMap, 0, 11, true, 4>;
template struct OuterMapPad<K4u, InnerMap, 1, 11, true, 8>;

// Extra instantiations for K4u, K8s, K8u, InnerMap40, VecVal, Pod Val, InsertHead, PrePad
template struct OuterMapT<K4u, InnerMap, 0, 11, false, 0>;
template struct OuterMapT<K4u, InnerMap, 4, 11, true, 0>;
template struct OuterMapT<K4s, InnerMap, 4, 11, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 9, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 13, true, 0>;
template struct OuterMapT<K4s, InnerMap, 0, 14, true, 0>;
template struct OuterMapT<K4s, InnerMap40, 0, 11, true, 0>;
template struct OuterMapT<K4u, InnerMap40, 0, 11, true, 0>;
template struct OuterMapT<K4s, VecVal24, 0, 11, true, 0>;
template struct OuterMapT<K4u, VecVal24, 0, 11, true, 0>;
template struct OuterMapT<K4s, VecVal16, 0, 11, true, 0>;
template struct OuterMapT<K4u, VecVal16, 0, 11, true, 0>;

template struct OuterMapGen<K4s, InnerMap, 0, 11, true, true, false>;
template struct OuterMapGen<K4u, InnerMap, 0, 11, true, true, false>;
template struct OuterMapGen<K4s, Val4, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val8, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val12, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val16, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val24, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val32, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val4, 0, 11, true, true, true>;
template struct OuterMapGen<K4s, Val8, 0, 11, true, true, true>;
template struct OuterMapGen<K4s, Val16, 0, 11, true, true, true>;
template struct OuterMapGen<K4u, Val4, 0, 11, true, false, true>;
template struct OuterMapGen<K4u, Val8, 0, 11, true, false, true>;
template struct OuterMapGen<K4u, Val16, 0, 11, true, false, true>;
template struct OuterMapGen<K4u, Val24, 0, 11, true, false, true>;
template struct OuterMapGen<K4u, Val32, 0, 11, true, false, true>;
template struct OuterMapGen<K4s, Val8, 0, 11, false, false, true>;
template struct OuterMapGen<K4s, Val16, 0, 11, false, false, true>;
template struct OuterMapGen<K4s, Val24, 0, 11, false, false, true>;
template struct OuterMapGen<K4s, Val32, 0, 11, false, false, true>;
template struct OuterMapGen<K8s, InnerMap, 0, 11, true, false, false>;
template struct OuterMapGen<K8u, InnerMap, 1, 11, true, false, false>;
template struct OuterMapGen<K8s, Val8, 0, 11, true, false, true>;
template struct OuterMapGen<K8u, Val8, 1, 11, true, false, true>;
template struct OuterMapGen<K8s, Val16, 0, 11, true, false, true>;
template struct OuterMapGen<K8u, Val16, 1, 11, true, false, true>;

template struct OuterMapPrePad<K4s, InnerMap, 0, 11, true, 4>;
template struct OuterMapPrePad<K4s, InnerMap, 0, 11, true, 8>;
template struct OuterMapPrePad<K4u, InnerMap, 0, 11, true, 4>;
template struct OuterMapPrePad<K4u, InnerMap, 0, 11, true, 8>;
