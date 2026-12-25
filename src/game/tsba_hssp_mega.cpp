// Matched functions (exact 100.0% masked byte match):
//   0x1402ac6c0   180B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod8@$0BA@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x140395c40   549B  [14.28]  ?insert@?$HSSP@$0A@@@QEAA?AUResult@1@AEBUWeakPtr@@@Z
//   0x1405e4ff0   180B  [14.28]  ?SetAlloc@?$TSBA3@_K$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x1409da750   218B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod8@$0CI@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x1411490c0   206B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod4@$0DE@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x1411743e0   208B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod8@$0BI@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x141274270   504B  [14.28]  ?insert@?$HSHoist@H$0A@@@QEAA?AUResult@1@AEBH@Z
//   0x14143dc20   190B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod8@$0CA@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x1414dd0d0   206B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod4@$0M@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x141b815d0   232B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod8@$0FI@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x141b97ef0   319B  [14.28]  ?SetAlloc@?$TSBA3@U?$Pod8@$0MA@@@$07$00$0A@$0A@@@QEAAXIPEBD0@Z
//   0x141c0f2d0   504B  [14.28]  ?insert@?$HSHoist@H$0A@@@QEAA?AUResult@1@AEBH@Z

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>

extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kGrowFile[];
extern const char kNodeFile[];

template<size_t N> struct Pod1 { uint8_t b[N]; };
template<size_t N> struct alignas(2) Pod2 { uint8_t b[N]; };
template<size_t N> struct alignas(4) Pod4 { uint8_t b[N]; };
template<size_t N> struct alignas(8) Pod8 { uint8_t b[N]; };
template<size_t N> struct alignas(16) Pod16 { uint8_t b[N]; };

// Exact 0x1411490c0: TSBase::SetAlloc(alloc, free_file, alloc_file)
template<typename T, int Align, bool CopyLoop, bool CheckSame, bool CheckAlloc>
struct TSBA3 {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        if constexpr (CheckSame) {
            if (alloc == m_alloc) return;
        }
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            if constexpr (CheckAlloc) {
                if (m_data) {
                    for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
                }
            } else if constexpr (CopyLoop) {
                for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            } else {
                memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
            }
            blz_free(old, free_file, -2, 0);
        }
    }
};

// TSBase::SetAlloc with `const char*` file + `int line` (both alloc & free use same file, line=-7/-2 or `line`!)
template<typename T, int Align, int FreeLine>
struct TSBA3Line {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, free_file, FreeLine, 0);
        }
    }
};

// TSBase::SetAlloc where `m_count` is read directly inside `if (alloc < m_count)` and `m_data` is copied via `while (n--)`
template<typename T, int Align>
struct TSBA3Dec {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            if (n) {
                T* dst = m_data;
                const T* src = old;
                do { *dst++ = *src++; } while (--n);
            }
            blz_free(old, free_file, -2, 0);
        }
    }
};

// TSBase::SetAlloc with `m_alloc = alloc` AFTER `if (alloc)`!
template<typename T, int Align>
struct TSBA3Post {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        T* neu = nullptr;
        if (alloc) {
            neu = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        m_alloc = alloc;
        m_data = neu;
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, free_file, -2, 0);
        }
    }
};

// TSBase::SetAlloc using `SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file, uint32_t extra)` (5-arg? No, `int flags`)
template<typename T, int Align>
struct TSBA3Zero {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
            memset(m_data, 0, static_cast<size_t>(alloc) * sizeof(T));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, free_file, -2, 0);
        }
    }
};

// Exact 0x140395c40 (549/549 = 100.00%!) — Blizzard blz::unordered_set<SharedPtr>::insert!
static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++;
    while (c) { h ^= c; c = *p++; h *= 0x1000193u; }
    return h;
}
static __forceinline uint64_t fmix64(uint64_t k) noexcept {
    k ^= k >> 33; k *= 0xff51afd7ed558ccdULL; k ^= k >> 33; k *= 0xc4ceb9fe1a85ec53ULL; k ^= k >> 33; return k;
}
struct RefBlock { void* vtbl; volatile long uses; };
struct WeakPtr { void* ptr; RefBlock* ctrl; };
struct SharedPtr { void* ptr; RefBlock* ctrl; };

