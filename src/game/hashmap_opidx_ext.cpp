// Auto-matched HashMap<K, V>::operator[] clones (441B-450B each)
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern void* hm_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);
static __forceinline unsigned int hm_fnv1a(const char* s) {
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
struct HMVal_1415CF160 {
    unsigned long long f0;
    unsigned long long f1;
    unsigned long long f2;
    HMVal_1415CF160() : f0(0), f1(0), f2(0) {}
};
struct HMNode_1415CF160 {
    HMNode_1415CF160* next;
    int key;
    HMVal_1415CF160 val;
    HMNode_1415CF160(HMNode_1415CF160* n, const int& k) : next(n), key(k), val() {}
};
struct HMMap_1415CF160 {
    unsigned long long cap;
    HMNode_1415CF160** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_1415CF160& get(const int& key);
};
extern const char g_hm_tag_1415CF160[];
HMVal_1415CF160& HMMap_1415CF160::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMNode_1415CF160** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMNode_1415CF160** p = b;
    HMNode_1415CF160* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_1415CF160* node = static_cast<HMNode_1415CF160*>(hm_smem_alloc(sizeof(HMNode_1415CF160), 0xB, g_hm_tag_1415CF160, hm_fnv1a(g_hm_tag_1415CF160), -6, 0));
        if (node) {
            new (node) HMNode_1415CF160(*b, key);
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

struct HMVal_140860FF0 {
    unsigned long long f0;
    HMVal_140860FF0() : f0(0) {}
};
struct HMNode_140860FF0 {
    HMNode_140860FF0* next;
    int key;
    HMVal_140860FF0 val;
    HMNode_140860FF0(HMNode_140860FF0* n, const int& k) : next(n), key(k), val() {}
};
struct HMMap_140860FF0 {
    unsigned long long cap;
    HMNode_140860FF0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_140860FF0& get(const int& key);
};
extern const char g_hm_tag_140860FF0[];
HMVal_140860FF0& HMMap_140860FF0::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMNode_140860FF0** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMNode_140860FF0** p = b;
    HMNode_140860FF0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_140860FF0* node = static_cast<HMNode_140860FF0*>(hm_smem_alloc(sizeof(HMNode_140860FF0), 0xB, g_hm_tag_140860FF0, hm_fnv1a(g_hm_tag_140860FF0), -6, 0));
        if (node) {
            new (node) HMNode_140860FF0(*b, key);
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

struct HMVal_141112F40 {
    unsigned long long f0;
    HMVal_141112F40() : f0(0) {}
};
struct HMNode_141112F40 {
    HMNode_141112F40* next;
    int key;
    HMVal_141112F40 val;
    HMNode_141112F40(HMNode_141112F40* n, const int& k) : next(n), key(k), val() {}
};
struct HMMap_141112F40 {
    unsigned long long cap;
    HMNode_141112F40** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141112F40& get(const int& key);
};
extern const char g_hm_tag_141112F40[];
HMVal_141112F40& HMMap_141112F40::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMNode_141112F40** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMNode_141112F40** p = b;
    HMNode_141112F40* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141112F40* node = static_cast<HMNode_141112F40*>(hm_smem_alloc(sizeof(HMNode_141112F40), 0xB, g_hm_tag_141112F40, hm_fnv1a(g_hm_tag_141112F40), -6, 0));
        if (node) {
            new (node) HMNode_141112F40(*b, key);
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

struct HMVal_14117F030 {
    unsigned long long f0;
    HMVal_14117F030() : f0(0) {}
};
struct HMNode_14117F030 {
    HMNode_14117F030* next;
    int key;
    HMVal_14117F030 val;
    HMNode_14117F030(HMNode_14117F030* n, const int& k) : next(n), key(k), val() {}
};
struct HMMap_14117F030 {
    unsigned long long cap;
    HMNode_14117F030** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_14117F030& get(const int& key);
};
extern const char g_hm_tag_14117F030[];
HMVal_14117F030& HMMap_14117F030::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMNode_14117F030** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMNode_14117F030** p = b;
    HMNode_14117F030* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_14117F030* node = static_cast<HMNode_14117F030*>(hm_smem_alloc(sizeof(HMNode_14117F030), 0xB, g_hm_tag_14117F030, hm_fnv1a(g_hm_tag_14117F030), -6, 0));
        if (node) {
            new (node) HMNode_14117F030(*b, key);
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

struct HMVal_141384C20 {
    unsigned long long f0;
    HMVal_141384C20() : f0(0) {}
};
struct HMNode_141384C20 {
    HMNode_141384C20* next;
    int key;
    HMVal_141384C20 val;
    HMNode_141384C20(HMNode_141384C20* n, const int& k) : next(n), key(k), val() {}
};
struct HMMap_141384C20 {
    unsigned long long cap;
    HMNode_141384C20** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141384C20& get(const int& key);
};
extern const char g_hm_tag_141384C20[];
HMVal_141384C20& HMMap_141384C20::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMNode_141384C20** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMNode_141384C20** p = b;
    HMNode_141384C20* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141384C20* node = static_cast<HMNode_141384C20*>(hm_smem_alloc(sizeof(HMNode_141384C20), 0xB, g_hm_tag_141384C20, hm_fnv1a(g_hm_tag_141384C20), -6, 0));
        if (node) {
            new (node) HMNode_141384C20(*b, key);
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

struct HMVal_1418D6480 {
    unsigned long long f0;
    HMVal_1418D6480() : f0(0) {}
};
struct HMNode_1418D6480 {
    HMNode_1418D6480* next;
    int key;
    HMVal_1418D6480 val;
    HMNode_1418D6480(HMNode_1418D6480* n, const int& k) : next(n), key(k), val() {}
};
struct HMMap_1418D6480 {
    unsigned long long cap;
    HMNode_1418D6480** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_1418D6480& get(const int& key);
};
extern const char g_hm_tag_1418D6480[];
HMVal_1418D6480& HMMap_1418D6480::get(const int& key) {
    if (!buckets) {
        rehash(cap);
    }
    int k = key;
    HMNode_1418D6480** b = &buckets[hm_fmix_i32(k) & (cap - 1)];
    HMNode_1418D6480** p = b;
    HMNode_1418D6480* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_1418D6480* node = static_cast<HMNode_1418D6480*>(hm_smem_alloc(sizeof(HMNode_1418D6480), 0xB, g_hm_tag_1418D6480, hm_fnv1a(g_hm_tag_1418D6480), -6, 0));
        if (node) {
            new (node) HMNode_1418D6480(*b, key);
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
