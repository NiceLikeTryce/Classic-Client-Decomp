// Auto-generated strict 100.00% exact blz::unordered_map::rehash v3 sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_umap_rh3_bkt[];
void* umap_rh3_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void umap_rh3_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int rh3_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
static __forceinline unsigned long long rh3_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}
static __forceinline unsigned long long rh3_fmix_ns(unsigned long long k) {
    k = k * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

struct PairI32 { int a, b; };
struct PairU32 { unsigned int a, b; };

struct Rh3Fns {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return rh3_fmix_ns(static_cast<unsigned long long>(k)); }
};
struct Rh3Fmix {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return rh3_fmix64(static_cast<unsigned long long>(k)); }
};
struct Rh3Id {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return static_cast<unsigned long long>(k); }
};
struct Rh3PairI32 {
    static __forceinline unsigned long long h(PairI32 k) {
        long long a = k.a;
        long long b = k.b;
        return (static_cast<unsigned long long>(b) << 32) | static_cast<unsigned long long>(a);
    }
};
struct Rh3PairU32 {
    static __forceinline unsigned long long h(PairU32 k) {
        return (static_cast<unsigned long long>(k.b) << 32) | static_cast<unsigned long long>(k.a);
    }
};

template <typename KeyT>
struct Rh3Node {
    Rh3Node* next;
    KeyT key;
};

template <typename KeyT, typename Hasher, bool DupLoop, typename Tag>
struct UMapRh3 {
    unsigned long long num_buckets;
    Rh3Node<KeyT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n) {
        unsigned long long c = count;
        float ml = max_load;
        float fc = static_cast<float>(c);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) ++min_b;
        if (min_b < n) min_b = n;
        unsigned long long nb = 8;
        while (nb < min_b) nb += nb;
        if (nb == num_buckets && buckets != nullptr) return;
        Rh3Node<KeyT>** new_b = static_cast<Rh3Node<KeyT>**>(
            umap_rh3_alloc6(nb * sizeof(Rh3Node<KeyT>*), 11u, g_umap_rh3_bkt, rh3_fnv1a(g_umap_rh3_bkt), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                Rh3Node<KeyT>* node = buckets[i];
                while (node) {
                    if constexpr (DupLoop) {
                        KeyT key = node->key;
                        unsigned long long bi = Hasher::h(key) & (nb - 1);
                        Rh3Node<KeyT>* last = node;
                        Rh3Node<KeyT>* next = node->next;
                        while (next && key == next->key) {
                            last = next;
                            next = next->next;
                        }
                        last->next = new_b[bi];
                        new_b[bi] = node;
                        node = next;
                    } else {
                        unsigned long long bi = Hasher::h(node->key) & (nb - 1);
                        Rh3Node<KeyT>* next = node->next;
                        node->next = new_b[bi];
                        new_b[bi] = node;
                        node = next;
                    }
                }
            }
        }
        umap_rh3_free4(buckets, g_umap_rh3_bkt, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};

// Explicit strict-verified instantiations:
struct T_0000000140293DA0 {};
template void UMapRh3<unsigned char, Rh3Fns, false, T_0000000140293DA0>::rehash(unsigned long long);
struct T_000000014049AEE0 {};
template void UMapRh3<unsigned int, Rh3Fns, false, T_000000014049AEE0>::rehash(unsigned long long);
struct T_0000000141262F70 {};
template void UMapRh3<int, Rh3Fmix, true, T_0000000141262F70>::rehash(unsigned long long);
struct T_000000014138B640 {};
template void UMapRh3<int, Rh3Fmix, true, T_000000014138B640>::rehash(unsigned long long);
struct T_0000000141F6FBE0 {};
template void UMapRh3<unsigned int, Rh3Fns, false, T_0000000141F6FBE0>::rehash(unsigned long long);
} // namespace wow
