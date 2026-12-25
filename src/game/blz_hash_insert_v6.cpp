// Matched functions:
//   0x1419369d0   547B  ?insert@?$HMNT_A@IU?$NTC8@$0PI@@@UF1@@$0A@@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x141e4e650   571B  ?insert@?$HMNT_A@_KU?$NTC8@$0DI@@@UF1@@$00@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x141f35aa0   571B  ?insert@?$HMNT_A@_KU?$NTC8@$0DI@@@UF1@@$00@@QEAA?AUResult@1@AEBUPair@1@@Z
//   0x141f35ce0   571B  ?insert@?$HMNT_A@_KU?$NTC8@$0DI@@@UF1@@$00@@QEAA?AUResult@1@AEBUPair@1@@Z

#include <cstdint>
#include <cstddef>
#include <new>
extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern const char kNodeFile[];

template<size_t N> struct alignas(8) NTC8 { uint8_t d[N]; NTC8() = default; NTC8(const NTC8& o); };
template<size_t N> struct alignas(8) NTC8M { uint8_t d[N]; NTC8M() = default; NTC8M(const NTC8M& o); NTC8M(NTC8M&& o) noexcept; };
template<size_t N> struct alignas(8) NTM8 { uint8_t d[N]; NTM8() = default; NTM8(NTM8&& o) noexcept; };

static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u; const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++; while (c) { h ^= c; c = *p++; h *= 0x1000193u; } return h;
}
static __forceinline uint32_t fnv_1(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    while (uint32_t c = static_cast<uint8_t>(*s++)) { h ^= c; h *= 0x1000193u; } return h;
}
static __forceinline uint32_t fnv_2(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) { h = (c ^ h) * 0x1000193u; } return h;
}
static __forceinline uint64_t fmix64(uint64_t k) noexcept {
    k ^= k >> 33; k *= 0xff51afd7ed558ccdULL; k ^= k >> 33; k *= 0xc4ceb9fe1a85ec53ULL; k ^= k >> 33; return k;
}
struct HF {
    __forceinline uint64_t operator()(uint64_t k) const noexcept { return fmix64(k); }
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k))); }
};
struct F0 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_0(s); } };
struct F1 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_1(s); } };
struct F2 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_2(s); } };

