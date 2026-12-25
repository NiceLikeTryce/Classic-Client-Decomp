// Auto-generated strict 100.00% exact blz::unordered_map::rehash sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_umap_rh_bkt[];
void* umap_rh_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void umap_rh_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int rh_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
static __forceinline unsigned long long rh_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

template <typename KeyT>
struct RhNode {
    RhNode* next;
    KeyT key;
};

template <typename KeyT, typename Tag>
struct UMapRh {
    unsigned long long num_buckets;
    RhNode<KeyT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n) {
        unsigned long long c = count;
        float ml = max_load;
        float fc = static_cast<float>(c);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) {
            ++min_b;
        }
        if (min_b < n) min_b = n;
        unsigned long long nb = 8;
        while (nb < min_b) nb += nb;
        if (nb == num_buckets && buckets != nullptr) return;
        RhNode<KeyT>** new_b = static_cast<RhNode<KeyT>**>(
            umap_rh_alloc6(nb * sizeof(RhNode<KeyT>*), 11u, g_umap_rh_bkt, rh_fnv1a(g_umap_rh_bkt), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhNode<KeyT>* node = buckets[i];
                while (node) {
                    KeyT key = node->key;
                    unsigned long long bi = rh_fmix64(static_cast<unsigned long long>(key)) & (nb - 1);
                    RhNode<KeyT>* last = node;
                    RhNode<KeyT>* next = node->next;
                    while (next && key == next->key) {
                        last = next;
                        next = next->next;
                    }
                    last->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        umap_rh_free4(buckets, g_umap_rh_bkt, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};

// Explicit strict-verified instantiations:
struct T_0000000140617FE0 {};
template void UMapRh<unsigned long long, T_0000000140617FE0>::rehash(unsigned long long);
struct T_00000001408D4F70 {};
template void UMapRh<int, T_00000001408D4F70>::rehash(unsigned long long);
struct T_00000001409ACDD0 {};
template void UMapRh<int, T_00000001409ACDD0>::rehash(unsigned long long);
struct T_0000000141262AD0 {};
template void UMapRh<int, T_0000000141262AD0>::rehash(unsigned long long);
struct T_0000000141262D20 {};
template void UMapRh<int, T_0000000141262D20>::rehash(unsigned long long);
struct T_00000001412FA8F0 {};
template void UMapRh<int, T_00000001412FA8F0>::rehash(unsigned long long);
struct T_000000014134AA20 {};
template void UMapRh<int, T_000000014134AA20>::rehash(unsigned long long);
struct T_000000014138B890 {};
template void UMapRh<int, T_000000014138B890>::rehash(unsigned long long);
struct T_0000000141679960 {};
template void UMapRh<int, T_0000000141679960>::rehash(unsigned long long);
struct T_0000000141679BB0 {};
template void UMapRh<int, T_0000000141679BB0>::rehash(unsigned long long);
struct T_00000001416AC780 {};
template void UMapRh<int, T_00000001416AC780>::rehash(unsigned long long);
struct T_00000001417624B0 {};
template void UMapRh<int, T_00000001417624B0>::rehash(unsigned long long);
struct T_0000000141A5D060 {};
template void UMapRh<int, T_0000000141A5D060>::rehash(unsigned long long);
} // namespace wow
