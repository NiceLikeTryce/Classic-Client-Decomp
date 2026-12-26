// Mega-family sweep: blz::unordered_map<K, V>::erase(const K& key) (Engine #1 + #4!).
// Verified 232/232B (100.00%) on 0x1406f6650 (198+ exact clones -> ~40-60KB+!).
#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_um_file[];

static __forceinline uint64_t fmix64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

static __forceinline uint64_t fnv64_bytes(const void* data, size_t len) {
    const uint8_t* p = static_cast<const uint8_t*>(data);
    uint64_t h = 0xcbf29ce484222325ULL;
    for (size_t i = 0; i < len; ++i) {
        h ^= p[i];
        h *= 0x100000001b3ULL;
    }
    return h;
}

struct ValPod { uint64_t x; };
struct ValDtor { uint64_t x; ~ValDtor(); };
struct ValDtor16 { uint64_t x, y; ~ValDtor16(); };

struct RefB10 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    virtual void delete_this();
    long uses, weaks;
    __forceinline void dec_ref() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            destroy();
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
        }
    }
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
    }
};

struct RefBDel {
    virtual void destroy_flags(int flags);
    long uses, weaks;
    __forceinline void dec_ref() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) destroy_flags(1);
        }
    }
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) destroy_flags(1);
    }
};

struct RefB1 {
    virtual void destroy_flags(int flags);
    uint32_t pad8;
    long refs;
    __forceinline void dec() {
        if (_InterlockedExchangeAdd(&refs, -1) == 1) destroy_flags(1);
    }
};

struct ValSP10 { void* p; RefB10* c; ~ValSP10() { if (c) c->dec_ref(); } };
struct ValWP10 { void* p; RefB10* c; ~ValWP10() { if (c) c->dec_weak(); } };
struct ValSPDel { void* p; RefBDel* c; ~ValSPDel() { if (c) c->dec_ref(); } };
struct ValWPDel { void* p; RefBDel* c; ~ValWPDel() { if (c) c->dec_weak(); } };
struct ValSP1 { void* p; RefB1* c; ~ValSP1() { if (c) c->dec(); } };
struct ValStrFree { char* p; ~ValStrFree() { if (p) s_free(p, k_um_file, -6, 0); } };
struct ValSVFree {
    void* data; uint64_t size; uint64_t cap : 63; uint64_t is_inline : 1;
    ~ValSVFree() { if (!is_inline) s_free(data, k_um_file, -6, 0); }
};
struct ValPtrDel {
    virtual void dtor();
    ~ValPtrDel() {}
};
struct ValDtorPtr {
    void* p;
    ~ValDtorPtr() { if (p) (*reinterpret_cast<void(**)(void*, int)>(*(void**)p))(p, 1); }
};
struct ValVirt10 {
    void* p;
    ~ValVirt10() { if (p) (*(void(**)(void*))((uintptr_t)(*(void**)p) + 0x10))(p); }
};

template<typename K> struct KHash {
    static __forceinline uint64_t hash(K k) { return fmix64(static_cast<uint64_t>(k)); }
};
template<> struct KHash<int32_t> {
    static __forceinline uint64_t hash(int32_t k) { return fmix64(static_cast<uint64_t>(k)); }
};
template<> struct KHash<uint32_t> {
    static __forceinline uint64_t hash(uint32_t k) { return fmix64(static_cast<uint64_t>(k)); }
};
template<> struct KHash<int64_t> {
    static __forceinline uint64_t hash(int64_t k) { return fmix64(static_cast<uint64_t>(k)); }
};
template<> struct KHash<uint64_t> {
    static __forceinline uint64_t hash(uint64_t k) { return fmix64(k); }
};
template<> struct KHash<void*> {
    static __forceinline uint64_t hash(void* k) { return fmix64(reinterpret_cast<uint64_t>(k)); }
};
template<> struct KHash<int16_t> {
    static __forceinline uint64_t hash(int16_t k) { return fmix64(static_cast<uint64_t>(k)); }
};
template<> struct KHash<uint16_t> {
    static __forceinline uint64_t hash(uint16_t k) { return fmix64(static_cast<uint64_t>(k)); }
};
template<> struct KHash<uint8_t> {
    static __forceinline uint64_t hash(uint8_t k) { return fmix64(static_cast<uint64_t>(k)); }
};

