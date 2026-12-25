// Auto-generated strict 100.00% exact rehash (DupLoop + String) past <120B stubs (MSVC 14.28.29910).
namespace wow {
extern const char g_rhs_file[];
void* rhs_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void rhs_free(void* ptr, const char* file, int line, unsigned int flags);
struct Hash128 { unsigned long long lo, hi; };
void rhs_hash_str(Hash128* out, const char* data, unsigned long long len, unsigned long long seed);

static __forceinline unsigned int rhs_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long rhs_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

template <typename KeyT>
struct RhsNode { RhsNode* next; KeyT key; };

template <typename KeyT, typename Tag>
struct RhsDupMap {
    unsigned long long num_buckets;
    RhsNode<KeyT>** buckets;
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
        RhsNode<KeyT>** new_b = static_cast<RhsNode<KeyT>**>(
            rhs_alloc(nb * sizeof(RhsNode<KeyT>*), 11u, g_rhs_file, rhs_fnv1a(g_rhs_file), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhsNode<KeyT>* node = buckets[i];
                while (node) {
                    KeyT key = node->key;
                    unsigned long long bi = rhs_fmix64(static_cast<unsigned long long>(key)) & (nb - 1);
                    RhsNode<KeyT>* last = node;
                    RhsNode<KeyT>* next = node->next;
                    while (next && key == next->key) { last = next; next = next->next; }
                    last->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        rhs_free(buckets, g_rhs_file, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};

struct RhsStrNode {
    RhsStrNode* next;
    const char* ptr;
    unsigned long long len;
};

template <typename Tag>
struct RhsStrMap {
    unsigned long long num_buckets;
    RhsStrNode** buckets;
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
        RhsStrNode** new_b = static_cast<RhsStrNode**>(
            rhs_alloc(nb * sizeof(RhsStrNode*), 11u, g_rhs_file, rhs_fnv1a(g_rhs_file), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhsStrNode* node = buckets[i];
                while (node) {
                    Hash128 h;
                    rhs_hash_str(&h, node->ptr, node->len, 0);
                    unsigned long long bi = h.lo & (nb - 1);
                    RhsStrNode* next = node->next;
                    node->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        rhs_free(buckets, g_rhs_file, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};

// Explicit strict-verified instantiations:
struct T_0000000140983B30 {};
template void RhsStrMap<T_0000000140983B30>::rehash(unsigned long long);
} // namespace wow
