// Auto-generated strict 100.00% exact blz::unordered_map<string, V>::rehash sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_umap_rhs_bkt[];
void* umap_rhs_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void umap_rhs_free4(void* ptr, const char* file, int line, unsigned int flags);
struct UmapHash128 { unsigned long long lo, hi; };
void umap_rhs_hash(UmapHash128* out, const char* ptr, unsigned long long len, unsigned long long seed);

static __forceinline unsigned int rhs_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct RhsNode {
    RhsNode* next;
    const char* ptr;
    unsigned long long len;
};

template <typename Tag>
struct UMapRhs {
    unsigned long long num_buckets;
    RhsNode** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n) {
        float ml = max_load;
        unsigned long long c = count;
        float fc = static_cast<float>(c);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) {
            ++min_b;
        }
        if (min_b < n) min_b = n;
        unsigned long long nb = 8;
        while (nb < min_b) nb += nb;
        if (nb == num_buckets && buckets != nullptr) return;
        RhsNode** new_b = static_cast<RhsNode**>(
            umap_rhs_alloc6(nb * sizeof(RhsNode*), 11u, g_umap_rhs_bkt, rhs_fnv1a(g_umap_rhs_bkt), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhsNode* node = buckets[i];
                while (node) {
                    UmapHash128 h;
                    umap_rhs_hash(&h, node->ptr, node->len, 0);
                    unsigned long long bi = h.lo & (nb - 1);
                    RhsNode* next = node->next;
                    node->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        umap_rhs_free4(buckets, g_umap_rhs_bkt, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};

// Explicit strict-verified instantiations:
struct T_0000000140287520 {};
template void UMapRhs<T_0000000140287520>::rehash(unsigned long long);
struct T_0000000140287710 {};
template void UMapRhs<T_0000000140287710>::rehash(unsigned long long);
struct T_0000000140287900 {};
template void UMapRhs<T_0000000140287900>::rehash(unsigned long long);
struct T_00000001402B8C80 {};
template void UMapRhs<T_00000001402B8C80>::rehash(unsigned long long);
struct T_00000001403835F0 {};
template void UMapRhs<T_00000001403835F0>::rehash(unsigned long long);
struct T_00000001405C0870 {};
template void UMapRhs<T_00000001405C0870>::rehash(unsigned long long);
struct T_00000001406EF530 {};
template void UMapRhs<T_00000001406EF530>::rehash(unsigned long long);
struct T_00000001406F9430 {};
template void UMapRhs<T_00000001406F9430>::rehash(unsigned long long);
struct T_00000001406FF210 {};
template void UMapRhs<T_00000001406FF210>::rehash(unsigned long long);
struct T_000000014161BE50 {};
template void UMapRhs<T_000000014161BE50>::rehash(unsigned long long);
struct T_000000014168D5D0 {};
template void UMapRhs<T_000000014168D5D0>::rehash(unsigned long long);
struct T_0000000141A65750 {};
template void UMapRhs<T_0000000141A65750>::rehash(unsigned long long);
struct T_0000000141BBE2B0 {};
template void UMapRhs<T_0000000141BBE2B0>::rehash(unsigned long long);
struct T_0000000141BBE4A0 {};
template void UMapRhs<T_0000000141BBE4A0>::rehash(unsigned long long);
struct T_0000000141BE70F0 {};
template void UMapRhs<T_0000000141BE70F0>::rehash(unsigned long long);
struct T_0000000141BF41D0 {};
template void UMapRhs<T_0000000141BF41D0>::rehash(unsigned long long);
struct T_0000000141C15CB0 {};
template void UMapRhs<T_0000000141C15CB0>::rehash(unsigned long long);
struct T_0000000141F38120 {};
template void UMapRhs<T_0000000141F38120>::rehash(unsigned long long);
struct T_0000000141F4F0C0 {};
template void UMapRhs<T_0000000141F4F0C0>::rehash(unsigned long long);
struct T_00000001422623C0 {};
template void UMapRhs<T_00000001422623C0>::rehash(unsigned long long);
struct T_0000000142264180 {};
template void UMapRhs<T_0000000142264180>::rehash(unsigned long long);
struct T_00000001423B46D0 {};
template void UMapRhs<T_00000001423B46D0>::rehash(unsigned long long);
struct T_000000014248CEC0 {};
template void UMapRhs<T_000000014248CEC0>::rehash(unsigned long long);
struct T_000000014250B3F0 {};
template void UMapRhs<T_000000014250B3F0>::rehash(unsigned long long);
struct T_000000014250B5E0 {};
template void UMapRhs<T_000000014250B5E0>::rehash(unsigned long long);
} // namespace wow
