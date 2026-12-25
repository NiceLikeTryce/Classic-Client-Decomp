// Matched functions (exact 100.0% masked byte match):
//   0x140248830   560B  [14.28]  ?insert@?$HashMapInl@HEUHashFull@@UHashFnv1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x14036a970   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z
//   0x14036ab90   544B  [14.28]  ?insert@?$HashMapInl@IU?$E@$0BE@@@UHashFull@@UHashFnv1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x14085fcb0   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z
//   0x1408bff60   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z
//   0x140a21de0   531B  [14.28]  ?insert@?$HashSetInl@IUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEBI@Z
//   0x14142bdb0   534B  [14.28]  ?insert@?$HashMapInl@IEUHashFull@@UHashFnv1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x1418c4690   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z
//   0x14191d080   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z
//   0x141c57930   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z
//   0x141e64570   534B  [14.28]  ?insert@?$HashMapInl@I_KUHashFull@@UHashFnv1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x141f5a6f0   534B  [14.28]  ?insert@?$HashMapInl@I_KUHashFull@@UHashFnv1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x141f6f040   544B  [14.28]  ?insert@?$HashMapInl@IU?$E@$0BE@@@UHashFull@@UHashFnv1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x142455480   544B  [14.28]  ?insert@?$HashSetInl@_KUHashFull@@UHashFnv0@@$0A@@@QEAA?AUResult@1@AEB_K@Z

#include <cstdint>
#include <cstddef>

extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern const char kNodeFile[];

template<size_t N> struct E { uint8_t b[N]; };

static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++;
    while (c) { h ^= c; c = *p++; h *= 0x1000193u; }
    return h;
}
static __forceinline uint32_t fnv_1(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    while (uint32_t c = static_cast<uint8_t>(*s++)) {
        h ^= c;
        h *= 0x1000193u;
    }
    return h;
}
static __forceinline uint64_t fmix64(uint64_t k) noexcept {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}
static __forceinline uint64_t fmix32(uint32_t k) noexcept {
    uint64_t h = static_cast<uint64_t>(k);
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
static __forceinline uint64_t fmix_i32(int32_t k) noexcept {
    return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k)));
}

struct HashFull {
    __forceinline uint64_t operator()(uint64_t k) const noexcept { return fmix64(k); }
    __forceinline uint64_t operator()(int64_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix_i32(k); }
    __forceinline uint64_t operator()(uint16_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(int16_t k) const noexcept { return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k))); }
    __forceinline uint64_t operator()(void* k) const noexcept { return fmix64(reinterpret_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(uint8_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
};
struct HashShort {
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix32(k); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
    __forceinline uint64_t operator()(uint16_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
    __forceinline uint64_t operator()(uint64_t k) const noexcept { return fmix64(k); }
};
struct HashId {
    template<typename K> __forceinline uint64_t operator()(K k) const noexcept { return static_cast<uint64_t>(k); }
    __forceinline uint64_t operator()(void* k) const noexcept { return reinterpret_cast<uint64_t>(k); }
};
struct HashFnv0 {
    __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_0(s); }
};
struct HashFnv1 {
    __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_1(s); }
};

// ===== BlzHashSet<K>::insert (exact 0x1404c48a0 = 447/447!) =====
template<typename K, typename H, typename Fnv, bool Prepend>
struct HashSet {
    struct Node { Node* next; K key; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };

    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();

    __declspec(noinline) Result insert(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->key = key;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(key) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// ===== BlzHashSet<K>::insert returning plain { Iter, bool } (for callers with different cross-jump) =====
template<typename K, typename H, typename Fnv>
struct HashSetPlain {
    struct Node { Node* next; K key; };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Result { Iter first; bool second; };
    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();
    __declspec(noinline) Result insert(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return { { *pp, bucket, buckets + bucket_count }, false };
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) { mem->next = nullptr; mem->key = key; }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(key) & (bucket_count - 1)];
        return { { mem, bucket, buckets + bucket_count }, true };
    }
};

// ===== BlzHashMap<K, V>::insert(const Pair& kv) =====
template<typename K, typename V, typename H, typename Fnv, bool Prepend>
struct HashMap {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };

    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();

    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->value = kv;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// ===== BlzHashMap<K, V>::try_emplace / operator[](const K& key) =====
template<typename K, typename V, typename H, typename Fnv, bool Prepend>
struct HashMapOp {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();

    __declspec(noinline) V& at_or_add(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return (*pp)->value.second;
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->value.first = key;
            mem->value.second = V{};
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        maybe_rehash();
        return mem->value.second;
    }
};

// ===== BlzHashSet<K>::insert returning Iter directly (NO bool) =====
// ===== BlzHashMap<K, V>::insert_v2 (inline key check + maybe_rehash returns void!) =====
template<typename K, typename V, typename H, typename Fnv>
struct HashMapVoidRehash {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    bool maybe_rehash();
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.first = kv.first;
            mem->value.second = kv.second;
        }
        *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};