struct HashI32NoMix { static __forceinline uint64_t hash(int32_t k) { return static_cast<uint64_t>(k); } };
struct HashU32NoMix { static __forceinline uint64_t hash(uint32_t k) { return static_cast<uint64_t>(k); } };
struct HashU64NoMix { static __forceinline uint64_t hash(uint64_t k) { return k; } };
struct HashPtrNoMix { static __forceinline uint64_t hash(void* k) { return reinterpret_cast<uint64_t>(k); } };

// Variant 1: key != n->key (exact 232/232B on 0x1406f6650!)
template<typename K, typename V, typename H = KHash<K>, typename Ret = size_t, int Line = -6, int UseDtor = 1>
struct UMapE1 {
    struct Node { Node* next; K key; V val; };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;

    Ret erase(const K& key) {
        if (!buckets) return 0;
        uint64_t bi = H::hash(key) & (bucket_count - 1);
        Node** pp = &buckets[bi];
        for (Node* n = *pp; n && key != n->key; n = n->next) {
            pp = &n->next;
        }
        Node* n = *pp;
        if (!n) return 0;
        Node* nxt = n->next;
        if constexpr (UseDtor) {
            n->val.~V();
        }
        s_free(n, k_um_file, Line, 0);
        *pp = nxt;
        --size;
        return 1;
    }
};

// Variant 2: n->key != key
template<typename K, typename V, typename H = KHash<K>, typename Ret = size_t, int Line = -6, int UseDtor = 1>
struct UMapE2 {
    struct Node { Node* next; K key; V val; };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;

    Ret erase(const K& key) {
        if (!buckets) return 0;
        uint64_t bi = H::hash(key) & (bucket_count - 1);
        Node** pp = &buckets[bi];
        for (Node* n = *pp; n && n->key != key; n = n->next) {
            pp = &n->next;
        }
        Node* n = *pp;
        if (!n) return 0;
        Node* nxt = n->next;
        if constexpr (UseDtor) {
            n->val.~V();
        }
        s_free(n, k_um_file, Line, 0);
        *pp = nxt;
        --size;
        return 1;
    }
};

// Variant 3: Erase with Node { next; K key; } (unordered_set!)
template<typename K, typename H = KHash<K>, typename Ret = size_t, int Line = -6>
struct USetE {
    struct Node { Node* next; K key; };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;

    Ret erase(const K& key) {
        if (!buckets) return 0;
        uint64_t bi = H::hash(key) & (bucket_count - 1);
        Node** pp = &buckets[bi];
        for (Node* n = *pp; n && key != n->key; n = n->next) {
            pp = &n->next;
        }
        Node* n = *pp;
        if (!n) return 0;
        Node* nxt = n->next;
        s_free(n, k_um_file, Line, 0);
        *pp = nxt;
        --size;
        return 1;
    }
};

// Variant 4: Unlink-and-free with *pp = n->next AFTER dtor vs BEFORE dtor
template<typename K, typename V, typename H = KHash<K>, typename Ret = size_t, int Line = -6>
struct UMapE3 {
    struct Node { Node* next; K key; V val; };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;

    Ret erase(const K& key) {
        if (!buckets) return 0;
        uint64_t bi = H::hash(key) & (bucket_count - 1);
        Node** pp = &buckets[bi];
        for (Node* n = *pp; n && key != n->key; n = n->next) {
            pp = &n->next;
        }
        Node* n = *pp;
        if (!n) return 0;
        *pp = n->next;
        n->val.~V();
        s_free(n, k_um_file, Line, 0);
        --size;
        return 1;
    }
};

// Variant 5: Return bool (al=1/0), AND erase(key) by value for scalars!
template<typename K, typename V, typename H = KHash<K>, int Line = -6, int UseDtor = 1>
struct UMapEVal {
    struct Node { Node* next; K key; V val; };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;

    size_t erase(K key) {
        if (!buckets) return 0;
        uint64_t bi = H::hash(key) & (bucket_count - 1);
        Node** pp = &buckets[bi];
        for (Node* n = *pp; n && key != n->key; n = n->next) {
            pp = &n->next;
        }
        Node* n = *pp;
        if (!n) return 0;
        Node* nxt = n->next;
        if constexpr (UseDtor) {
            n->val.~V();
        }
        s_free(n, k_um_file, Line, 0);
        *pp = nxt;
        --size;
        return 1;
    }
};

// Variant 6: find() const!
template<typename K, typename V, typename H = KHash<K>>
struct UMapFind {
    struct Node { Node* next; K key; V val; };
    uint64_t bucket_count;
    Node** buckets;
    uint64_t size;

