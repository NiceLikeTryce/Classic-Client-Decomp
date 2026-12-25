// Auto-generated strict 100.00% exact blz::unordered_map::operator[] sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_umap_oi_file[];
void* umap_oi_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int oi_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long oi_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}
static __forceinline unsigned long long oi_fmix_ns(unsigned long long k) {
    k = k * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

struct OiFns {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return oi_fmix_ns(static_cast<unsigned long long>(k)); }
};
struct OiFmix {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return oi_fmix64(static_cast<unsigned long long>(k)); }
};

struct OiSmallStr {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char inline_buf[16];
};
struct OiCtor56 {
    alignas(8) unsigned char d[0x38];
};
struct OiZ12 {
    unsigned long long a;
    unsigned int b;
};

static __forceinline void init_val(unsigned int& v) { v = 0; }
static __forceinline void init_val(unsigned char& v) { v = 0; }
static __forceinline void init_val(unsigned long long& v) { v = 0; }
static __forceinline void init_val(unsigned short& v) { v = 0; }
static __forceinline void init_val(OiSmallStr& v) {
    v.ptr = v.inline_buf;
    v.len = 0;
    v.cap = 0x800000000000000full;
    v.inline_buf[0] = 0;
}
static __forceinline void init_val(OiZ12& v) { v.a = 0; v.b = 0; }
extern void ctor56_init(void* p);
static __forceinline void init_val(OiCtor56& v) { ctor56_init(&v); }

template <typename KeyT, typename ValT>
struct OiNode {
    OiNode* next;
    KeyT key;
    ValT val;
};

template <typename KeyT, typename ValT, typename Hasher, bool InlineFloat, typename Tag>
struct UMapOi {
    unsigned long long num_buckets;
    OiNode<KeyT, ValT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n);
    void rehash_if_needed();
    ValT& op_idx(const KeyT& key) {
        if (!buckets) rehash(num_buckets);
        unsigned long long bi = Hasher::h(key) & (num_buckets - 1);
        OiNode<KeyT, ValT>** bucket = &buckets[bi];
        OiNode<KeyT, ValT>** slot = bucket;
        OiNode<KeyT, ValT>* n = *bucket;
        while (n && key != n->key) {
            slot = &n->next;
            n = *slot;
        }
        if (!*slot) {
            OiNode<KeyT, ValT>* nn = static_cast<OiNode<KeyT, ValT>*>(
                umap_oi_alloc6(sizeof(OiNode<KeyT, ValT>), 11u, g_umap_oi_file, oi_fnv1a(g_umap_oi_file), -6, 0));
            if (nn) {
                nn->next = *bucket;
                nn->key = key;
                init_val(nn->val);
            }
            *bucket = nn;
            ++count;
            if constexpr (InlineFloat) {
                if (static_cast<float>(count) / static_cast<float>(num_buckets) > max_load) {
                    rehash(num_buckets * 2);
                }
            } else {
                rehash_if_needed();
            }
            return nn->val;
        }
        return (*slot)->val;
    }
};

// Explicit strict-verified instantiations:
struct T_000000014191F520 {};
template OiSmallStr& UMapOi<unsigned int, OiSmallStr, OiFns, true, T_000000014191F520>::op_idx(const unsigned int&);
struct T_0000000141F29AC0 {};
template OiCtor56& UMapOi<unsigned int, OiCtor56, OiFns, true, T_0000000141F29AC0>::op_idx(const unsigned int&);
} // namespace wow