// ===== Inlined maybe_rehash() (EXACT 0x1408bff60 / 0x14036ab90 / 0x14036adb0 shape!) =====
template<typename K, typename H, typename Fnv, bool Prepend>
struct HashSetInl {
    struct Node { Node* next; K key; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };

    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);

    __forceinline bool maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            return true;
        }
        return false;
    }

    __declspec(noinline) Result insert(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->key = key;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(key) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

template<typename K, typename V, typename H, typename Fnv, bool Prepend>
struct HashMapInl {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };

    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);

    __forceinline bool maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            return true;
        }
        return false;
    }

    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->value = kv;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// ===== HashMap<K, V>::insert_key_val (2 args: key, val) + inlined rehash! =====
template<typename K, typename V, typename H, typename Fnv>
struct HashMapInlOp {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    __forceinline void maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
        }
    }
    __declspec(noinline) V& at_or_add(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return (*pp)->value.second;
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) { mem->next = nullptr; mem->value.first = key; mem->value.second = V{}; }
        *pp = mem; ++size; maybe_rehash();
        return mem->value.second;
    }
};

// Generated by tools/sweep_blz_hash_insert_mega.py
template struct HashSet<uint8_t, HashFull, HashFnv0, false>;
template struct HashSetInl<uint8_t, HashFull, HashFnv0, false>;
template struct HashSet<uint8_t, HashFull, HashFnv0, true>;
template struct HashSetInl<uint8_t, HashFull, HashFnv0, true>;
template struct HashSet<uint8_t, HashFull, HashFnv1, false>;
template struct HashSetInl<uint8_t, HashFull, HashFnv1, false>;
template struct HashSet<uint8_t, HashFull, HashFnv1, true>;
template struct HashSetInl<uint8_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<uint8_t, HashFull, HashFnv0>;
template struct HashSet<uint8_t, HashId, HashFnv0, false>;
template struct HashSetInl<uint8_t, HashId, HashFnv0, false>;
template struct HashSet<uint8_t, HashId, HashFnv0, true>;
template struct HashSetInl<uint8_t, HashId, HashFnv0, true>;
template struct HashSet<uint8_t, HashId, HashFnv1, false>;
template struct HashSetInl<uint8_t, HashId, HashFnv1, false>;
template struct HashSet<uint8_t, HashId, HashFnv1, true>;
template struct HashSetInl<uint8_t, HashId, HashFnv1, true>;
template struct HashSetPlain<uint8_t, HashId, HashFnv0>;
template struct HashSet<uint16_t, HashFull, HashFnv0, false>;
template struct HashSetInl<uint16_t, HashFull, HashFnv0, false>;
template struct HashSet<uint16_t, HashFull, HashFnv0, true>;
template struct HashSetInl<uint16_t, HashFull, HashFnv0, true>;
template struct HashSet<uint16_t, HashFull, HashFnv1, false>;
template struct HashSetInl<uint16_t, HashFull, HashFnv1, false>;
template struct HashSet<uint16_t, HashFull, HashFnv1, true>;
template struct HashSetInl<uint16_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<uint16_t, HashFull, HashFnv0>;
template struct HashSet<uint16_t, HashShort, HashFnv0, false>;
template struct HashSetInl<uint16_t, HashShort, HashFnv0, false>;
template struct HashSet<uint16_t, HashShort, HashFnv0, true>;
template struct HashSetInl<uint16_t, HashShort, HashFnv0, true>;
template struct HashSet<uint16_t, HashShort, HashFnv1, false>;
template struct HashSetInl<uint16_t, HashShort, HashFnv1, false>;
template struct HashSet<uint16_t, HashShort, HashFnv1, true>;
template struct HashSetInl<uint16_t, HashShort, HashFnv1, true>;
template struct HashSetPlain<uint16_t, HashShort, HashFnv0>;
template struct HashSet<uint16_t, HashId, HashFnv0, false>;
template struct HashSetInl<uint16_t, HashId, HashFnv0, false>;
template struct HashSet<uint16_t, HashId, HashFnv0, true>;
template struct HashSetInl<uint16_t, HashId, HashFnv0, true>;
template struct HashSet<uint16_t, HashId, HashFnv1, false>;
template struct HashSetInl<uint16_t, HashId, HashFnv1, false>;
template struct HashSet<uint16_t, HashId, HashFnv1, true>;
template struct HashSetInl<uint16_t, HashId, HashFnv1, true>;
template struct HashSetPlain<uint16_t, HashId, HashFnv0>;
template struct HashSet<int16_t, HashFull, HashFnv0, false>;
template struct HashSetInl<int16_t, HashFull, HashFnv0, false>;
template struct HashSet<int16_t, HashFull, HashFnv0, true>;
template struct HashSetInl<int16_t, HashFull, HashFnv0, true>;
template struct HashSet<int16_t, HashFull, HashFnv1, false>;
template struct HashSetInl<int16_t, HashFull, HashFnv1, false>;
template struct HashSet<int16_t, HashFull, HashFnv1, true>;
template struct HashSetInl<int16_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<int16_t, HashFull, HashFnv0>;
template struct HashSet<int16_t, HashId, HashFnv0, false>;
template struct HashSetInl<int16_t, HashId, HashFnv0, false>;
template struct HashSet<int16_t, HashId, HashFnv0, true>;
template struct HashSetInl<int16_t, HashId, HashFnv0, true>;
template struct HashSet<int16_t, HashId, HashFnv1, false>;
template struct HashSetInl<int16_t, HashId, HashFnv1, false>;
template struct HashSet<int16_t, HashId, HashFnv1, true>;
template struct HashSetInl<int16_t, HashId, HashFnv1, true>;
template struct HashSetPlain<int16_t, HashId, HashFnv0>;
template struct HashSet<uint32_t, HashFull, HashFnv0, false>;
template struct HashSetInl<uint32_t, HashFull, HashFnv0, false>;
template struct HashSet<uint32_t, HashFull, HashFnv0, true>;
template struct HashSetInl<uint32_t, HashFull, HashFnv0, true>;
template struct HashSet<uint32_t, HashFull, HashFnv1, false>;
template struct HashSetInl<uint32_t, HashFull, HashFnv1, false>;
template struct HashSet<uint32_t, HashFull, HashFnv1, true>;
template struct HashSetInl<uint32_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<uint32_t, HashFull, HashFnv0>;
template struct HashSet<uint32_t, HashShort, HashFnv0, false>;
template struct HashSetInl<uint32_t, HashShort, HashFnv0, false>;
template struct HashSet<uint32_t, HashShort, HashFnv0, true>;
template struct HashSetInl<uint32_t, HashShort, HashFnv0, true>;
template struct HashSet<uint32_t, HashShort, HashFnv1, false>;
template struct HashSetInl<uint32_t, HashShort, HashFnv1, false>;
template struct HashSet<uint32_t, HashShort, HashFnv1, true>;
template struct HashSetInl<uint32_t, HashShort, HashFnv1, true>;
template struct HashSetPlain<uint32_t, HashShort, HashFnv0>;
template struct HashSet<uint32_t, HashId, HashFnv0, false>;
template struct HashSetInl<uint32_t, HashId, HashFnv0, false>;
template struct HashSet<uint32_t, HashId, HashFnv0, true>;
template struct HashSetInl<uint32_t, HashId, HashFnv0, true>;
template struct HashSet<uint32_t, HashId, HashFnv1, false>;
template struct HashSetInl<uint32_t, HashId, HashFnv1, false>;
template struct HashSet<uint32_t, HashId, HashFnv1, true>;
template struct HashSetInl<uint32_t, HashId, HashFnv1, true>;
template struct HashSetPlain<uint32_t, HashId, HashFnv0>;
template struct HashSet<int32_t, HashFull, HashFnv0, false>;
template struct HashSetInl<int32_t, HashFull, HashFnv0, false>;
template struct HashSet<int32_t, HashFull, HashFnv0, true>;
template struct HashSetInl<int32_t, HashFull, HashFnv0, true>;
template struct HashSet<int32_t, HashFull, HashFnv1, false>;
template struct HashSetInl<int32_t, HashFull, HashFnv1, false>;
template struct HashSet<int32_t, HashFull, HashFnv1, true>;
template struct HashSetInl<int32_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<int32_t, HashFull, HashFnv0>;
template struct HashSet<int32_t, HashShort, HashFnv0, false>;
template struct HashSetInl<int32_t, HashShort, HashFnv0, false>;
template struct HashSet<int32_t, HashShort, HashFnv0, true>;
template struct HashSetInl<int32_t, HashShort, HashFnv0, true>;
template struct HashSet<int32_t, HashShort, HashFnv1, false>;
template struct HashSetInl<int32_t, HashShort, HashFnv1, false>;
template struct HashSet<int32_t, HashShort, HashFnv1, true>;
template struct HashSetInl<int32_t, HashShort, HashFnv1, true>;
template struct HashSetPlain<int32_t, HashShort, HashFnv0>;
template struct HashSet<int32_t, HashId, HashFnv0, false>;
template struct HashSetInl<int32_t, HashId, HashFnv0, false>;
template struct HashSet<int32_t, HashId, HashFnv0, true>;
template struct HashSetInl<int32_t, HashId, HashFnv0, true>;
template struct HashSet<int32_t, HashId, HashFnv1, false>;
template struct HashSetInl<int32_t, HashId, HashFnv1, false>;
template struct HashSet<int32_t, HashId, HashFnv1, true>;
template struct HashSetInl<int32_t, HashId, HashFnv1, true>;
template struct HashSetPlain<int32_t, HashId, HashFnv0>;
template struct HashSet<uint64_t, HashFull, HashFnv0, false>;
template struct HashSetInl<uint64_t, HashFull, HashFnv0, false>;
template struct HashSet<uint64_t, HashFull, HashFnv0, true>;
template struct HashSetInl<uint64_t, HashFull, HashFnv0, true>;
template struct HashSet<uint64_t, HashFull, HashFnv1, false>;
template struct HashSetInl<uint64_t, HashFull, HashFnv1, false>;
template struct HashSet<uint64_t, HashFull, HashFnv1, true>;
template struct HashSetInl<uint64_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<uint64_t, HashFull, HashFnv0>;
template struct HashSet<uint64_t, HashId, HashFnv0, false>;
template struct HashSetInl<uint64_t, HashId, HashFnv0, false>;
template struct HashSet<uint64_t, HashId, HashFnv0, true>;
template struct HashSetInl<uint64_t, HashId, HashFnv0, true>;
template struct HashSet<uint64_t, HashId, HashFnv1, false>;
template struct HashSetInl<uint64_t, HashId, HashFnv1, false>;
template struct HashSet<uint64_t, HashId, HashFnv1, true>;
template struct HashSetInl<uint64_t, HashId, HashFnv1, true>;
template struct HashSetPlain<uint64_t, HashId, HashFnv0>;
template struct HashSet<int64_t, HashFull, HashFnv0, false>;
template struct HashSetInl<int64_t, HashFull, HashFnv0, false>;
template struct HashSet<int64_t, HashFull, HashFnv0, true>;
template struct HashSetInl<int64_t, HashFull, HashFnv0, true>;
template struct HashSet<int64_t, HashFull, HashFnv1, false>;
template struct HashSetInl<int64_t, HashFull, HashFnv1, false>;
template struct HashSet<int64_t, HashFull, HashFnv1, true>;
template struct HashSetInl<int64_t, HashFull, HashFnv1, true>;
template struct HashSetPlain<int64_t, HashFull, HashFnv0>;
template struct HashSet<int64_t, HashId, HashFnv0, false>;
template struct HashSetInl<int64_t, HashId, HashFnv0, false>;
template struct HashSet<int64_t, HashId, HashFnv0, true>;
template struct HashSetInl<int64_t, HashId, HashFnv0, true>;
template struct HashSet<int64_t, HashId, HashFnv1, false>;
template struct HashSetInl<int64_t, HashId, HashFnv1, false>;
template struct HashSet<int64_t, HashId, HashFnv1, true>;
template struct HashSetInl<int64_t, HashId, HashFnv1, true>;
template struct HashSetPlain<int64_t, HashId, HashFnv0>;
template struct HashSet<void*, HashFull, HashFnv0, false>;
template struct HashSetInl<void*, HashFull, HashFnv0, false>;
template struct HashSet<void*, HashFull, HashFnv0, true>;
template struct HashSetInl<void*, HashFull, HashFnv0, true>;
template struct HashSet<void*, HashFull, HashFnv1, false>;
template struct HashSetInl<void*, HashFull, HashFnv1, false>;
template struct HashSet<void*, HashFull, HashFnv1, true>;
template struct HashSetInl<void*, HashFull, HashFnv1, true>;
template struct HashSetPlain<void*, HashFull, HashFnv0>;
template struct HashSet<void*, HashId, HashFnv0, false>;
template struct HashSetInl<void*, HashId, HashFnv0, false>;
template struct HashSet<void*, HashId, HashFnv0, true>;
template struct HashSetInl<void*, HashId, HashFnv0, true>;
template struct HashSet<void*, HashId, HashFnv1, false>;
template struct HashSetInl<void*, HashId, HashFnv1, false>;
template struct HashSet<void*, HashId, HashFnv1, true>;
template struct HashSetInl<void*, HashId, HashFnv1, true>;
template struct HashSetPlain<void*, HashId, HashFnv0>;
template struct HashMap<uint32_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint8_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint8_t, HashFull, HashFnv1>;
template struct HashMap<uint32_t, uint8_t, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint8_t, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, uint8_t, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint8_t, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, uint8_t, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint8_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint8_t, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint8_t, HashShort, HashFnv1>;
template struct HashMap<uint32_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint16_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint16_t, HashFull, HashFnv1>;
template struct HashMap<uint32_t, uint16_t, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint16_t, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, uint16_t, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint16_t, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, uint16_t, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint16_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint16_t, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint16_t, HashShort, HashFnv1>;
template struct HashMap<uint32_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint32_t, HashFull, HashFnv1>;
template struct HashMap<uint32_t, uint32_t, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint32_t, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, uint32_t, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint32_t, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, uint32_t, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint32_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint32_t, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint32_t, HashShort, HashFnv1>;
template struct HashMap<uint32_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, int32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, int32_t, HashFull, HashFnv1>;
template struct HashMap<uint32_t, int32_t, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, int32_t, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, int32_t, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, int32_t, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, int32_t, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, int32_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, int32_t, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, int32_t, HashShort, HashFnv1>;
template struct HashMap<uint32_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint64_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint64_t, HashFull, HashFnv1>;
template struct HashMap<uint32_t, uint64_t, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, uint64_t, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, uint64_t, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, uint64_t, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, uint64_t, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, uint64_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, uint64_t, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, uint64_t, HashShort, HashFnv1>;
template struct HashMap<uint32_t, float, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, float, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, float, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, float, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, float, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, float, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, float, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, float, HashFull, HashFnv1>;
template struct HashMap<uint32_t, float, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, float, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, float, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, float, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, float, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, float, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, float, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, float, HashShort, HashFnv1>;
template struct HashMap<uint32_t, double, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, double, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, double, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, double, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, double, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, double, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, double, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, double, HashFull, HashFnv1>;
template struct HashMap<uint32_t, double, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, double, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, double, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, double, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, double, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, double, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, double, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, double, HashShort, HashFnv1>;
template struct HashMap<uint32_t, void*, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, void*, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, void*, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, void*, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, void*, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, void*, HashFull, HashFnv1>;
template struct HashMap<uint32_t, void*, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, void*, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, void*, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, void*, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, void*, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, void*, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, void*, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, void*, HashShort, HashFnv1>;
template struct HashMap<uint32_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMap<uint32_t, E<12>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<12>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<12>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<12>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<12>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<12>, HashShort, HashFnv0, true>;
template struct HashMap<uint32_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, E<16>, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, E<16>, HashFull, HashFnv1>;
template struct HashMap<uint32_t, E<16>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<16>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<16>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<16>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<16>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<16>, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, E<16>, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, E<16>, HashShort, HashFnv1>;
template struct HashMap<uint32_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMap<uint32_t, E<20>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<20>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<20>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<20>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<20>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<20>, HashShort, HashFnv0, true>;
template struct HashMap<uint32_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, E<24>, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, E<24>, HashFull, HashFnv1>;
template struct HashMap<uint32_t, E<24>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<24>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<24>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<24>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<24>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<24>, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, E<24>, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, E<24>, HashShort, HashFnv1>;
template struct HashMap<uint32_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, E<32>, HashFull, HashFnv0>;
template struct HashMapInlOp<uint32_t, E<32>, HashFull, HashFnv1>;
template struct HashMap<uint32_t, E<32>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<32>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<32>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<32>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<32>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<32>, HashShort, HashFnv0, true>;
template struct HashMapInlOp<uint32_t, E<32>, HashShort, HashFnv0>;
template struct HashMapInlOp<uint32_t, E<32>, HashShort, HashFnv1>;
template struct HashMap<uint32_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMap<uint32_t, E<40>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<40>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<40>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<40>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<40>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<40>, HashShort, HashFnv0, true>;
template struct HashMap<uint32_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMap<uint32_t, E<48>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<48>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<48>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<48>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<48>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<48>, HashShort, HashFnv0, true>;
template struct HashMap<uint32_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMap<uint32_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMap<uint32_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMap<uint32_t, E<64>, HashShort, HashFnv0, false>;
template struct HashMapInl<uint32_t, E<64>, HashShort, HashFnv0, false>;
template struct HashMap<uint32_t, E<64>, HashShort, HashFnv1, false>;
template struct HashMapInl<uint32_t, E<64>, HashShort, HashFnv1, false>;
template struct HashMap<uint32_t, E<64>, HashShort, HashFnv0, true>;
template struct HashMapInl<uint32_t, E<64>, HashShort, HashFnv0, true>;
template struct HashMap<int32_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint8_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, uint8_t, HashFull, HashFnv1>;
template struct HashMap<int32_t, uint8_t, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, uint8_t, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, uint8_t, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, uint8_t, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, uint8_t, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, uint8_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint8_t, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, uint8_t, HashShort, HashFnv1>;
template struct HashMap<int32_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint16_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, uint16_t, HashFull, HashFnv1>;
template struct HashMap<int32_t, uint16_t, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, uint16_t, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, uint16_t, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, uint16_t, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, uint16_t, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, uint16_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint16_t, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, uint16_t, HashShort, HashFnv1>;
template struct HashMap<int32_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, uint32_t, HashFull, HashFnv1>;
template struct HashMap<int32_t, uint32_t, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, uint32_t, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, uint32_t, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, uint32_t, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, uint32_t, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, uint32_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint32_t, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, uint32_t, HashShort, HashFnv1>;
template struct HashMap<int32_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, int32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, int32_t, HashFull, HashFnv1>;
template struct HashMap<int32_t, int32_t, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, int32_t, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, int32_t, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, int32_t, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, int32_t, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, int32_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, int32_t, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, int32_t, HashShort, HashFnv1>;
template struct HashMap<int32_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint64_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, uint64_t, HashFull, HashFnv1>;
template struct HashMap<int32_t, uint64_t, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, uint64_t, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, uint64_t, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, uint64_t, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, uint64_t, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, uint64_t, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, uint64_t, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, uint64_t, HashShort, HashFnv1>;
template struct HashMap<int32_t, float, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, float, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, float, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, float, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, float, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, float, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, float, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, float, HashFull, HashFnv1>;
template struct HashMap<int32_t, float, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, float, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, float, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, float, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, float, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, float, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, float, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, float, HashShort, HashFnv1>;
template struct HashMap<int32_t, double, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, double, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, double, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, double, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, double, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, double, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, double, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, double, HashFull, HashFnv1>;
template struct HashMap<int32_t, double, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, double, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, double, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, double, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, double, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, double, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, double, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, double, HashShort, HashFnv1>;
template struct HashMap<int32_t, void*, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, void*, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, void*, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, void*, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, void*, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, void*, HashFull, HashFnv1>;
template struct HashMap<int32_t, void*, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, void*, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, void*, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, void*, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, void*, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, void*, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, void*, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, void*, HashShort, HashFnv1>;
template struct HashMap<int32_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMap<int32_t, E<12>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<12>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<12>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<12>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<12>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<12>, HashShort, HashFnv0, true>;
template struct HashMap<int32_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, E<16>, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, E<16>, HashFull, HashFnv1>;
template struct HashMap<int32_t, E<16>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<16>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<16>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<16>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<16>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<16>, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, E<16>, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, E<16>, HashShort, HashFnv1>;
template struct HashMap<int32_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMap<int32_t, E<20>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<20>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<20>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<20>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<20>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<20>, HashShort, HashFnv0, true>;
template struct HashMap<int32_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, E<24>, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, E<24>, HashFull, HashFnv1>;
template struct HashMap<int32_t, E<24>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<24>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<24>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<24>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<24>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<24>, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, E<24>, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, E<24>, HashShort, HashFnv1>;
template struct HashMap<int32_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int32_t, E<32>, HashFull, HashFnv0>;
template struct HashMapInlOp<int32_t, E<32>, HashFull, HashFnv1>;
template struct HashMap<int32_t, E<32>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<32>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<32>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<32>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<32>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<32>, HashShort, HashFnv0, true>;
template struct HashMapInlOp<int32_t, E<32>, HashShort, HashFnv0>;
template struct HashMapInlOp<int32_t, E<32>, HashShort, HashFnv1>;
template struct HashMap<int32_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMap<int32_t, E<40>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<40>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<40>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<40>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<40>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<40>, HashShort, HashFnv0, true>;
template struct HashMap<int32_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMap<int32_t, E<48>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<48>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<48>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<48>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<48>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<48>, HashShort, HashFnv0, true>;
template struct HashMap<int32_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMapInl<int32_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMap<int32_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMapInl<int32_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMap<int32_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMapInl<int32_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMap<int32_t, E<64>, HashShort, HashFnv0, false>;
template struct HashMapInl<int32_t, E<64>, HashShort, HashFnv0, false>;
template struct HashMap<int32_t, E<64>, HashShort, HashFnv1, false>;
template struct HashMapInl<int32_t, E<64>, HashShort, HashFnv1, false>;
template struct HashMap<int32_t, E<64>, HashShort, HashFnv0, true>;
template struct HashMapInl<int32_t, E<64>, HashShort, HashFnv0, true>;
template struct HashMap<uint64_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, uint8_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, uint8_t, HashFull, HashFnv1>;
template struct HashMap<uint64_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, uint16_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, uint16_t, HashFull, HashFnv1>;
template struct HashMap<uint64_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, uint32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, uint32_t, HashFull, HashFnv1>;
template struct HashMap<uint64_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, int32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, int32_t, HashFull, HashFnv1>;
template struct HashMap<uint64_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, uint64_t, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, uint64_t, HashFull, HashFnv1>;
template struct HashMap<uint64_t, float, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, float, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, float, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, float, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, float, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, float, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, float, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, float, HashFull, HashFnv1>;
template struct HashMap<uint64_t, double, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, double, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, double, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, double, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, double, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, double, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, double, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, double, HashFull, HashFnv1>;
template struct HashMap<uint64_t, void*, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, void*, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, void*, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, void*, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, void*, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, void*, HashFull, HashFnv1>;
template struct HashMap<uint64_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMap<uint64_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, E<16>, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, E<16>, HashFull, HashFnv1>;
template struct HashMap<uint64_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMap<uint64_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, E<24>, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, E<24>, HashFull, HashFnv1>;
template struct HashMap<uint64_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<uint64_t, E<32>, HashFull, HashFnv0>;
template struct HashMapInlOp<uint64_t, E<32>, HashFull, HashFnv1>;
template struct HashMap<uint64_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMap<uint64_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMap<uint64_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMapInl<uint64_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMap<uint64_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMapInl<uint64_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMap<uint64_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMapInl<uint64_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMap<int64_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, uint8_t, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, uint8_t, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, uint8_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, uint8_t, HashFull, HashFnv1>;
template struct HashMap<int64_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, uint16_t, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, uint16_t, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, uint16_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, uint16_t, HashFull, HashFnv1>;
template struct HashMap<int64_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, uint32_t, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, uint32_t, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, uint32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, uint32_t, HashFull, HashFnv1>;
template struct HashMap<int64_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, int32_t, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, int32_t, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, int32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, int32_t, HashFull, HashFnv1>;
template struct HashMap<int64_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, uint64_t, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, uint64_t, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, uint64_t, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, uint64_t, HashFull, HashFnv1>;
template struct HashMap<int64_t, float, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, float, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, float, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, float, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, float, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, float, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, float, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, float, HashFull, HashFnv1>;
template struct HashMap<int64_t, double, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, double, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, double, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, double, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, double, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, double, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, double, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, double, HashFull, HashFnv1>;
template struct HashMap<int64_t, void*, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, void*, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, void*, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, void*, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, void*, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, void*, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, void*, HashFull, HashFnv1>;
template struct HashMap<int64_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<12>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<12>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<12>, HashFull, HashFnv0, true>;
template struct HashMap<int64_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<16>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<16>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, E<16>, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, E<16>, HashFull, HashFnv1>;
template struct HashMap<int64_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<20>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<20>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<20>, HashFull, HashFnv0, true>;
template struct HashMap<int64_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<24>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<24>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, E<24>, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, E<24>, HashFull, HashFnv1>;
template struct HashMap<int64_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<32>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<32>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<int64_t, E<32>, HashFull, HashFnv0>;
template struct HashMapInlOp<int64_t, E<32>, HashFull, HashFnv1>;
template struct HashMap<int64_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<40>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<40>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<40>, HashFull, HashFnv0, true>;
template struct HashMap<int64_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<48>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<48>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<48>, HashFull, HashFnv0, true>;
template struct HashMap<int64_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMapInl<int64_t, E<64>, HashFull, HashFnv0, false>;
template struct HashMap<int64_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMapInl<int64_t, E<64>, HashFull, HashFnv1, false>;
template struct HashMap<int64_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMapInl<int64_t, E<64>, HashFull, HashFnv0, true>;
template struct HashMap<void*, uint8_t, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, uint8_t, HashFull, HashFnv0, false>;
template struct HashMap<void*, uint8_t, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, uint8_t, HashFull, HashFnv1, false>;
template struct HashMap<void*, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, uint8_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, uint8_t, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, uint8_t, HashFull, HashFnv1>;
template struct HashMap<void*, uint16_t, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, uint16_t, HashFull, HashFnv0, false>;
template struct HashMap<void*, uint16_t, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, uint16_t, HashFull, HashFnv1, false>;
template struct HashMap<void*, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, uint16_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, uint16_t, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, uint16_t, HashFull, HashFnv1>;
template struct HashMap<void*, uint32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, uint32_t, HashFull, HashFnv0, false>;
template struct HashMap<void*, uint32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, uint32_t, HashFull, HashFnv1, false>;
template struct HashMap<void*, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, uint32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, uint32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, uint32_t, HashFull, HashFnv1>;
template struct HashMap<void*, int32_t, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, int32_t, HashFull, HashFnv0, false>;
template struct HashMap<void*, int32_t, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, int32_t, HashFull, HashFnv1, false>;
template struct HashMap<void*, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, int32_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, int32_t, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, int32_t, HashFull, HashFnv1>;
template struct HashMap<void*, uint64_t, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, uint64_t, HashFull, HashFnv0, false>;
template struct HashMap<void*, uint64_t, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, uint64_t, HashFull, HashFnv1, false>;
template struct HashMap<void*, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, uint64_t, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, uint64_t, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, uint64_t, HashFull, HashFnv1>;
template struct HashMap<void*, float, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, float, HashFull, HashFnv0, false>;
template struct HashMap<void*, float, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, float, HashFull, HashFnv1, false>;
template struct HashMap<void*, float, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, float, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, float, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, float, HashFull, HashFnv1>;
template struct HashMap<void*, double, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, double, HashFull, HashFnv0, false>;
template struct HashMap<void*, double, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, double, HashFull, HashFnv1, false>;
template struct HashMap<void*, double, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, double, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, double, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, double, HashFull, HashFnv1>;
template struct HashMap<void*, void*, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, void*, HashFull, HashFnv0, false>;
template struct HashMap<void*, void*, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, void*, HashFull, HashFnv1, false>;
template struct HashMap<void*, void*, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, void*, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, void*, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, void*, HashFull, HashFnv1>;
template struct HashMap<void*, E<12>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<12>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<12>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<12>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<12>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<12>, HashFull, HashFnv0, true>;
template struct HashMap<void*, E<16>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<16>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<16>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<16>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<16>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, E<16>, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, E<16>, HashFull, HashFnv1>;
template struct HashMap<void*, E<20>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<20>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<20>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<20>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<20>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<20>, HashFull, HashFnv0, true>;
template struct HashMap<void*, E<24>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<24>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<24>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<24>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<24>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, E<24>, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, E<24>, HashFull, HashFnv1>;
template struct HashMap<void*, E<32>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<32>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<32>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<32>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<32>, HashFull, HashFnv0, true>;
template struct HashMapInlOp<void*, E<32>, HashFull, HashFnv0>;
template struct HashMapInlOp<void*, E<32>, HashFull, HashFnv1>;
template struct HashMap<void*, E<40>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<40>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<40>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<40>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<40>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<40>, HashFull, HashFnv0, true>;
template struct HashMap<void*, E<48>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<48>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<48>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<48>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<48>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<48>, HashFull, HashFnv0, true>;
template struct HashMap<void*, E<64>, HashFull, HashFnv0, false>;
template struct HashMapInl<void*, E<64>, HashFull, HashFnv0, false>;
template struct HashMap<void*, E<64>, HashFull, HashFnv1, false>;
template struct HashMapInl<void*, E<64>, HashFull, HashFnv1, false>;
template struct HashMap<void*, E<64>, HashFull, HashFnv0, true>;
template struct HashMapInl<void*, E<64>, HashFull, HashFnv0, true>;
