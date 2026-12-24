// Auto-matched HashMap<K, V>::operator[] clones (val@0x0C and Val::Val() ctor)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* hm2_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);
static __forceinline unsigned int hm2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
static __forceinline unsigned long long hm_fmix64(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}
static __forceinline unsigned long long hm_fmix32_in_64(unsigned int k) {
    unsigned long long h = k;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
static __forceinline unsigned long long hm_fmix_i32(int k) {
    unsigned long long h = static_cast<unsigned long long>(static_cast<long long>(k));
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
struct HMV_14084EF80 {
    unsigned int f0;
    HMV_14084EF80() : f0(0) {}
};
struct HMN_14084EF80 {
    HMN_14084EF80* next;
    int key;
    HMV_14084EF80 val;
    HMN_14084EF80(HMN_14084EF80* n, const int& k) : next(n), key(k), val() {}
};
struct HMM_14084EF80 {
    unsigned long long cap;
    HMN_14084EF80** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMV_14084EF80& get(const int& key);
};
extern const char g_hmm_tag_14084EF80[];
HMV_14084EF80& HMM_14084EF80::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMN_14084EF80** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMN_14084EF80** p = b;
    HMN_14084EF80* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMN_14084EF80* node = static_cast<HMN_14084EF80*>(hm2_smem_alloc(sizeof(HMN_14084EF80), 0xB, g_hmm_tag_14084EF80, hm2_fnv1a(g_hmm_tag_14084EF80), -6, 0));
        if (node) {
            new (node) HMN_14084EF80(*b, key);
        }
        *b = node;
        ++count;
        if (static_cast<float>(count) / static_cast<float>(cap) > max_load) {
            rehash(cap * 2);
        }
        return node->val;
    }
    return (*p)->val;
}

struct HMV_14084F140 {
    unsigned int f0;
    HMV_14084F140() : f0(0) {}
};
struct HMN_14084F140 {
    HMN_14084F140* next;
    int key;
    HMV_14084F140 val;
    HMN_14084F140(HMN_14084F140* n, const int& k) : next(n), key(k), val() {}
};
struct HMM_14084F140 {
    unsigned long long cap;
    HMN_14084F140** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMV_14084F140& get(const int& key);
};
extern const char g_hmm_tag_14084F140[];
HMV_14084F140& HMM_14084F140::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMN_14084F140** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMN_14084F140** p = b;
    HMN_14084F140* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMN_14084F140* node = static_cast<HMN_14084F140*>(hm2_smem_alloc(sizeof(HMN_14084F140), 0xB, g_hmm_tag_14084F140, hm2_fnv1a(g_hmm_tag_14084F140), -6, 0));
        if (node) {
            new (node) HMN_14084F140(*b, key);
        }
        *b = node;
        ++count;
        if (static_cast<float>(count) / static_cast<float>(cap) > max_load) {
            rehash(cap * 2);
        }
        return node->val;
    }
    return (*p)->val;
}

struct HMV_1413DCBF0 {
    unsigned char raw[0x4];
    HMV_1413DCBF0();
};
struct HMN_1413DCBF0 {
    HMN_1413DCBF0* next;
    int key;
    HMV_1413DCBF0 val;
    HMN_1413DCBF0(HMN_1413DCBF0* n, const int& k) : next(n), key(k), val() {}
};
struct HMM_1413DCBF0 {
    unsigned long long cap;
    HMN_1413DCBF0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMV_1413DCBF0& get(const int& key);
};
extern const char g_hmm_tag_1413DCBF0[];
HMV_1413DCBF0& HMM_1413DCBF0::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMN_1413DCBF0** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMN_1413DCBF0** p = b;
    HMN_1413DCBF0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMN_1413DCBF0* node = static_cast<HMN_1413DCBF0*>(hm2_smem_alloc(sizeof(HMN_1413DCBF0), 0xB, g_hmm_tag_1413DCBF0, hm2_fnv1a(g_hmm_tag_1413DCBF0), -6, 0));
        if (node) {
            new (node) HMN_1413DCBF0(*b, key);
        }
        *b = node;
        ++count;
        if (static_cast<float>(count) / static_cast<float>(cap) > max_load) {
            rehash(cap * 2);
        }
        return node->val;
    }
    return (*p)->val;
}

struct HMV_141BD39F0 {
    unsigned char raw[0x30];
    HMV_141BD39F0();
};
struct HMN_141BD39F0 {
    HMN_141BD39F0* next;
    unsigned long long key;
    HMV_141BD39F0 val;
    HMN_141BD39F0(HMN_141BD39F0* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMM_141BD39F0 {
    unsigned long long cap;
    HMN_141BD39F0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMV_141BD39F0& get(const unsigned long long& key);
};
extern const char g_hmm_tag_141BD39F0[];
HMV_141BD39F0& HMM_141BD39F0::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMN_141BD39F0** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMN_141BD39F0** p = b;
    HMN_141BD39F0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMN_141BD39F0* node = static_cast<HMN_141BD39F0*>(hm2_smem_alloc(sizeof(HMN_141BD39F0), 0xB, g_hmm_tag_141BD39F0, hm2_fnv1a(g_hmm_tag_141BD39F0), -6, 0));
        if (node) {
            new (node) HMN_141BD39F0(*b, key);
        }
        *b = node;
        ++count;
        if (static_cast<float>(count) / static_cast<float>(cap) > max_load) {
            rehash(cap * 2);
        }
        return node->val;
    }
    return (*p)->val;
}

struct HMV_141BD3BB0 {
    unsigned int f0;
    HMV_141BD3BB0() : f0(0) {}
};
struct HMN_141BD3BB0 {
    HMN_141BD3BB0* next;
    unsigned int key;
    HMV_141BD3BB0 val;
    HMN_141BD3BB0(HMN_141BD3BB0* n, const unsigned int& k) : next(n), key(k), val() {}
};
struct HMM_141BD3BB0 {
    unsigned long long cap;
    HMN_141BD3BB0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMV_141BD3BB0& get(const unsigned int& key);
};
extern const char g_hmm_tag_141BD3BB0[];
HMV_141BD3BB0& HMM_141BD3BB0::get(const unsigned int& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned int k = key;
    HMN_141BD3BB0** b = &buckets[hm_fmix32_in_64(k) & (cap - 1)];
    HMN_141BD3BB0** p = b;
    HMN_141BD3BB0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMN_141BD3BB0* node = static_cast<HMN_141BD3BB0*>(hm2_smem_alloc(sizeof(HMN_141BD3BB0), 0xB, g_hmm_tag_141BD3BB0, hm2_fnv1a(g_hmm_tag_141BD3BB0), -6, 0));
        if (node) {
            new (node) HMN_141BD3BB0(*b, key);
        }
        *b = node;
        ++count;
        if (static_cast<float>(count) / static_cast<float>(cap) > max_load) {
            rehash(cap * 2);
        }
        return node->val;
    }
    return (*p)->val;
}

} // namespace wow