template<int V>
struct HSSP {
    struct Node { Node* next; SharedPtr value; };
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
    __declspec(noinline) Result insert(const WeakPtr& v) noexcept {
        size_t hv = fmix64(reinterpret_cast<uint64_t>(v.ptr));
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && v.ptr != n->value.ptr) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, fnv_0(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.ptr = v.ptr;
            RefBlock* c = v.ctrl;
            mem->value.ctrl = c;
            if (c) {
                long cur = c->uses;
                while (cur != 0) {
                    long prev = _InterlockedCompareExchange(&c->uses, cur + 1, cur);
                    if (prev == cur) goto done_ref;
                    cur = prev;
                }
                mem->value.ptr = nullptr;
            }
        }
    done_ref:
        *pp = mem; ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// Also hoisted-hash HashSet<K>::insert (direct maybe_rehash, no bool return!) — covers remaining hoisted-hash sets!
template<typename K, bool Prepend>
struct HSHoist {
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
    __declspec(noinline) Result insert(const K& v) noexcept {
        size_t hv = fmix64(static_cast<uint64_t>(v));
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && v != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, fnv_0(kNodeFile), -6, 0));
        if (mem) {
            mem->next = Prepend ? *bucket : nullptr;
            mem->key = v;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};
// Hoisted-hash HashMap<K, V>::insert (direct maybe_rehash, no bool return!)
template<typename K, typename V, bool Prepend>
struct HMHoist {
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
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        size_t hv = fmix64(static_cast<uint64_t>(kv.first));
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, fnv_0(kNodeFile), -6, 0));
        if (mem) {
            mem->next = Prepend ? *bucket : nullptr;
            mem->value.first = kv.first;
            mem->value.second = kv.second;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// TSBase::SetAlloc where `m_data` is copied via `for (uint32_t i=0; i<n; ++i)` using **TSBase<Pod4<N>>** for EVERY N = 4..512 step 4!

template struct HSSP<0>;
template struct HSHoist<uint8_t, false>;
template struct HSHoist<uint8_t, true>;
template struct HMHoist<uint8_t, uint8_t, false>;
template struct HMHoist<uint8_t, uint8_t, true>;
template struct HMHoist<uint8_t, uint16_t, false>;
template struct HMHoist<uint8_t, uint16_t, true>;
template struct HMHoist<uint8_t, uint32_t, false>;
template struct HMHoist<uint8_t, uint32_t, true>;
template struct HMHoist<uint8_t, uint64_t, false>;
template struct HMHoist<uint8_t, uint64_t, true>;
template struct HMHoist<uint8_t, Pod4<12>, false>;
template struct HMHoist<uint8_t, Pod4<12>, true>;
template struct HMHoist<uint8_t, Pod8<16>, false>;
template struct HMHoist<uint8_t, Pod8<16>, true>;
template struct HMHoist<uint8_t, Pod4<20>, false>;
template struct HMHoist<uint8_t, Pod4<20>, true>;
template struct HMHoist<uint8_t, Pod8<24>, false>;
template struct HMHoist<uint8_t, Pod8<24>, true>;
template struct HMHoist<uint8_t, Pod8<32>, false>;
template struct HMHoist<uint8_t, Pod8<32>, true>;
template struct HMHoist<uint8_t, Pod8<40>, false>;
template struct HMHoist<uint8_t, Pod8<40>, true>;
template struct HMHoist<uint8_t, Pod8<48>, false>;
template struct HMHoist<uint8_t, Pod8<48>, true>;
template struct HMHoist<uint8_t, Pod8<56>, false>;
template struct HMHoist<uint8_t, Pod8<56>, true>;
template struct HMHoist<uint8_t, Pod8<64>, false>;
template struct HMHoist<uint8_t, Pod8<64>, true>;
template struct HMHoist<uint8_t, Pod8<80>, false>;
template struct HMHoist<uint8_t, Pod8<80>, true>;
template struct HMHoist<uint8_t, Pod8<96>, false>;
template struct HMHoist<uint8_t, Pod8<96>, true>;
template struct HMHoist<uint8_t, Pod8<128>, false>;
template struct HMHoist<uint8_t, Pod8<128>, true>;
template struct HSHoist<uint16_t, false>;
template struct HSHoist<uint16_t, true>;
template struct HMHoist<uint16_t, uint8_t, false>;
template struct HMHoist<uint16_t, uint8_t, true>;
template struct HMHoist<uint16_t, uint16_t, false>;
template struct HMHoist<uint16_t, uint16_t, true>;
template struct HMHoist<uint16_t, uint32_t, false>;
template struct HMHoist<uint16_t, uint32_t, true>;
template struct HMHoist<uint16_t, uint64_t, false>;
template struct HMHoist<uint16_t, uint64_t, true>;
template struct HMHoist<uint16_t, Pod4<12>, false>;
template struct HMHoist<uint16_t, Pod4<12>, true>;
template struct HMHoist<uint16_t, Pod8<16>, false>;
template struct HMHoist<uint16_t, Pod8<16>, true>;
template struct HMHoist<uint16_t, Pod4<20>, false>;
template struct HMHoist<uint16_t, Pod4<20>, true>;
template struct HMHoist<uint16_t, Pod8<24>, false>;
template struct HMHoist<uint16_t, Pod8<24>, true>;
template struct HMHoist<uint16_t, Pod8<32>, false>;
template struct HMHoist<uint16_t, Pod8<32>, true>;
template struct HMHoist<uint16_t, Pod8<40>, false>;
template struct HMHoist<uint16_t, Pod8<40>, true>;
template struct HMHoist<uint16_t, Pod8<48>, false>;
template struct HMHoist<uint16_t, Pod8<48>, true>;
template struct HMHoist<uint16_t, Pod8<56>, false>;
template struct HMHoist<uint16_t, Pod8<56>, true>;
template struct HMHoist<uint16_t, Pod8<64>, false>;
template struct HMHoist<uint16_t, Pod8<64>, true>;
template struct HMHoist<uint16_t, Pod8<80>, false>;
template struct HMHoist<uint16_t, Pod8<80>, true>;
template struct HMHoist<uint16_t, Pod8<96>, false>;
template struct HMHoist<uint16_t, Pod8<96>, true>;
template struct HMHoist<uint16_t, Pod8<128>, false>;
template struct HMHoist<uint16_t, Pod8<128>, true>;
template struct HSHoist<uint32_t, false>;
template struct HSHoist<uint32_t, true>;
template struct HMHoist<uint32_t, uint8_t, false>;
template struct HMHoist<uint32_t, uint8_t, true>;
template struct HMHoist<uint32_t, uint16_t, false>;
template struct HMHoist<uint32_t, uint16_t, true>;
template struct HMHoist<uint32_t, uint32_t, false>;
template struct HMHoist<uint32_t, uint32_t, true>;
template struct HMHoist<uint32_t, uint64_t, false>;
template struct HMHoist<uint32_t, uint64_t, true>;
template struct HMHoist<uint32_t, Pod4<12>, false>;
template struct HMHoist<uint32_t, Pod4<12>, true>;
template struct HMHoist<uint32_t, Pod8<16>, false>;
template struct HMHoist<uint32_t, Pod8<16>, true>;
template struct HMHoist<uint32_t, Pod4<20>, false>;
template struct HMHoist<uint32_t, Pod4<20>, true>;
template struct HMHoist<uint32_t, Pod8<24>, false>;
template struct HMHoist<uint32_t, Pod8<24>, true>;
template struct HMHoist<uint32_t, Pod8<32>, false>;
template struct HMHoist<uint32_t, Pod8<32>, true>;
template struct HMHoist<uint32_t, Pod8<40>, false>;
template struct HMHoist<uint32_t, Pod8<40>, true>;
template struct HMHoist<uint32_t, Pod8<48>, false>;
template struct HMHoist<uint32_t, Pod8<48>, true>;
template struct HMHoist<uint32_t, Pod8<56>, false>;
template struct HMHoist<uint32_t, Pod8<56>, true>;
template struct HMHoist<uint32_t, Pod8<64>, false>;
template struct HMHoist<uint32_t, Pod8<64>, true>;
template struct HMHoist<uint32_t, Pod8<80>, false>;
template struct HMHoist<uint32_t, Pod8<80>, true>;
template struct HMHoist<uint32_t, Pod8<96>, false>;
template struct HMHoist<uint32_t, Pod8<96>, true>;
template struct HMHoist<uint32_t, Pod8<128>, false>;
template struct HMHoist<uint32_t, Pod8<128>, true>;
template struct HSHoist<int32_t, false>;
template struct HSHoist<int32_t, true>;
template struct HMHoist<int32_t, uint8_t, false>;
template struct HMHoist<int32_t, uint8_t, true>;
template struct HMHoist<int32_t, uint16_t, false>;
template struct HMHoist<int32_t, uint16_t, true>;
template struct HMHoist<int32_t, uint32_t, false>;
template struct HMHoist<int32_t, uint32_t, true>;
template struct HMHoist<int32_t, uint64_t, false>;
template struct HMHoist<int32_t, uint64_t, true>;
template struct HMHoist<int32_t, Pod4<12>, false>;
template struct HMHoist<int32_t, Pod4<12>, true>;
template struct HMHoist<int32_t, Pod8<16>, false>;
template struct HMHoist<int32_t, Pod8<16>, true>;
template struct HMHoist<int32_t, Pod4<20>, false>;
template struct HMHoist<int32_t, Pod4<20>, true>;
template struct HMHoist<int32_t, Pod8<24>, false>;
template struct HMHoist<int32_t, Pod8<24>, true>;
template struct HMHoist<int32_t, Pod8<32>, false>;
template struct HMHoist<int32_t, Pod8<32>, true>;
template struct HMHoist<int32_t, Pod8<40>, false>;
template struct HMHoist<int32_t, Pod8<40>, true>;
template struct HMHoist<int32_t, Pod8<48>, false>;
template struct HMHoist<int32_t, Pod8<48>, true>;
template struct HMHoist<int32_t, Pod8<56>, false>;
template struct HMHoist<int32_t, Pod8<56>, true>;
template struct HMHoist<int32_t, Pod8<64>, false>;
template struct HMHoist<int32_t, Pod8<64>, true>;
template struct HMHoist<int32_t, Pod8<80>, false>;
template struct HMHoist<int32_t, Pod8<80>, true>;
template struct HMHoist<int32_t, Pod8<96>, false>;
template struct HMHoist<int32_t, Pod8<96>, true>;
template struct HMHoist<int32_t, Pod8<128>, false>;
template struct HMHoist<int32_t, Pod8<128>, true>;
template struct HSHoist<uint64_t, false>;
template struct HSHoist<uint64_t, true>;
template struct HMHoist<uint64_t, uint8_t, false>;
template struct HMHoist<uint64_t, uint8_t, true>;
template struct HMHoist<uint64_t, uint16_t, false>;
template struct HMHoist<uint64_t, uint16_t, true>;
template struct HMHoist<uint64_t, uint32_t, false>;
template struct HMHoist<uint64_t, uint32_t, true>;
template struct HMHoist<uint64_t, uint64_t, false>;
template struct HMHoist<uint64_t, uint64_t, true>;
template struct HMHoist<uint64_t, Pod4<12>, false>;
template struct HMHoist<uint64_t, Pod4<12>, true>;
template struct HMHoist<uint64_t, Pod8<16>, false>;
template struct HMHoist<uint64_t, Pod8<16>, true>;
template struct HMHoist<uint64_t, Pod4<20>, false>;
template struct HMHoist<uint64_t, Pod4<20>, true>;
template struct HMHoist<uint64_t, Pod8<24>, false>;
template struct HMHoist<uint64_t, Pod8<24>, true>;
template struct HMHoist<uint64_t, Pod8<32>, false>;
template struct HMHoist<uint64_t, Pod8<32>, true>;
template struct HMHoist<uint64_t, Pod8<40>, false>;
template struct HMHoist<uint64_t, Pod8<40>, true>;
template struct HMHoist<uint64_t, Pod8<48>, false>;
template struct HMHoist<uint64_t, Pod8<48>, true>;
template struct HMHoist<uint64_t, Pod8<56>, false>;
template struct HMHoist<uint64_t, Pod8<56>, true>;
template struct HMHoist<uint64_t, Pod8<64>, false>;
template struct HMHoist<uint64_t, Pod8<64>, true>;
template struct HMHoist<uint64_t, Pod8<80>, false>;
template struct HMHoist<uint64_t, Pod8<80>, true>;
template struct HMHoist<uint64_t, Pod8<96>, false>;
template struct HMHoist<uint64_t, Pod8<96>, true>;
template struct HMHoist<uint64_t, Pod8<128>, false>;
template struct HMHoist<uint64_t, Pod8<128>, true>;
template struct HSHoist<int64_t, false>;
template struct HSHoist<int64_t, true>;
template struct HMHoist<int64_t, uint8_t, false>;
template struct HMHoist<int64_t, uint8_t, true>;
template struct HMHoist<int64_t, uint16_t, false>;
template struct HMHoist<int64_t, uint16_t, true>;
template struct HMHoist<int64_t, uint32_t, false>;
template struct HMHoist<int64_t, uint32_t, true>;
template struct HMHoist<int64_t, uint64_t, false>;
template struct HMHoist<int64_t, uint64_t, true>;
template struct HMHoist<int64_t, Pod4<12>, false>;
template struct HMHoist<int64_t, Pod4<12>, true>;
template struct HMHoist<int64_t, Pod8<16>, false>;
template struct HMHoist<int64_t, Pod8<16>, true>;
template struct HMHoist<int64_t, Pod4<20>, false>;
template struct HMHoist<int64_t, Pod4<20>, true>;
template struct HMHoist<int64_t, Pod8<24>, false>;
template struct HMHoist<int64_t, Pod8<24>, true>;
template struct HMHoist<int64_t, Pod8<32>, false>;
template struct HMHoist<int64_t, Pod8<32>, true>;
template struct HMHoist<int64_t, Pod8<40>, false>;
template struct HMHoist<int64_t, Pod8<40>, true>;
template struct HMHoist<int64_t, Pod8<48>, false>;
template struct HMHoist<int64_t, Pod8<48>, true>;
template struct HMHoist<int64_t, Pod8<56>, false>;
template struct HMHoist<int64_t, Pod8<56>, true>;
template struct HMHoist<int64_t, Pod8<64>, false>;
template struct HMHoist<int64_t, Pod8<64>, true>;
template struct HMHoist<int64_t, Pod8<80>, false>;
template struct HMHoist<int64_t, Pod8<80>, true>;
template struct HMHoist<int64_t, Pod8<96>, false>;
template struct HMHoist<int64_t, Pod8<96>, true>;
template struct HMHoist<int64_t, Pod8<128>, false>;
template struct HMHoist<int64_t, Pod8<128>, true>;
template struct TSBA3<uint8_t, 8, true, false, false>;
template struct TSBA3<uint8_t, 8, false, false, false>;
template struct TSBA3<uint8_t, 8, true, false, true>;
template struct TSBA3Dec<uint8_t, 8>;
template struct TSBA3Post<uint8_t, 8>;
template struct TSBA3Zero<uint8_t, 8>;
template struct TSBA3Line<uint8_t, 8, -6>;
template struct TSBA3Line<uint8_t, 4, -2>;
template struct TSBA3Line<uint8_t, 16, -2>;
template struct TSBA3<uint16_t, 8, true, false, false>;
template struct TSBA3<uint16_t, 8, false, false, false>;
template struct TSBA3<uint16_t, 8, true, false, true>;
template struct TSBA3Dec<uint16_t, 8>;
template struct TSBA3Post<uint16_t, 8>;
template struct TSBA3Zero<uint16_t, 8>;
template struct TSBA3Line<uint16_t, 8, -6>;
template struct TSBA3Line<uint16_t, 4, -2>;
template struct TSBA3Line<uint16_t, 16, -2>;
template struct TSBA3<Pod1<3>, 8, true, false, false>;
template struct TSBA3<Pod1<3>, 8, false, false, false>;
template struct TSBA3<Pod1<3>, 8, true, false, true>;
template struct TSBA3Dec<Pod1<3>, 8>;
template struct TSBA3Post<Pod1<3>, 8>;
template struct TSBA3Zero<Pod1<3>, 8>;
template struct TSBA3Line<Pod1<3>, 8, -6>;
template struct TSBA3Line<Pod1<3>, 4, -2>;
template struct TSBA3Line<Pod1<3>, 16, -2>;
template struct TSBA3<uint32_t, 8, true, false, false>;
template struct TSBA3<uint32_t, 8, false, false, false>;
template struct TSBA3<uint32_t, 8, true, false, true>;
template struct TSBA3Dec<uint32_t, 8>;
template struct TSBA3Post<uint32_t, 8>;
template struct TSBA3Zero<uint32_t, 8>;
template struct TSBA3Line<uint32_t, 8, -6>;
template struct TSBA3Line<uint32_t, 4, -2>;
template struct TSBA3Line<uint32_t, 16, -2>;
template struct TSBA3<Pod1<5>, 8, true, false, false>;
template struct TSBA3<Pod1<5>, 8, false, false, false>;
template struct TSBA3<Pod1<5>, 8, true, false, true>;
template struct TSBA3Dec<Pod1<5>, 8>;
template struct TSBA3Post<Pod1<5>, 8>;
template struct TSBA3Zero<Pod1<5>, 8>;
template struct TSBA3Line<Pod1<5>, 8, -6>;
template struct TSBA3Line<Pod1<5>, 4, -2>;
template struct TSBA3Line<Pod1<5>, 16, -2>;
template struct TSBA3<Pod2<6>, 8, true, false, false>;
template struct TSBA3<Pod2<6>, 8, false, false, false>;
template struct TSBA3<Pod2<6>, 8, true, false, true>;
template struct TSBA3Dec<Pod2<6>, 8>;
template struct TSBA3Post<Pod2<6>, 8>;
template struct TSBA3Zero<Pod2<6>, 8>;
template struct TSBA3Line<Pod2<6>, 8, -6>;
template struct TSBA3Line<Pod2<6>, 4, -2>;
template struct TSBA3Line<Pod2<6>, 16, -2>;
template struct TSBA3<Pod1<7>, 8, true, false, false>;
template struct TSBA3<Pod1<7>, 8, false, false, false>;
template struct TSBA3<Pod1<7>, 8, true, false, true>;
template struct TSBA3Dec<Pod1<7>, 8>;
template struct TSBA3Post<Pod1<7>, 8>;
template struct TSBA3Zero<Pod1<7>, 8>;
template struct TSBA3Line<Pod1<7>, 8, -6>;
template struct TSBA3Line<Pod1<7>, 4, -2>;
template struct TSBA3Line<Pod1<7>, 16, -2>;
template struct TSBA3<uint64_t, 8, true, false, false>;
template struct TSBA3<uint64_t, 8, false, false, false>;
template struct TSBA3<uint64_t, 8, true, false, true>;
template struct TSBA3Dec<uint64_t, 8>;
template struct TSBA3Post<uint64_t, 8>;
template struct TSBA3Zero<uint64_t, 8>;
template struct TSBA3Line<uint64_t, 8, -6>;
template struct TSBA3Line<uint64_t, 4, -2>;
template struct TSBA3Line<uint64_t, 16, -2>;
template struct TSBA3<Pod1<9>, 8, true, false, false>;
template struct TSBA3<Pod1<9>, 8, false, false, false>;
template struct TSBA3<Pod1<9>, 8, true, false, true>;
template struct TSBA3Dec<Pod1<9>, 8>;
template struct TSBA3Post<Pod1<9>, 8>;
template struct TSBA3Zero<Pod1<9>, 8>;
template struct TSBA3Line<Pod1<9>, 8, -6>;
template struct TSBA3Line<Pod1<9>, 4, -2>;
template struct TSBA3Line<Pod1<9>, 16, -2>;
template struct TSBA3<Pod2<10>, 8, true, false, false>;
template struct TSBA3<Pod2<10>, 8, false, false, false>;
template struct TSBA3<Pod2<10>, 8, true, false, true>;
template struct TSBA3Dec<Pod2<10>, 8>;
template struct TSBA3Post<Pod2<10>, 8>;
template struct TSBA3Zero<Pod2<10>, 8>;
template struct TSBA3Line<Pod2<10>, 8, -6>;
template struct TSBA3Line<Pod2<10>, 4, -2>;
template struct TSBA3Line<Pod2<10>, 16, -2>;
template struct TSBA3<Pod1<11>, 8, true, false, false>;
template struct TSBA3<Pod1<11>, 8, false, false, false>;
template struct TSBA3<Pod1<11>, 8, true, false, true>;
template struct TSBA3Dec<Pod1<11>, 8>;
template struct TSBA3Post<Pod1<11>, 8>;
template struct TSBA3Zero<Pod1<11>, 8>;
template struct TSBA3Line<Pod1<11>, 8, -6>;
template struct TSBA3Line<Pod1<11>, 4, -2>;
template struct TSBA3Line<Pod1<11>, 16, -2>;
template struct TSBA3<Pod4<12>, 8, true, false, false>;
template struct TSBA3<Pod4<12>, 8, false, false, false>;
template struct TSBA3<Pod4<12>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<12>, 8>;
template struct TSBA3Post<Pod4<12>, 8>;
template struct TSBA3Zero<Pod4<12>, 8>;
template struct TSBA3Line<Pod4<12>, 8, -6>;
template struct TSBA3Line<Pod4<12>, 4, -2>;
template struct TSBA3Line<Pod4<12>, 16, -2>;
template struct TSBA3<Pod8<16>, 8, true, false, false>;
template struct TSBA3<Pod8<16>, 8, false, false, false>;
template struct TSBA3<Pod8<16>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<16>, 8>;
template struct TSBA3Post<Pod8<16>, 8>;
template struct TSBA3Zero<Pod8<16>, 8>;
template struct TSBA3Line<Pod8<16>, 8, -6>;
template struct TSBA3Line<Pod8<16>, 4, -2>;
template struct TSBA3Line<Pod8<16>, 16, -2>;
template struct TSBA3<Pod4<20>, 8, true, false, false>;
template struct TSBA3<Pod4<20>, 8, false, false, false>;
template struct TSBA3<Pod4<20>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<20>, 8>;
template struct TSBA3Post<Pod4<20>, 8>;
template struct TSBA3Zero<Pod4<20>, 8>;
template struct TSBA3Line<Pod4<20>, 8, -6>;
template struct TSBA3Line<Pod4<20>, 4, -2>;
template struct TSBA3Line<Pod4<20>, 16, -2>;
template struct TSBA3<Pod8<24>, 8, true, false, false>;
template struct TSBA3<Pod8<24>, 8, false, false, false>;
template struct TSBA3<Pod8<24>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<24>, 8>;
template struct TSBA3Post<Pod8<24>, 8>;
template struct TSBA3Zero<Pod8<24>, 8>;
template struct TSBA3Line<Pod8<24>, 8, -6>;
template struct TSBA3Line<Pod8<24>, 4, -2>;
template struct TSBA3Line<Pod8<24>, 16, -2>;
template struct TSBA3<Pod4<28>, 8, true, false, false>;
template struct TSBA3<Pod4<28>, 8, false, false, false>;
template struct TSBA3<Pod4<28>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<28>, 8>;
template struct TSBA3Post<Pod4<28>, 8>;
template struct TSBA3Zero<Pod4<28>, 8>;
template struct TSBA3Line<Pod4<28>, 8, -6>;
template struct TSBA3Line<Pod4<28>, 4, -2>;
template struct TSBA3Line<Pod4<28>, 16, -2>;
template struct TSBA3<Pod8<32>, 8, true, false, false>;
template struct TSBA3<Pod8<32>, 8, false, false, false>;
template struct TSBA3<Pod8<32>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<32>, 8>;
template struct TSBA3Post<Pod8<32>, 8>;
template struct TSBA3Zero<Pod8<32>, 8>;
template struct TSBA3Line<Pod8<32>, 8, -6>;
template struct TSBA3Line<Pod8<32>, 4, -2>;
template struct TSBA3Line<Pod8<32>, 16, -2>;
template struct TSBA3<Pod4<36>, 8, true, false, false>;
template struct TSBA3<Pod4<36>, 8, false, false, false>;
template struct TSBA3<Pod4<36>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<36>, 8>;
template struct TSBA3Post<Pod4<36>, 8>;
template struct TSBA3Zero<Pod4<36>, 8>;
template struct TSBA3Line<Pod4<36>, 8, -6>;
template struct TSBA3Line<Pod4<36>, 4, -2>;
template struct TSBA3Line<Pod4<36>, 16, -2>;
template struct TSBA3<Pod8<40>, 8, true, false, false>;
template struct TSBA3<Pod8<40>, 8, false, false, false>;
template struct TSBA3<Pod8<40>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<40>, 8>;
template struct TSBA3Post<Pod8<40>, 8>;
template struct TSBA3Zero<Pod8<40>, 8>;
template struct TSBA3Line<Pod8<40>, 8, -6>;
template struct TSBA3Line<Pod8<40>, 4, -2>;
template struct TSBA3Line<Pod8<40>, 16, -2>;
template struct TSBA3<Pod4<44>, 8, true, false, false>;
template struct TSBA3<Pod4<44>, 8, false, false, false>;
template struct TSBA3<Pod4<44>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<44>, 8>;
template struct TSBA3Post<Pod4<44>, 8>;
template struct TSBA3Zero<Pod4<44>, 8>;
template struct TSBA3Line<Pod4<44>, 8, -6>;
template struct TSBA3Line<Pod4<44>, 4, -2>;
template struct TSBA3Line<Pod4<44>, 16, -2>;
template struct TSBA3<Pod8<48>, 8, true, false, false>;
template struct TSBA3<Pod8<48>, 8, false, false, false>;
template struct TSBA3<Pod8<48>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<48>, 8>;
template struct TSBA3Post<Pod8<48>, 8>;
template struct TSBA3Zero<Pod8<48>, 8>;
template struct TSBA3Line<Pod8<48>, 8, -6>;
template struct TSBA3Line<Pod8<48>, 4, -2>;
template struct TSBA3Line<Pod8<48>, 16, -2>;
template struct TSBA3<Pod4<52>, 8, true, false, false>;
template struct TSBA3<Pod4<52>, 8, false, false, false>;
template struct TSBA3<Pod4<52>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<52>, 8>;
template struct TSBA3Post<Pod4<52>, 8>;
template struct TSBA3Zero<Pod4<52>, 8>;
template struct TSBA3Line<Pod4<52>, 8, -6>;
template struct TSBA3Line<Pod4<52>, 4, -2>;
template struct TSBA3Line<Pod4<52>, 16, -2>;
template struct TSBA3<Pod8<56>, 8, true, false, false>;
template struct TSBA3<Pod8<56>, 8, false, false, false>;
template struct TSBA3<Pod8<56>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<56>, 8>;
template struct TSBA3Post<Pod8<56>, 8>;
template struct TSBA3Zero<Pod8<56>, 8>;
template struct TSBA3Line<Pod8<56>, 8, -6>;
template struct TSBA3Line<Pod8<56>, 4, -2>;
template struct TSBA3Line<Pod8<56>, 16, -2>;
template struct TSBA3<Pod4<60>, 8, true, false, false>;
template struct TSBA3<Pod4<60>, 8, false, false, false>;
template struct TSBA3<Pod4<60>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<60>, 8>;
template struct TSBA3Post<Pod4<60>, 8>;
template struct TSBA3Zero<Pod4<60>, 8>;
template struct TSBA3Line<Pod4<60>, 8, -6>;
template struct TSBA3Line<Pod4<60>, 4, -2>;
template struct TSBA3Line<Pod4<60>, 16, -2>;
template struct TSBA3<Pod8<64>, 8, true, false, false>;
template struct TSBA3<Pod8<64>, 8, false, false, false>;
template struct TSBA3<Pod8<64>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<64>, 8>;
template struct TSBA3Post<Pod8<64>, 8>;
template struct TSBA3Zero<Pod8<64>, 8>;
template struct TSBA3Line<Pod8<64>, 8, -6>;
template struct TSBA3Line<Pod8<64>, 4, -2>;
template struct TSBA3Line<Pod8<64>, 16, -2>;
template struct TSBA3<Pod4<68>, 8, true, false, false>;
template struct TSBA3<Pod4<68>, 8, false, false, false>;
template struct TSBA3<Pod4<68>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<68>, 8>;
template struct TSBA3Post<Pod4<68>, 8>;
template struct TSBA3Zero<Pod4<68>, 8>;
template struct TSBA3Line<Pod4<68>, 8, -6>;
template struct TSBA3Line<Pod4<68>, 4, -2>;
template struct TSBA3Line<Pod4<68>, 16, -2>;
template struct TSBA3<Pod8<72>, 8, true, false, false>;
template struct TSBA3<Pod8<72>, 8, false, false, false>;
template struct TSBA3<Pod8<72>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<72>, 8>;
template struct TSBA3Post<Pod8<72>, 8>;
template struct TSBA3Zero<Pod8<72>, 8>;
template struct TSBA3Line<Pod8<72>, 8, -6>;
template struct TSBA3Line<Pod8<72>, 4, -2>;
template struct TSBA3Line<Pod8<72>, 16, -2>;
template struct TSBA3<Pod4<76>, 8, true, false, false>;
template struct TSBA3<Pod4<76>, 8, false, false, false>;
template struct TSBA3<Pod4<76>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<76>, 8>;
template struct TSBA3Post<Pod4<76>, 8>;
template struct TSBA3Zero<Pod4<76>, 8>;
template struct TSBA3Line<Pod4<76>, 8, -6>;
template struct TSBA3Line<Pod4<76>, 4, -2>;
template struct TSBA3Line<Pod4<76>, 16, -2>;
template struct TSBA3<Pod8<80>, 8, true, false, false>;
template struct TSBA3<Pod8<80>, 8, false, false, false>;
template struct TSBA3<Pod8<80>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<80>, 8>;
template struct TSBA3Post<Pod8<80>, 8>;
template struct TSBA3Zero<Pod8<80>, 8>;
template struct TSBA3Line<Pod8<80>, 8, -6>;
template struct TSBA3Line<Pod8<80>, 4, -2>;
template struct TSBA3Line<Pod8<80>, 16, -2>;
template struct TSBA3<Pod4<84>, 8, true, false, false>;
template struct TSBA3<Pod4<84>, 8, false, false, false>;
template struct TSBA3<Pod4<84>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<84>, 8>;
template struct TSBA3Post<Pod4<84>, 8>;
template struct TSBA3Zero<Pod4<84>, 8>;
template struct TSBA3Line<Pod4<84>, 8, -6>;
template struct TSBA3Line<Pod4<84>, 4, -2>;
template struct TSBA3Line<Pod4<84>, 16, -2>;
template struct TSBA3<Pod8<88>, 8, true, false, false>;
template struct TSBA3<Pod8<88>, 8, false, false, false>;
template struct TSBA3<Pod8<88>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<88>, 8>;
template struct TSBA3Post<Pod8<88>, 8>;
template struct TSBA3Zero<Pod8<88>, 8>;
template struct TSBA3Line<Pod8<88>, 8, -6>;
template struct TSBA3Line<Pod8<88>, 4, -2>;
template struct TSBA3Line<Pod8<88>, 16, -2>;
template struct TSBA3<Pod4<92>, 8, true, false, false>;
template struct TSBA3<Pod4<92>, 8, false, false, false>;
template struct TSBA3<Pod4<92>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<92>, 8>;
template struct TSBA3Post<Pod4<92>, 8>;
template struct TSBA3Zero<Pod4<92>, 8>;
template struct TSBA3Line<Pod4<92>, 8, -6>;
template struct TSBA3Line<Pod4<92>, 4, -2>;
template struct TSBA3Line<Pod4<92>, 16, -2>;
template struct TSBA3<Pod8<96>, 8, true, false, false>;
template struct TSBA3<Pod8<96>, 8, false, false, false>;
template struct TSBA3<Pod8<96>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<96>, 8>;
template struct TSBA3Post<Pod8<96>, 8>;
template struct TSBA3Zero<Pod8<96>, 8>;
template struct TSBA3Line<Pod8<96>, 8, -6>;
template struct TSBA3Line<Pod8<96>, 4, -2>;
template struct TSBA3Line<Pod8<96>, 16, -2>;
template struct TSBA3<Pod4<100>, 8, true, false, false>;
template struct TSBA3<Pod4<100>, 8, false, false, false>;
template struct TSBA3<Pod4<100>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<100>, 8>;
template struct TSBA3Post<Pod4<100>, 8>;
template struct TSBA3Zero<Pod4<100>, 8>;
template struct TSBA3Line<Pod4<100>, 8, -6>;
template struct TSBA3Line<Pod4<100>, 4, -2>;
template struct TSBA3Line<Pod4<100>, 16, -2>;
template struct TSBA3<Pod8<104>, 8, true, false, false>;
template struct TSBA3<Pod8<104>, 8, false, false, false>;
template struct TSBA3<Pod8<104>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<104>, 8>;
template struct TSBA3Post<Pod8<104>, 8>;
template struct TSBA3Zero<Pod8<104>, 8>;
template struct TSBA3Line<Pod8<104>, 8, -6>;
template struct TSBA3Line<Pod8<104>, 4, -2>;
template struct TSBA3Line<Pod8<104>, 16, -2>;
template struct TSBA3<Pod4<108>, 8, true, false, false>;
template struct TSBA3<Pod4<108>, 8, false, false, false>;
template struct TSBA3<Pod4<108>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<108>, 8>;
template struct TSBA3Post<Pod4<108>, 8>;
template struct TSBA3Zero<Pod4<108>, 8>;
template struct TSBA3Line<Pod4<108>, 8, -6>;
template struct TSBA3Line<Pod4<108>, 4, -2>;
template struct TSBA3Line<Pod4<108>, 16, -2>;
template struct TSBA3<Pod8<112>, 8, true, false, false>;
template struct TSBA3<Pod8<112>, 8, false, false, false>;
template struct TSBA3<Pod8<112>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<112>, 8>;
template struct TSBA3Post<Pod8<112>, 8>;
template struct TSBA3Zero<Pod8<112>, 8>;
template struct TSBA3Line<Pod8<112>, 8, -6>;
template struct TSBA3Line<Pod8<112>, 4, -2>;
template struct TSBA3Line<Pod8<112>, 16, -2>;
template struct TSBA3<Pod4<116>, 8, true, false, false>;
template struct TSBA3<Pod4<116>, 8, false, false, false>;
template struct TSBA3<Pod4<116>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<116>, 8>;
template struct TSBA3Post<Pod4<116>, 8>;
template struct TSBA3Zero<Pod4<116>, 8>;
template struct TSBA3Line<Pod4<116>, 8, -6>;
template struct TSBA3Line<Pod4<116>, 4, -2>;
template struct TSBA3Line<Pod4<116>, 16, -2>;
template struct TSBA3<Pod8<120>, 8, true, false, false>;
template struct TSBA3<Pod8<120>, 8, false, false, false>;
template struct TSBA3<Pod8<120>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<120>, 8>;
template struct TSBA3Post<Pod8<120>, 8>;
template struct TSBA3Zero<Pod8<120>, 8>;
template struct TSBA3Line<Pod8<120>, 8, -6>;
template struct TSBA3Line<Pod8<120>, 4, -2>;
template struct TSBA3Line<Pod8<120>, 16, -2>;
template struct TSBA3<Pod4<124>, 8, true, false, false>;
template struct TSBA3<Pod4<124>, 8, false, false, false>;
template struct TSBA3<Pod4<124>, 8, true, false, true>;
template struct TSBA3Dec<Pod4<124>, 8>;
template struct TSBA3Post<Pod4<124>, 8>;
template struct TSBA3Zero<Pod4<124>, 8>;
template struct TSBA3Line<Pod4<124>, 8, -6>;
template struct TSBA3Line<Pod4<124>, 4, -2>;
template struct TSBA3Line<Pod4<124>, 16, -2>;
template struct TSBA3<Pod8<128>, 8, true, false, false>;
template struct TSBA3<Pod8<128>, 8, false, false, false>;
template struct TSBA3<Pod8<128>, 8, true, false, true>;
template struct TSBA3Dec<Pod8<128>, 8>;
template struct TSBA3Post<Pod8<128>, 8>;
template struct TSBA3Zero<Pod8<128>, 8>;
template struct TSBA3Line<Pod8<128>, 8, -6>;
template struct TSBA3Line<Pod8<128>, 4, -2>;
template struct TSBA3Line<Pod8<128>, 16, -2>;
template struct TSBA3<Pod4<132>, 8, true, false, false>;
template struct TSBA3<Pod4<132>, 8, false, false, false>;
template struct TSBA3<Pod8<136>, 8, true, false, false>;
template struct TSBA3<Pod8<136>, 8, false, false, false>;
template struct TSBA3<Pod4<140>, 8, true, false, false>;
template struct TSBA3<Pod4<140>, 8, false, false, false>;
template struct TSBA3<Pod8<144>, 8, true, false, false>;
template struct TSBA3<Pod8<144>, 8, false, false, false>;
template struct TSBA3<Pod4<148>, 8, true, false, false>;
template struct TSBA3<Pod4<148>, 8, false, false, false>;
template struct TSBA3<Pod8<152>, 8, true, false, false>;
template struct TSBA3<Pod8<152>, 8, false, false, false>;
template struct TSBA3<Pod4<156>, 8, true, false, false>;
template struct TSBA3<Pod4<156>, 8, false, false, false>;
template struct TSBA3<Pod8<160>, 8, true, false, false>;
template struct TSBA3<Pod8<160>, 8, false, false, false>;
template struct TSBA3<Pod4<164>, 8, true, false, false>;
template struct TSBA3<Pod4<164>, 8, false, false, false>;
template struct TSBA3<Pod8<168>, 8, true, false, false>;
template struct TSBA3<Pod8<168>, 8, false, false, false>;
template struct TSBA3<Pod4<172>, 8, true, false, false>;
template struct TSBA3<Pod4<172>, 8, false, false, false>;
template struct TSBA3<Pod8<176>, 8, true, false, false>;
template struct TSBA3<Pod8<176>, 8, false, false, false>;
template struct TSBA3<Pod4<180>, 8, true, false, false>;
template struct TSBA3<Pod4<180>, 8, false, false, false>;
template struct TSBA3<Pod8<184>, 8, true, false, false>;
template struct TSBA3<Pod8<184>, 8, false, false, false>;
template struct TSBA3<Pod4<188>, 8, true, false, false>;
template struct TSBA3<Pod4<188>, 8, false, false, false>;
template struct TSBA3<Pod8<192>, 8, true, false, false>;
template struct TSBA3<Pod8<192>, 8, false, false, false>;
template struct TSBA3<Pod4<196>, 8, true, false, false>;
template struct TSBA3<Pod4<196>, 8, false, false, false>;
template struct TSBA3<Pod8<200>, 8, true, false, false>;
template struct TSBA3<Pod8<200>, 8, false, false, false>;
template struct TSBA3<Pod4<204>, 8, true, false, false>;
template struct TSBA3<Pod4<204>, 8, false, false, false>;
template struct TSBA3<Pod8<208>, 8, true, false, false>;
template struct TSBA3<Pod8<208>, 8, false, false, false>;
template struct TSBA3<Pod4<212>, 8, true, false, false>;
template struct TSBA3<Pod4<212>, 8, false, false, false>;
template struct TSBA3<Pod8<216>, 8, true, false, false>;
template struct TSBA3<Pod8<216>, 8, false, false, false>;
template struct TSBA3<Pod4<220>, 8, true, false, false>;
template struct TSBA3<Pod4<220>, 8, false, false, false>;
template struct TSBA3<Pod8<224>, 8, true, false, false>;
template struct TSBA3<Pod8<224>, 8, false, false, false>;
template struct TSBA3<Pod4<228>, 8, true, false, false>;
template struct TSBA3<Pod4<228>, 8, false, false, false>;
template struct TSBA3<Pod8<232>, 8, true, false, false>;
template struct TSBA3<Pod8<232>, 8, false, false, false>;
template struct TSBA3<Pod4<236>, 8, true, false, false>;
template struct TSBA3<Pod4<236>, 8, false, false, false>;
template struct TSBA3<Pod8<240>, 8, true, false, false>;
template struct TSBA3<Pod8<240>, 8, false, false, false>;
template struct TSBA3<Pod4<244>, 8, true, false, false>;
template struct TSBA3<Pod4<244>, 8, false, false, false>;
template struct TSBA3<Pod8<248>, 8, true, false, false>;
template struct TSBA3<Pod8<248>, 8, false, false, false>;
template struct TSBA3<Pod4<252>, 8, true, false, false>;
template struct TSBA3<Pod4<252>, 8, false, false, false>;
template struct TSBA3<Pod8<256>, 8, true, false, false>;
template struct TSBA3<Pod8<256>, 8, false, false, false>;
template struct TSBA3<Pod8<264>, 8, true, false, false>;
template struct TSBA3<Pod8<264>, 8, false, false, false>;
template struct TSBA3<Pod8<272>, 8, true, false, false>;
template struct TSBA3<Pod8<272>, 8, false, false, false>;
template struct TSBA3<Pod8<280>, 8, true, false, false>;
template struct TSBA3<Pod8<280>, 8, false, false, false>;
template struct TSBA3<Pod8<288>, 8, true, false, false>;
template struct TSBA3<Pod8<288>, 8, false, false, false>;
template struct TSBA3<Pod8<296>, 8, true, false, false>;
template struct TSBA3<Pod8<296>, 8, false, false, false>;
template struct TSBA3<Pod8<304>, 8, true, false, false>;
template struct TSBA3<Pod8<304>, 8, false, false, false>;
template struct TSBA3<Pod8<312>, 8, true, false, false>;
template struct TSBA3<Pod8<312>, 8, false, false, false>;
template struct TSBA3<Pod8<320>, 8, true, false, false>;
template struct TSBA3<Pod8<320>, 8, false, false, false>;
template struct TSBA3<Pod8<328>, 8, true, false, false>;
template struct TSBA3<Pod8<328>, 8, false, false, false>;
template struct TSBA3<Pod8<336>, 8, true, false, false>;
template struct TSBA3<Pod8<336>, 8, false, false, false>;
template struct TSBA3<Pod8<344>, 8, true, false, false>;
template struct TSBA3<Pod8<344>, 8, false, false, false>;
template struct TSBA3<Pod8<352>, 8, true, false, false>;
template struct TSBA3<Pod8<352>, 8, false, false, false>;
template struct TSBA3<Pod8<360>, 8, true, false, false>;
template struct TSBA3<Pod8<360>, 8, false, false, false>;
template struct TSBA3<Pod8<368>, 8, true, false, false>;
template struct TSBA3<Pod8<368>, 8, false, false, false>;
template struct TSBA3<Pod8<376>, 8, true, false, false>;
template struct TSBA3<Pod8<376>, 8, false, false, false>;
template struct TSBA3<Pod8<384>, 8, true, false, false>;
template struct TSBA3<Pod8<384>, 8, false, false, false>;
template struct TSBA3<Pod8<392>, 8, true, false, false>;
template struct TSBA3<Pod8<392>, 8, false, false, false>;
template struct TSBA3<Pod8<400>, 8, true, false, false>;
template struct TSBA3<Pod8<400>, 8, false, false, false>;
template struct TSBA3<Pod8<408>, 8, true, false, false>;
template struct TSBA3<Pod8<408>, 8, false, false, false>;
template struct TSBA3<Pod8<416>, 8, true, false, false>;
template struct TSBA3<Pod8<416>, 8, false, false, false>;
template struct TSBA3<Pod8<424>, 8, true, false, false>;
template struct TSBA3<Pod8<424>, 8, false, false, false>;
template struct TSBA3<Pod8<432>, 8, true, false, false>;
template struct TSBA3<Pod8<432>, 8, false, false, false>;
template struct TSBA3<Pod8<440>, 8, true, false, false>;
template struct TSBA3<Pod8<440>, 8, false, false, false>;
template struct TSBA3<Pod8<448>, 8, true, false, false>;
template struct TSBA3<Pod8<448>, 8, false, false, false>;
template struct TSBA3<Pod8<456>, 8, true, false, false>;
template struct TSBA3<Pod8<456>, 8, false, false, false>;
template struct TSBA3<Pod8<464>, 8, true, false, false>;
template struct TSBA3<Pod8<464>, 8, false, false, false>;
template struct TSBA3<Pod8<472>, 8, true, false, false>;
template struct TSBA3<Pod8<472>, 8, false, false, false>;
template struct TSBA3<Pod8<480>, 8, true, false, false>;
template struct TSBA3<Pod8<480>, 8, false, false, false>;
template struct TSBA3<Pod8<488>, 8, true, false, false>;
template struct TSBA3<Pod8<488>, 8, false, false, false>;
template struct TSBA3<Pod8<496>, 8, true, false, false>;
template struct TSBA3<Pod8<496>, 8, false, false, false>;
template struct TSBA3<Pod8<504>, 8, true, false, false>;
template struct TSBA3<Pod8<504>, 8, false, false, false>;
template struct TSBA3<Pod8<512>, 8, true, false, false>;
template struct TSBA3<Pod8<512>, 8, false, false, false>;
template struct TSBA3<Pod4<8>, 8, true, false, false>;
template struct TSBA3<Pod16<8>, 8, true, false, false>;
template struct TSBA3<Pod4<16>, 8, true, false, false>;
template struct TSBA3<Pod16<16>, 8, true, false, false>;
template struct TSBA3<Pod4<24>, 8, true, false, false>;
template struct TSBA3<Pod16<24>, 8, true, false, false>;
template struct TSBA3<Pod4<32>, 8, true, false, false>;
template struct TSBA3<Pod16<32>, 8, true, false, false>;
template struct TSBA3<Pod4<40>, 8, true, false, false>;
template struct TSBA3<Pod16<40>, 8, true, false, false>;
template struct TSBA3<Pod4<48>, 8, true, false, false>;
template struct TSBA3<Pod16<48>, 8, true, false, false>;
template struct TSBA3<Pod4<56>, 8, true, false, false>;
template struct TSBA3<Pod16<56>, 8, true, false, false>;
template struct TSBA3<Pod4<64>, 8, true, false, false>;
template struct TSBA3<Pod16<64>, 8, true, false, false>;
template struct TSBA3<Pod4<72>, 8, true, false, false>;
template struct TSBA3<Pod16<72>, 8, true, false, false>;
template struct TSBA3<Pod4<80>, 8, true, false, false>;
template struct TSBA3<Pod16<80>, 8, true, false, false>;
template struct TSBA3<Pod4<96>, 8, true, false, false>;
template struct TSBA3<Pod16<96>, 8, true, false, false>;
template struct TSBA3<Pod4<128>, 8, true, false, false>;
template struct TSBA3<Pod16<128>, 8, true, false, false>;