// Variant 1: Pair has ctor, Node has ctor (like v5!)
template<typename K, typename V, typename F, int M>
struct HMNT_A {
    struct Pair {
        K first; V second;
        Pair(const K& k, const V& v) : first(k), second(v) {}
    };
    struct Node { Node* next; Pair value; };
    struct Iter { Node* node; Node** bucket; Node** end; Iter() = default; Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {} };
    struct Result { Iter first; bool second; Result(const Iter& i, bool s) : first(i), second(s) {} };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    __forceinline bool maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) { init_rehash(bucket_count * 2); return true; }
        return false;
    }
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = HF{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            if constexpr (M == 0) { mem->value.first = kv.first; new (&mem->value.second) V(kv.second); }
            else { new (&mem->value) Pair(kv.first, kv.second); }
        }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[HF{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// Variant 2: Plain Pair (no ctor), exact v5 match for uint32_t + uint64_t!
template<typename K, typename V, typename F>
struct HMNT_B {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    struct Iter { Node* node; Node** bucket; Node** end; Iter() = default; Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {} };
    struct Result { Iter first; bool second; Result(const Iter& i, bool s) : first(i), second(s) {} };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    __forceinline bool maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) { init_rehash(bucket_count * 2); return true; }
        return false;
    }
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = HF{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) { mem->next = nullptr; mem->value.first = kv.first; new (&mem->value.second) V(kv.second); }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[HF{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

template struct HMNT_A<uint32_t, NTC8<56>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<56>, F1, 1>;
template struct HMNT_B<uint32_t, NTC8<56>, F1>;
template struct HMNT_A<uint32_t, NTC8M<56>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<56>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<56>, F2, 1>;
template struct HMNT_B<uint32_t, NTC8<56>, F2>;
template struct HMNT_A<uint32_t, NTC8M<56>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<56>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<56>, F0, 1>;
template struct HMNT_B<uint32_t, NTC8<56>, F0>;
template struct HMNT_A<uint32_t, NTC8M<56>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<56>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<56>, F1, 1>;
template struct HMNT_B<uint64_t, NTC8<56>, F1>;
template struct HMNT_A<uint64_t, NTC8M<56>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<56>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<56>, F2, 1>;
template struct HMNT_B<uint64_t, NTC8<56>, F2>;
template struct HMNT_A<uint64_t, NTC8M<56>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<56>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<56>, F0, 1>;
template struct HMNT_B<uint64_t, NTC8<56>, F0>;
template struct HMNT_A<uint64_t, NTC8M<56>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<56>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<56>, F1, 1>;
template struct HMNT_B<int32_t, NTC8<56>, F1>;
template struct HMNT_A<int32_t, NTC8M<56>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<56>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<56>, F2, 1>;
template struct HMNT_B<int32_t, NTC8<56>, F2>;
template struct HMNT_A<int32_t, NTC8M<56>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<56>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<56>, F0, 1>;
template struct HMNT_B<int32_t, NTC8<56>, F0>;
template struct HMNT_A<int32_t, NTC8M<56>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<248>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<248>, F1, 1>;
template struct HMNT_B<uint32_t, NTC8<248>, F1>;
template struct HMNT_A<uint32_t, NTC8M<248>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<248>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<248>, F2, 1>;
template struct HMNT_B<uint32_t, NTC8<248>, F2>;
template struct HMNT_A<uint32_t, NTC8M<248>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<248>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<248>, F0, 1>;
template struct HMNT_B<uint32_t, NTC8<248>, F0>;
template struct HMNT_A<uint32_t, NTC8M<248>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<248>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<248>, F1, 1>;
template struct HMNT_B<uint64_t, NTC8<248>, F1>;
template struct HMNT_A<uint64_t, NTC8M<248>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<248>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<248>, F2, 1>;
template struct HMNT_B<uint64_t, NTC8<248>, F2>;
template struct HMNT_A<uint64_t, NTC8M<248>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<248>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<248>, F0, 1>;
template struct HMNT_B<uint64_t, NTC8<248>, F0>;
template struct HMNT_A<uint64_t, NTC8M<248>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<248>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<248>, F1, 1>;
template struct HMNT_B<int32_t, NTC8<248>, F1>;
template struct HMNT_A<int32_t, NTC8M<248>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<248>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<248>, F2, 1>;
template struct HMNT_B<int32_t, NTC8<248>, F2>;
template struct HMNT_A<int32_t, NTC8M<248>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<248>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<248>, F0, 1>;
template struct HMNT_B<int32_t, NTC8<248>, F0>;
template struct HMNT_A<int32_t, NTC8M<248>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<232>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<232>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<232>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<232>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<232>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<232>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<232>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<232>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<232>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<264>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<264>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<264>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<264>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<264>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<264>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<264>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<264>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<264>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<280>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<280>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<280>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<280>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<280>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<280>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<280>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<280>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<280>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<168>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<168>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<168>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<168>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<168>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<168>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<168>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<168>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<168>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<184>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<184>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<184>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<184>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<184>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<184>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<184>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<184>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<184>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<200>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<200>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<200>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<200>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<200>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<200>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<200>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<200>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<200>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<216>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<216>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<216>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<216>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<216>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<216>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<216>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<216>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<216>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<136>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<136>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<136>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<136>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<136>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<136>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<136>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<136>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<136>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<144>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<144>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<144>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<144>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<144>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<144>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<144>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<144>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<144>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<152>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<152>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<152>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<152>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<152>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<152>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<152>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<152>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<152>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<120>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<120>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<120>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<120>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<120>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<120>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<120>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<120>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<120>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<128>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<128>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<128>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<128>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<128>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<128>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<128>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<128>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<128>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<104>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<104>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<104>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<104>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<104>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<104>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<104>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<104>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<104>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<112>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<112>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<112>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<112>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<112>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<112>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<112>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<112>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<112>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<88>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<88>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<88>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<88>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<88>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<88>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<88>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<88>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<88>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<96>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<96>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<96>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<96>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<96>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<96>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<96>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<96>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<96>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<72>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<72>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<72>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<72>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<72>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<72>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<72>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<72>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<72>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<80>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<80>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<80>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<80>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<80>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<80>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<80>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<80>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<80>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<64>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<64>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<64>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<64>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<64>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<64>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<64>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<64>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<64>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<48>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<48>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<48>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<48>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<48>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<48>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<48>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<48>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<48>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<40>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<40>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<40>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<40>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<40>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<40>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<40>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<40>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<40>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<32>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<32>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<32>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<32>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<32>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<32>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<32>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<32>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<32>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<24>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<24>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<24>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<24>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<24>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<24>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<24>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<24>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<24>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<16>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<16>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<16>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<16>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<16>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<16>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<16>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<16>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<16>, F0, 0>;
template struct HMNT_A<uint32_t, NTC8<8>, F1, 0>;
template struct HMNT_A<uint32_t, NTC8<8>, F2, 0>;
template struct HMNT_A<uint32_t, NTC8<8>, F0, 0>;
template struct HMNT_A<uint64_t, NTC8<8>, F1, 0>;
template struct HMNT_A<uint64_t, NTC8<8>, F2, 0>;
template struct HMNT_A<uint64_t, NTC8<8>, F0, 0>;
template struct HMNT_A<int32_t, NTC8<8>, F1, 0>;
template struct HMNT_A<int32_t, NTC8<8>, F2, 0>;
template struct HMNT_A<int32_t, NTC8<8>, F0, 0>;