    Node* find(const K& key) const {
        if (!buckets) return nullptr;
        uint64_t bi = H::hash(key) & (bucket_count - 1);
        for (Node* n = buckets[bi]; n; n = n->next) {
            if (key == n->key) return n;
        }
        return nullptr;
    }
};

// Variant 7: UMap::erase with s_free BEFORE unlink & size at +0x10, buckets at +0x08, NO buckets null check?
// Variant 8: UMap::erase with dtor + NO s_free? No, pool-based!
// Variant 9: UMap::erase with 24-byte/32-byte key (e.g. WowGuid!)
struct WowGuid { uint64_t lo, hi; bool operator!=(const WowGuid& o) const { return lo != o.lo || hi != o.hi; } };
struct HashWG {
    static __forceinline uint64_t hash(const WowGuid& g) { return fmix64(g.lo ^ g.hi); }
};
struct HashWG2 {
    static __forceinline uint64_t hash(const WowGuid& g) { return fmix64(g.lo) ^ fmix64(g.hi); }
};

#define INST_K_ALL_V(K) \
    template struct UMapE1<K, ValDtor, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValPod, KHash<K>, size_t, -6, 0>; \
    template struct UMapE1<K, ValDtor, KHash<K>, bool, -6, 1>; \
    template struct UMapE1<K, ValPod, KHash<K>, bool, -6, 0>; \
    template struct UMapE1<K, ValSP10, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValWP10, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValSPDel, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValWPDel, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValSP1, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValStrFree, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValSVFree, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValDtorPtr, KHash<K>, size_t, -6, 1>; \
    template struct UMapE1<K, ValVirt10, KHash<K>, size_t, -6, 1>; \
    template struct UMapE2<K, ValDtor, KHash<K>, size_t, -6, 1>; \
    template struct UMapE2<K, ValPod, KHash<K>, size_t, -6, 0>; \
    template struct UMapE2<K, ValDtor, KHash<K>, bool, -6, 1>; \
    template struct UMapE2<K, ValPod, KHash<K>, bool, -6, 0>; \
    template struct UMapE3<K, ValDtor, KHash<K>, size_t, -6>; \
    template struct UMapE3<K, ValPod, KHash<K>, size_t, -6>; \
    template struct UMapEVal<K, ValDtor, KHash<K>, -6, 1>; \
    template struct UMapEVal<K, ValPod, KHash<K>, -6, 0>; \
    template struct USetE<K, KHash<K>, size_t, -6>; \
    template struct USetE<K, KHash<K>, bool, -6>; \
    template struct UMapFind<K, ValPod, KHash<K>>;

INST_K_ALL_V(int32_t)
INST_K_ALL_V(uint32_t)
INST_K_ALL_V(int64_t)
INST_K_ALL_V(uint64_t)
INST_K_ALL_V(void*)
INST_K_ALL_V(int16_t)
INST_K_ALL_V(uint16_t)
INST_K_ALL_V(uint8_t)

// Extra Line=-2 / NoMix variants
template struct UMapE1<int32_t, ValDtor, HashI32NoMix, size_t, -6, 1>;
template struct UMapE1<uint32_t, ValDtor, HashU32NoMix, size_t, -6, 1>;
template struct UMapE1<uint64_t, ValDtor, HashU64NoMix, size_t, -6, 1>;
template struct UMapE1<void*, ValDtor, HashPtrNoMix, size_t, -6, 1>;
template struct UMapE1<int32_t, ValPod, HashI32NoMix, size_t, -6, 0>;
template struct UMapE1<uint32_t, ValPod, HashU32NoMix, size_t, -6, 0>;
template struct UMapE1<uint64_t, ValPod, HashU64NoMix, size_t, -6, 0>;
template struct UMapE1<void*, ValPod, HashPtrNoMix, size_t, -6, 0>;
template struct UMapE1<int32_t, ValDtor, KHash<int32_t>, size_t, -2, 1>;
template struct UMapE1<uint32_t, ValDtor, KHash<uint32_t>, size_t, -2, 1>;
template struct UMapE1<uint64_t, ValDtor, KHash<uint64_t>, size_t, -2, 1>;
template struct UMapE1<void*, ValDtor, KHash<void*>, size_t, -2, 1>;
template struct UMapE1<WowGuid, ValDtor, HashWG, size_t, -6, 1>;
template struct UMapE1<WowGuid, ValPod, HashWG, size_t, -6, 0>;
template struct UMapE1<WowGuid, ValDtor, HashWG2, size_t, -6, 1>;
template struct UMapE1<WowGuid, ValPod, HashWG2, size_t, -6, 0>;
