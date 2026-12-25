import sys, pathlib, tempfile, subprocess, csv, os, bisect, argparse
sys.path.insert(0, 'tools')
import match, pefile, msvc_env

BASE = 0x140000000
ANTI = [(0x140180000,0x1401D0000),(0x140C80000,0x140FA0000),(0x140575000,0x140590000),(0x14234F000,0x142370000)]

CPP_SRC = r'''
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
'''

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text = next(s for s in pe.sections if s.Name.startswith(b'.text'))
    raw = text.get_data()
    tva = BASE + text.VirtualAddress

    cx, ev = msvc_env.get_msvc_env('14.28')
    with tempfile.TemporaryDirectory() as td:
        cpp = pathlib.Path(td)/'outer_ins.cpp'
        obj = pathlib.Path(td)/'outer_ins.obj'
        cpp.write_text(CPP_SRC, encoding='utf-8')
        r = subprocess.run([cx, '/nologo', '/c', '/O2', '/Oi', '/Gy', '/GS-', '/std:c++17', f'/Fo{obj}', str(cpp)], env=ev, capture_output=True, text=True)
        assert r.returncode == 0, r.stdout + r.stderr
        funcs = [f for f in match.extract_coff_functions(obj) if 'insert_val' in f[0] and len(f[1]) >= 200]

    rows = list(csv.DictReader(open('config/functions.csv', encoding='utf-8', newline='')))
    assert len(rows) >= 248000
    m_rows = sorted((int(r['address'],16), int(r['address'],16)+int(r['size']), int(r['size'])) for r in rows if r['status']=='matched')
    m_st = [x[0] for x in m_rows]
    matched_vas = set(x[0] for x in m_rows)

    def get_overlaps(va, end):
        i = max(0, bisect.bisect_right(m_st, va) - 10)
        out = []
        while i < len(m_rows) and m_rows[i][0] < end:
            if m_rows[i][1] > va:
                out.append(m_rows[i])
            i += 1
        return out

    hits = {}
    by_sym = {}
    for sym, cc, cr in funcs:
        ln = len(cc)
        pfx = cc[:24]
        pos = 0
        c_hit = 0
        while True:
            idx = raw.find(pfx, pos)
            if idx < 0: break
            pos = idx + 1
            va = tva + idx
            if va in matched_vas or va in hits or idx + ln > len(raw): continue
            if any(a <= va < b for a, b in ANTI): continue
            mb, tot = match.compare_bytes(cc, cr, raw[idx:idx+ln])
            if mb == tot:
                ovs = get_overlaps(va, va + ln)
                if all(o[0] >= va and o[1] <= va + ln for o in ovs):
                    ov_b = sum(o[2] for o in ovs)
                    if ln > ov_b:
                        hits[va] = (ln, ov_b, len(ovs), sym)
                        c_hit += 1
        if c_hit:
            by_sym[sym] = (ln, c_hit)

    print(f'Compiled {len(funcs)} OuterMap::insert_val templates!')
    print('=== OuterMap::insert_val EXACT 100.00% HITS ===')
    for sym, (ln, cnt) in sorted(by_sym.items(), key=lambda kv: -kv[1][0]*kv[1][1]):
        print(f'  {sym:65s} sz={ln:3d}B  hits={cnt:3d}  gross={ln*cnt:6,d}B')
    gross = sum(v[0] for v in hits.values())
    net = sum(v[0] - v[1] for v in hits.values())
    ov_cnt = sum(v[2] for v in hits.values())
    print(f'NEW TOTAL: {len(hits)} funcs, gross={gross:,d}B, replaced_matched_subfrags={ov_cnt}, NET=+{net:,d}B')

    if args.apply and hits:
        os.makedirs('src/game', exist_ok=True)
        pathlib.Path('src/game/outer_map_insert_mega.cpp').write_text(CPP_SRC, encoding='utf-8')
        hit_ranges = sorted((va, va + v[0]) for va, v in hits.items())
        h_st = [x[0] for x in hit_ranges]
        def inside_hit(va):
            i = bisect.bisect_right(h_st, va) - 1
            return i >= 0 and hit_ranges[i][0] <= va < hit_ranges[i][1]
        new_rows = []
        updated = set()
        for r in rows:
            va = int(r['address'], 16)
            if va in hits:
                sz, ov_b, nov, sym = hits[va]
                r['size'] = str(sz)
                r['status'] = 'matched'
                r['unit'] = 'src/game/outer_map_insert_mega.cpp'
                if not r['name'] or r['name'].startswith('sub_'):
                    r['name'] = f'blz_outer_map_insert_{va:x}'
                new_rows.append(r)
                updated.add(va)
            elif inside_hit(va):
                continue
            else:
                new_rows.append(r)
        for va, (sz, ov_b, nov, sym) in sorted(hits.items()):
            if va not in updated:
                new_rows.append({
                    'address': f'0x{va:016x}',
                    'rva': f'0x{va - BASE:08x}',
                    'size': str(sz),
                    'name': f'blz_outer_map_insert_{va:x}',
                    'status': 'matched',
                    'unit': 'src/game/outer_map_insert_mega.cpp',
                    'unwind_rva': '',
                })
        new_rows.sort(key=lambda r: int(r['address'], 16))
        assert len(new_rows) >= 248000
        tmp = 'config/functions.csv.tmp'
        with open(tmp, 'w', encoding='utf-8', newline='') as f:
            w = csv.DictWriter(f, fieldnames=['address','rva','size','name','status','unit','unwind_rva'])
            w.writeheader()
            w.writerows(new_rows)
        os.replace(tmp, 'config/functions.csv')
        print(f'APPLIED {len(hits)} NEW OuterMap::insert_val exact matches (NET +{net:,d}B)!')

if __name__ == '__main__':
    main()
