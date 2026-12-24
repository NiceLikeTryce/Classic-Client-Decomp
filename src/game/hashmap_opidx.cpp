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
struct HMVal_141ABF4C0 {
    unsigned long long f0;
    unsigned long long f1;
    unsigned long long f2;
    unsigned long long f3;
    HMVal_141ABF4C0() : f0(0), f1(0), f2(0), f3(0) {}
};
struct HMNode_141ABF4C0 {
    HMNode_141ABF4C0* next;
    unsigned int key;
    HMVal_141ABF4C0 val;
    HMNode_141ABF4C0(HMNode_141ABF4C0* n, const unsigned int& k) : next(n), key(k), val() {}
};
struct HMMap_141ABF4C0 {
    unsigned long long cap;
    HMNode_141ABF4C0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141ABF4C0& get(const unsigned int& key);
};
extern const char g_hm_tag_141ABF4C0[];
HMVal_141ABF4C0& HMMap_141ABF4C0::get(const unsigned int& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned int k = key;
    HMNode_141ABF4C0** b = &buckets[hm_fmix32_in_64(k) & (cap - 1)];
    HMNode_141ABF4C0** p = b;
    HMNode_141ABF4C0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141ABF4C0* node = static_cast<HMNode_141ABF4C0*>(hm_smem_alloc(sizeof(HMNode_141ABF4C0), 0xB, g_hm_tag_141ABF4C0, hm_fnv1a(g_hm_tag_141ABF4C0), -6, 0));
        if (node) {
            new (node) HMNode_141ABF4C0(*b, key);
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

struct HMVal_141BD3830 {
    unsigned long long f0;
    unsigned long long f1;
    unsigned long long f2;
    HMVal_141BD3830() : f0(0), f1(0), f2(0) {}
};
struct HMNode_141BD3830 {
    HMNode_141BD3830* next;
    unsigned long long key;
    HMVal_141BD3830 val;
    HMNode_141BD3830(HMNode_141BD3830* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMMap_141BD3830 {
    unsigned long long cap;
    HMNode_141BD3830** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141BD3830& get(const unsigned long long& key);
};
extern const char g_hm_tag_141BD3830[];
HMVal_141BD3830& HMMap_141BD3830::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMNode_141BD3830** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMNode_141BD3830** p = b;
    HMNode_141BD3830* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141BD3830* node = static_cast<HMNode_141BD3830*>(hm_smem_alloc(sizeof(HMNode_141BD3830), 0xB, g_hm_tag_141BD3830, hm_fnv1a(g_hm_tag_141BD3830), -6, 0));
        if (node) {
            new (node) HMNode_141BD3830(*b, key);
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

struct HMVal_141F62CD0 {
    unsigned long long f0;
    unsigned long long f1;
    unsigned long long f2;
    unsigned long long f3;
    HMVal_141F62CD0() : f0(0), f1(0), f2(0), f3(0) {}
};
struct HMNode_141F62CD0 {
    HMNode_141F62CD0* next;
    unsigned long long key;
    HMVal_141F62CD0 val;
    HMNode_141F62CD0(HMNode_141F62CD0* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMMap_141F62CD0 {
    unsigned long long cap;
    HMNode_141F62CD0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141F62CD0& get(const unsigned long long& key);
};
extern const char g_hm_tag_141F62CD0[];
HMVal_141F62CD0& HMMap_141F62CD0::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMNode_141F62CD0** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMNode_141F62CD0** p = b;
    HMNode_141F62CD0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141F62CD0* node = static_cast<HMNode_141F62CD0*>(hm_smem_alloc(sizeof(HMNode_141F62CD0), 0xB, g_hm_tag_141F62CD0, hm_fnv1a(g_hm_tag_141F62CD0), -6, 0));
        if (node) {
            new (node) HMNode_141F62CD0(*b, key);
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

struct HMVal_14047EB40 {
    unsigned long long f0;
    HMVal_14047EB40() : f0(0) {}
};
struct HMNode_14047EB40 {
    HMNode_14047EB40* next;
    unsigned int key;
    HMVal_14047EB40 val;
    HMNode_14047EB40(HMNode_14047EB40* n, const unsigned int& k) : next(n), key(k), val() {}
};
struct HMMap_14047EB40 {
    unsigned long long cap;
    HMNode_14047EB40** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_14047EB40& get(const unsigned int& key);
};
extern const char g_hm_tag_14047EB40[];
HMVal_14047EB40& HMMap_14047EB40::get(const unsigned int& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned int k = key;
    HMNode_14047EB40** b = &buckets[hm_fmix32_in_64(k) & (cap - 1)];
    HMNode_14047EB40** p = b;
    HMNode_14047EB40* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_14047EB40* node = static_cast<HMNode_14047EB40*>(hm_smem_alloc(sizeof(HMNode_14047EB40), 0xB, g_hm_tag_14047EB40, hm_fnv1a(g_hm_tag_14047EB40), -6, 0));
        if (node) {
            new (node) HMNode_14047EB40(*b, key);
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

struct HMVal_1408DAE10 {
    unsigned long long f0;
    HMVal_1408DAE10() : f0(0) {}
};
struct HMNode_1408DAE10 {
    HMNode_1408DAE10* next;
    unsigned long long key;
    HMVal_1408DAE10 val;
    HMNode_1408DAE10(HMNode_1408DAE10* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMMap_1408DAE10 {
    unsigned long long cap;
    HMNode_1408DAE10** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_1408DAE10& get(const unsigned long long& key);
};
extern const char g_hm_tag_1408DAE10[];
HMVal_1408DAE10& HMMap_1408DAE10::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMNode_1408DAE10** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMNode_1408DAE10** p = b;
    HMNode_1408DAE10* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_1408DAE10* node = static_cast<HMNode_1408DAE10*>(hm_smem_alloc(sizeof(HMNode_1408DAE10), 0xB, g_hm_tag_1408DAE10, hm_fnv1a(g_hm_tag_1408DAE10), -6, 0));
        if (node) {
            new (node) HMNode_1408DAE10(*b, key);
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

struct HMVal_1417934E0 {
    unsigned long long f0;
    HMVal_1417934E0() : f0(0) {}
};
struct HMNode_1417934E0 {
    HMNode_1417934E0* next;
    unsigned int key;
    HMVal_1417934E0 val;
    HMNode_1417934E0(HMNode_1417934E0* n, const unsigned int& k) : next(n), key(k), val() {}
};
struct HMMap_1417934E0 {
    unsigned long long cap;
    HMNode_1417934E0** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_1417934E0& get(const unsigned int& key);
};
extern const char g_hm_tag_1417934E0[];
HMVal_1417934E0& HMMap_1417934E0::get(const unsigned int& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned int k = key;
    HMNode_1417934E0** b = &buckets[hm_fmix32_in_64(k) & (cap - 1)];
    HMNode_1417934E0** p = b;
    HMNode_1417934E0* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_1417934E0* node = static_cast<HMNode_1417934E0*>(hm_smem_alloc(sizeof(HMNode_1417934E0), 0xB, g_hm_tag_1417934E0, hm_fnv1a(g_hm_tag_1417934E0), -6, 0));
        if (node) {
            new (node) HMNode_1417934E0(*b, key);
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

struct HMVal_141BD3D70 {
    unsigned long long f0;
    HMVal_141BD3D70() : f0(0) {}
};
struct HMNode_141BD3D70 {
    HMNode_141BD3D70* next;
    unsigned int key;
    HMVal_141BD3D70 val;
    HMNode_141BD3D70(HMNode_141BD3D70* n, const unsigned int& k) : next(n), key(k), val() {}
};
struct HMMap_141BD3D70 {
    unsigned long long cap;
    HMNode_141BD3D70** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141BD3D70& get(const unsigned int& key);
};
extern const char g_hm_tag_141BD3D70[];
HMVal_141BD3D70& HMMap_141BD3D70::get(const unsigned int& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned int k = key;
    HMNode_141BD3D70** b = &buckets[hm_fmix32_in_64(k) & (cap - 1)];
    HMNode_141BD3D70** p = b;
    HMNode_141BD3D70* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141BD3D70* node = static_cast<HMNode_141BD3D70*>(hm_smem_alloc(sizeof(HMNode_141BD3D70), 0xB, g_hm_tag_141BD3D70, hm_fnv1a(g_hm_tag_141BD3D70), -6, 0));
        if (node) {
            new (node) HMNode_141BD3D70(*b, key);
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

struct HMVal_141BD4540 {
    unsigned long long f0;
    HMVal_141BD4540() : f0(0) {}
};
struct HMNode_141BD4540 {
    HMNode_141BD4540* next;
    unsigned long long key;
    HMVal_141BD4540 val;
    HMNode_141BD4540(HMNode_141BD4540* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMMap_141BD4540 {
    unsigned long long cap;
    HMNode_141BD4540** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141BD4540& get(const unsigned long long& key);
};
extern const char g_hm_tag_141BD4540[];
HMVal_141BD4540& HMMap_141BD4540::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMNode_141BD4540** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMNode_141BD4540** p = b;
    HMNode_141BD4540* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141BD4540* node = static_cast<HMNode_141BD4540*>(hm_smem_alloc(sizeof(HMNode_141BD4540), 0xB, g_hm_tag_141BD4540, hm_fnv1a(g_hm_tag_141BD4540), -6, 0));
        if (node) {
            new (node) HMNode_141BD4540(*b, key);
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

struct HMVal_141C04780 {
    unsigned long long f0;
    HMVal_141C04780() : f0(0) {}
};
struct HMNode_141C04780 {
    HMNode_141C04780* next;
    unsigned long long key;
    HMVal_141C04780 val;
    HMNode_141C04780(HMNode_141C04780* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMMap_141C04780 {
    unsigned long long cap;
    HMNode_141C04780** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141C04780& get(const unsigned long long& key);
};
extern const char g_hm_tag_141C04780[];
HMVal_141C04780& HMMap_141C04780::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMNode_141C04780** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMNode_141C04780** p = b;
    HMNode_141C04780* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141C04780* node = static_cast<HMNode_141C04780*>(hm_smem_alloc(sizeof(HMNode_141C04780), 0xB, g_hm_tag_141C04780, hm_fnv1a(g_hm_tag_141C04780), -6, 0));
        if (node) {
            new (node) HMNode_141C04780(*b, key);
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

struct HMVal_141EE1D60 {
    unsigned long long f0;
    HMVal_141EE1D60() : f0(0) {}
};
struct HMNode_141EE1D60 {
    HMNode_141EE1D60* next;
    unsigned long long key;
    HMVal_141EE1D60 val;
    HMNode_141EE1D60(HMNode_141EE1D60* n, const unsigned long long& k) : next(n), key(k), val() {}
};
struct HMMap_141EE1D60 {
    unsigned long long cap;
    HMNode_141EE1D60** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141EE1D60& get(const unsigned long long& key);
};
extern const char g_hm_tag_141EE1D60[];
HMVal_141EE1D60& HMMap_141EE1D60::get(const unsigned long long& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned long long k = key;
    HMNode_141EE1D60** b = &buckets[hm_fmix64(k) & (cap - 1)];
    HMNode_141EE1D60** p = b;
    HMNode_141EE1D60* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141EE1D60* node = static_cast<HMNode_141EE1D60*>(hm_smem_alloc(sizeof(HMNode_141EE1D60), 0xB, g_hm_tag_141EE1D60, hm_fnv1a(g_hm_tag_141EE1D60), -6, 0));
        if (node) {
            new (node) HMNode_141EE1D60(*b, key);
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

struct HMVal_141F78780 {
    unsigned long long f0;
    HMVal_141F78780() : f0(0) {}
};
struct HMNode_141F78780 {
    HMNode_141F78780* next;
    unsigned int key;
    HMVal_141F78780 val;
    HMNode_141F78780(HMNode_141F78780* n, const unsigned int& k) : next(n), key(k), val() {}
};
struct HMMap_141F78780 {
    unsigned long long cap;
    HMNode_141F78780** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long new_cap);
    HMVal_141F78780& get(const unsigned int& key);
};
extern const char g_hm_tag_141F78780[];
HMVal_141F78780& HMMap_141F78780::get(const unsigned int& key) {
    if (!buckets) {
        rehash(cap);
    }
    unsigned int k = key;
    HMNode_141F78780** b = &buckets[hm_fmix32_in_64(k) & (cap - 1)];
    HMNode_141F78780** p = b;
    HMNode_141F78780* cur = *b;
    while (cur && k != cur->key) {
        p = &cur->next;
        cur = cur->next;
    }
    if (!*p) {
        HMNode_141F78780* node = static_cast<HMNode_141F78780*>(hm_smem_alloc(sizeof(HMNode_141F78780), 0xB, g_hm_tag_141F78780, hm_fnv1a(g_hm_tag_141F78780), -6, 0));
        if (node) {
            new (node) HMNode_141F78780(*b, key);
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
