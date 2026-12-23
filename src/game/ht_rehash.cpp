// Auto-matched 530B/520B hash-table rehash functions (Battle.net / engine maps)
namespace wow {
extern void* s_alloc(unsigned long long size, unsigned int kind, const char* file, unsigned int tag, int line, unsigned int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_buckets_file[];

static inline unsigned long long ht_murmur64_full(unsigned long long h) {
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdull;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ull;
    h ^= h >> 33;
    return h;
}
static inline unsigned long long ht_murmur64_u32(unsigned long long h) {
    h *= 0xff51afd7ed558ccdull;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ull;
    h ^= h >> 33;
    return h;
}
static inline unsigned int ht_fnv1a_32(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
static inline unsigned int ht_fnv1a_16(const unsigned char* p) {
    unsigned int h = 0x811c9dc5u;
    for (int i = 0; i < 16; ++i) {
        h = (static_cast<unsigned int>(p[i]) ^ h) * 0x1000193u;
    }
    return h;
}

struct HtNode_sub_1402498E0 {
    HtNode_sub_1402498E0* next;
    int key;
};
struct HtMap_sub_1402498E0 {
    unsigned long long cap;
    HtNode_sub_1402498E0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1402498E0(HtMap_sub_1402498E0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1402498E0** new_buckets = static_cast<HtNode_sub_1402498E0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1402498E0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1402498E0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1402498E0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1405C0650 {
    HtNode_sub_1405C0650* next;
    int key;
};
struct HtMap_sub_1405C0650 {
    unsigned long long cap;
    HtNode_sub_1405C0650** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1405C0650(HtMap_sub_1405C0650* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1405C0650** new_buckets = static_cast<HtNode_sub_1405C0650**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1405C0650*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1405C0650* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1405C0650* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1405F5150 {
    HtNode_sub_1405F5150* next;
    int key;
};
struct HtMap_sub_1405F5150 {
    unsigned long long cap;
    HtNode_sub_1405F5150** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1405F5150(HtMap_sub_1405F5150* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1405F5150** new_buckets = static_cast<HtNode_sub_1405F5150**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1405F5150*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1405F5150* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1405F5150* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140602C90 {
    HtNode_sub_140602C90* next;
    int key;
};
struct HtMap_sub_140602C90 {
    unsigned long long cap;
    HtNode_sub_140602C90** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140602C90(HtMap_sub_140602C90* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140602C90** new_buckets = static_cast<HtNode_sub_140602C90**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140602C90*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140602C90* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140602C90* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406E9FE0 {
    HtNode_sub_1406E9FE0* next;
    int key;
};
struct HtMap_sub_1406E9FE0 {
    unsigned long long cap;
    HtNode_sub_1406E9FE0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406E9FE0(HtMap_sub_1406E9FE0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406E9FE0** new_buckets = static_cast<HtNode_sub_1406E9FE0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406E9FE0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406E9FE0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406E9FE0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EA200 {
    HtNode_sub_1406EA200* next;
    int key;
};
struct HtMap_sub_1406EA200 {
    unsigned long long cap;
    HtNode_sub_1406EA200** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EA200(HtMap_sub_1406EA200* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EA200** new_buckets = static_cast<HtNode_sub_1406EA200**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EA200*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EA200* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EA200* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EA420 {
    HtNode_sub_1406EA420* next;
    int key;
};
struct HtMap_sub_1406EA420 {
    unsigned long long cap;
    HtNode_sub_1406EA420** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EA420(HtMap_sub_1406EA420* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EA420** new_buckets = static_cast<HtNode_sub_1406EA420**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EA420*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EA420* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EA420* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EA640 {
    HtNode_sub_1406EA640* next;
    int key;
};
struct HtMap_sub_1406EA640 {
    unsigned long long cap;
    HtNode_sub_1406EA640** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EA640(HtMap_sub_1406EA640* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EA640** new_buckets = static_cast<HtNode_sub_1406EA640**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EA640*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EA640* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EA640* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EA860 {
    HtNode_sub_1406EA860* next;
    int key;
};
struct HtMap_sub_1406EA860 {
    unsigned long long cap;
    HtNode_sub_1406EA860** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EA860(HtMap_sub_1406EA860* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EA860** new_buckets = static_cast<HtNode_sub_1406EA860**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EA860*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EA860* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EA860* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EAA80 {
    HtNode_sub_1406EAA80* next;
    int key;
};
struct HtMap_sub_1406EAA80 {
    unsigned long long cap;
    HtNode_sub_1406EAA80** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EAA80(HtMap_sub_1406EAA80* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EAA80** new_buckets = static_cast<HtNode_sub_1406EAA80**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EAA80*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EAA80* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EAA80* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EACA0 {
    HtNode_sub_1406EACA0* next;
    int key;
};
struct HtMap_sub_1406EACA0 {
    unsigned long long cap;
    HtNode_sub_1406EACA0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EACA0(HtMap_sub_1406EACA0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EACA0** new_buckets = static_cast<HtNode_sub_1406EACA0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EACA0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EACA0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EACA0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EAEC0 {
    HtNode_sub_1406EAEC0* next;
    int key;
};
struct HtMap_sub_1406EAEC0 {
    unsigned long long cap;
    HtNode_sub_1406EAEC0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EAEC0(HtMap_sub_1406EAEC0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EAEC0** new_buckets = static_cast<HtNode_sub_1406EAEC0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EAEC0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EAEC0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EAEC0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EB0E0 {
    HtNode_sub_1406EB0E0* next;
    int key;
};
struct HtMap_sub_1406EB0E0 {
    unsigned long long cap;
    HtNode_sub_1406EB0E0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EB0E0(HtMap_sub_1406EB0E0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EB0E0** new_buckets = static_cast<HtNode_sub_1406EB0E0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EB0E0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EB0E0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EB0E0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EB300 {
    HtNode_sub_1406EB300* next;
    int key;
};
struct HtMap_sub_1406EB300 {
    unsigned long long cap;
    HtNode_sub_1406EB300** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EB300(HtMap_sub_1406EB300* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EB300** new_buckets = static_cast<HtNode_sub_1406EB300**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EB300*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EB300* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EB300* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EB520 {
    HtNode_sub_1406EB520* next;
    int key;
};
struct HtMap_sub_1406EB520 {
    unsigned long long cap;
    HtNode_sub_1406EB520** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EB520(HtMap_sub_1406EB520* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EB520** new_buckets = static_cast<HtNode_sub_1406EB520**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EB520*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EB520* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EB520* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EB740 {
    HtNode_sub_1406EB740* next;
    int key;
};
struct HtMap_sub_1406EB740 {
    unsigned long long cap;
    HtNode_sub_1406EB740** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EB740(HtMap_sub_1406EB740* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EB740** new_buckets = static_cast<HtNode_sub_1406EB740**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EB740*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EB740* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EB740* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EB960 {
    HtNode_sub_1406EB960* next;
    int key;
};
struct HtMap_sub_1406EB960 {
    unsigned long long cap;
    HtNode_sub_1406EB960** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EB960(HtMap_sub_1406EB960* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EB960** new_buckets = static_cast<HtNode_sub_1406EB960**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EB960*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EB960* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406EB960* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406F3600 {
    HtNode_sub_1406F3600* next;
    int key;
};
struct HtMap_sub_1406F3600 {
    unsigned long long cap;
    HtNode_sub_1406F3600** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406F3600(HtMap_sub_1406F3600* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406F3600** new_buckets = static_cast<HtNode_sub_1406F3600**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406F3600*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406F3600* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1406F3600* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140709C70 {
    HtNode_sub_140709C70* next;
    int key;
};
struct HtMap_sub_140709C70 {
    unsigned long long cap;
    HtNode_sub_140709C70** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140709C70(HtMap_sub_140709C70* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140709C70** new_buckets = static_cast<HtNode_sub_140709C70**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140709C70*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140709C70* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140709C70* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140709E90 {
    HtNode_sub_140709E90* next;
    int key;
};
struct HtMap_sub_140709E90 {
    unsigned long long cap;
    HtNode_sub_140709E90** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140709E90(HtMap_sub_140709E90* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140709E90** new_buckets = static_cast<HtNode_sub_140709E90**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140709E90*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140709E90* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140709E90* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140857FE0 {
    HtNode_sub_140857FE0* next;
    int key;
};
struct HtMap_sub_140857FE0 {
    unsigned long long cap;
    HtNode_sub_140857FE0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140857FE0(HtMap_sub_140857FE0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140857FE0** new_buckets = static_cast<HtNode_sub_140857FE0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140857FE0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140857FE0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140857FE0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140858200 {
    HtNode_sub_140858200* next;
    int key;
};
struct HtMap_sub_140858200 {
    unsigned long long cap;
    HtNode_sub_140858200** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140858200(HtMap_sub_140858200* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140858200** new_buckets = static_cast<HtNode_sub_140858200**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140858200*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140858200* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140858200* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14086D630 {
    HtNode_sub_14086D630* next;
    int key;
};
struct HtMap_sub_14086D630 {
    unsigned long long cap;
    HtNode_sub_14086D630** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14086D630(HtMap_sub_14086D630* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14086D630** new_buckets = static_cast<HtNode_sub_14086D630**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14086D630*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14086D630* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14086D630* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14086D850 {
    HtNode_sub_14086D850* next;
    int key;
};
struct HtMap_sub_14086D850 {
    unsigned long long cap;
    HtNode_sub_14086D850** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14086D850(HtMap_sub_14086D850* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14086D850** new_buckets = static_cast<HtNode_sub_14086D850**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14086D850*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14086D850* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14086D850* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140887850 {
    HtNode_sub_140887850* next;
    int key;
};
struct HtMap_sub_140887850 {
    unsigned long long cap;
    HtNode_sub_140887850** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140887850(HtMap_sub_140887850* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140887850** new_buckets = static_cast<HtNode_sub_140887850**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140887850*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140887850* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140887850* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1408F53F0 {
    HtNode_sub_1408F53F0* next;
    int key;
};
struct HtMap_sub_1408F53F0 {
    unsigned long long cap;
    HtNode_sub_1408F53F0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1408F53F0(HtMap_sub_1408F53F0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1408F53F0** new_buckets = static_cast<HtNode_sub_1408F53F0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1408F53F0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1408F53F0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1408F53F0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140A06DB0 {
    HtNode_sub_140A06DB0* next;
    int key;
};
struct HtMap_sub_140A06DB0 {
    unsigned long long cap;
    HtNode_sub_140A06DB0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140A06DB0(HtMap_sub_140A06DB0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140A06DB0** new_buckets = static_cast<HtNode_sub_140A06DB0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140A06DB0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140A06DB0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140A06DB0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_140A06FD0 {
    HtNode_sub_140A06FD0* next;
    int key;
};
struct HtMap_sub_140A06FD0 {
    unsigned long long cap;
    HtNode_sub_140A06FD0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_140A06FD0(HtMap_sub_140A06FD0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_140A06FD0** new_buckets = static_cast<HtNode_sub_140A06FD0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_140A06FD0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_140A06FD0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_140A06FD0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14110AC60 {
    HtNode_sub_14110AC60* next;
    int key;
};
struct HtMap_sub_14110AC60 {
    unsigned long long cap;
    HtNode_sub_14110AC60** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14110AC60(HtMap_sub_14110AC60* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14110AC60** new_buckets = static_cast<HtNode_sub_14110AC60**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14110AC60*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14110AC60* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14110AC60* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1411170B0 {
    HtNode_sub_1411170B0* next;
    int key;
};
struct HtMap_sub_1411170B0 {
    unsigned long long cap;
    HtNode_sub_1411170B0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1411170B0(HtMap_sub_1411170B0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1411170B0** new_buckets = static_cast<HtNode_sub_1411170B0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1411170B0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1411170B0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1411170B0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141180E50 {
    HtNode_sub_141180E50* next;
    int key;
};
struct HtMap_sub_141180E50 {
    unsigned long long cap;
    HtNode_sub_141180E50** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141180E50(HtMap_sub_141180E50* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141180E50** new_buckets = static_cast<HtNode_sub_141180E50**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141180E50*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141180E50* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141180E50* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14138AFE0 {
    HtNode_sub_14138AFE0* next;
    int key;
};
struct HtMap_sub_14138AFE0 {
    unsigned long long cap;
    HtNode_sub_14138AFE0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14138AFE0(HtMap_sub_14138AFE0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14138AFE0** new_buckets = static_cast<HtNode_sub_14138AFE0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14138AFE0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14138AFE0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14138AFE0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14138B200 {
    HtNode_sub_14138B200* next;
    int key;
};
struct HtMap_sub_14138B200 {
    unsigned long long cap;
    HtNode_sub_14138B200** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14138B200(HtMap_sub_14138B200* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14138B200** new_buckets = static_cast<HtNode_sub_14138B200**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14138B200*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14138B200* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14138B200* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14138B420 {
    HtNode_sub_14138B420* next;
    int key;
};
struct HtMap_sub_14138B420 {
    unsigned long long cap;
    HtNode_sub_14138B420** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14138B420(HtMap_sub_14138B420* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14138B420** new_buckets = static_cast<HtNode_sub_14138B420**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14138B420*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14138B420* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14138B420* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1413BD5E0 {
    HtNode_sub_1413BD5E0* next;
    int key;
};
struct HtMap_sub_1413BD5E0 {
    unsigned long long cap;
    HtNode_sub_1413BD5E0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1413BD5E0(HtMap_sub_1413BD5E0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1413BD5E0** new_buckets = static_cast<HtNode_sub_1413BD5E0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1413BD5E0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1413BD5E0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1413BD5E0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1413F9410 {
    HtNode_sub_1413F9410* next;
    int key;
};
struct HtMap_sub_1413F9410 {
    unsigned long long cap;
    HtNode_sub_1413F9410** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1413F9410(HtMap_sub_1413F9410* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1413F9410** new_buckets = static_cast<HtNode_sub_1413F9410**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1413F9410*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1413F9410* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1413F9410* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1414D33F0 {
    HtNode_sub_1414D33F0* next;
    int key;
};
struct HtMap_sub_1414D33F0 {
    unsigned long long cap;
    HtNode_sub_1414D33F0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1414D33F0(HtMap_sub_1414D33F0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1414D33F0** new_buckets = static_cast<HtNode_sub_1414D33F0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1414D33F0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1414D33F0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1414D33F0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1414D3610 {
    HtNode_sub_1414D3610* next;
    int key;
};
struct HtMap_sub_1414D3610 {
    unsigned long long cap;
    HtNode_sub_1414D3610** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1414D3610(HtMap_sub_1414D3610* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1414D3610** new_buckets = static_cast<HtNode_sub_1414D3610**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1414D3610*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1414D3610* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1414D3610* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14154A390 {
    HtNode_sub_14154A390* next;
    int key;
};
struct HtMap_sub_14154A390 {
    unsigned long long cap;
    HtNode_sub_14154A390** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14154A390(HtMap_sub_14154A390* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14154A390** new_buckets = static_cast<HtNode_sub_14154A390**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14154A390*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14154A390* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14154A390* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14156F320 {
    HtNode_sub_14156F320* next;
    int key;
};
struct HtMap_sub_14156F320 {
    unsigned long long cap;
    HtNode_sub_14156F320** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14156F320(HtMap_sub_14156F320* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14156F320** new_buckets = static_cast<HtNode_sub_14156F320**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14156F320*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14156F320* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14156F320* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1415F4C80 {
    HtNode_sub_1415F4C80* next;
    int key;
};
struct HtMap_sub_1415F4C80 {
    unsigned long long cap;
    HtNode_sub_1415F4C80** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1415F4C80(HtMap_sub_1415F4C80* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1415F4C80** new_buckets = static_cast<HtNode_sub_1415F4C80**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1415F4C80*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1415F4C80* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1415F4C80* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141664490 {
    HtNode_sub_141664490* next;
    int key;
};
struct HtMap_sub_141664490 {
    unsigned long long cap;
    HtNode_sub_141664490** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141664490(HtMap_sub_141664490* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141664490** new_buckets = static_cast<HtNode_sub_141664490**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141664490*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141664490* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141664490* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1416646B0 {
    HtNode_sub_1416646B0* next;
    int key;
};
struct HtMap_sub_1416646B0 {
    unsigned long long cap;
    HtNode_sub_1416646B0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1416646B0(HtMap_sub_1416646B0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1416646B0** new_buckets = static_cast<HtNode_sub_1416646B0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1416646B0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1416646B0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1416646B0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14168D3B0 {
    HtNode_sub_14168D3B0* next;
    int key;
};
struct HtMap_sub_14168D3B0 {
    unsigned long long cap;
    HtNode_sub_14168D3B0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14168D3B0(HtMap_sub_14168D3B0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14168D3B0** new_buckets = static_cast<HtNode_sub_14168D3B0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14168D3B0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14168D3B0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14168D3B0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1416AC350 {
    HtNode_sub_1416AC350* next;
    int key;
};
struct HtMap_sub_1416AC350 {
    unsigned long long cap;
    HtNode_sub_1416AC350** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1416AC350(HtMap_sub_1416AC350* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1416AC350** new_buckets = static_cast<HtNode_sub_1416AC350**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1416AC350*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1416AC350* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1416AC350* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1416F7990 {
    HtNode_sub_1416F7990* next;
    int key;
};
struct HtMap_sub_1416F7990 {
    unsigned long long cap;
    HtNode_sub_1416F7990** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1416F7990(HtMap_sub_1416F7990* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1416F7990** new_buckets = static_cast<HtNode_sub_1416F7990**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1416F7990*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1416F7990* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1416F7990* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141762290 {
    HtNode_sub_141762290* next;
    int key;
};
struct HtMap_sub_141762290 {
    unsigned long long cap;
    HtNode_sub_141762290** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141762290(HtMap_sub_141762290* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141762290** new_buckets = static_cast<HtNode_sub_141762290**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141762290*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141762290* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141762290* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14189F1E0 {
    HtNode_sub_14189F1E0* next;
    int key;
};
struct HtMap_sub_14189F1E0 {
    unsigned long long cap;
    HtNode_sub_14189F1E0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14189F1E0(HtMap_sub_14189F1E0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14189F1E0** new_buckets = static_cast<HtNode_sub_14189F1E0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14189F1E0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14189F1E0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14189F1E0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_14189F400 {
    HtNode_sub_14189F400* next;
    int key;
};
struct HtMap_sub_14189F400 {
    unsigned long long cap;
    HtNode_sub_14189F400** buckets;
    unsigned long long count;
    float max_load;
};
void sub_14189F400(HtMap_sub_14189F400* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_14189F400** new_buckets = static_cast<HtNode_sub_14189F400**>(
        s_alloc(new_cap * sizeof(HtNode_sub_14189F400*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_14189F400* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_14189F400* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1418C8EB0 {
    HtNode_sub_1418C8EB0* next;
    int key;
};
struct HtMap_sub_1418C8EB0 {
    unsigned long long cap;
    HtNode_sub_1418C8EB0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1418C8EB0(HtMap_sub_1418C8EB0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1418C8EB0** new_buckets = static_cast<HtNode_sub_1418C8EB0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1418C8EB0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1418C8EB0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1418C8EB0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1418D6F60 {
    HtNode_sub_1418D6F60* next;
    int key;
};
struct HtMap_sub_1418D6F60 {
    unsigned long long cap;
    HtNode_sub_1418D6F60** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1418D6F60(HtMap_sub_1418D6F60* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1418D6F60** new_buckets = static_cast<HtNode_sub_1418D6F60**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1418D6F60*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1418D6F60* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1418D6F60* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141933030 {
    HtNode_sub_141933030* next;
    int key;
};
struct HtMap_sub_141933030 {
    unsigned long long cap;
    HtNode_sub_141933030** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141933030(HtMap_sub_141933030* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141933030** new_buckets = static_cast<HtNode_sub_141933030**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141933030*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141933030* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141933030* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141933250 {
    HtNode_sub_141933250* next;
    int key;
};
struct HtMap_sub_141933250 {
    unsigned long long cap;
    HtNode_sub_141933250** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141933250(HtMap_sub_141933250* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141933250** new_buckets = static_cast<HtNode_sub_141933250**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141933250*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141933250* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141933250* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141943040 {
    HtNode_sub_141943040* next;
    int key;
};
struct HtMap_sub_141943040 {
    unsigned long long cap;
    HtNode_sub_141943040** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141943040(HtMap_sub_141943040* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141943040** new_buckets = static_cast<HtNode_sub_141943040**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141943040*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141943040* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141943040* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141943260 {
    HtNode_sub_141943260* next;
    int key;
};
struct HtMap_sub_141943260 {
    unsigned long long cap;
    HtNode_sub_141943260** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141943260(HtMap_sub_141943260* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141943260** new_buckets = static_cast<HtNode_sub_141943260**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141943260*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141943260* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141943260* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141943480 {
    HtNode_sub_141943480* next;
    int key;
};
struct HtMap_sub_141943480 {
    unsigned long long cap;
    HtNode_sub_141943480** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141943480(HtMap_sub_141943480* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141943480** new_buckets = static_cast<HtNode_sub_141943480**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141943480*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141943480* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141943480* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1419457F0 {
    HtNode_sub_1419457F0* next;
    int key;
};
struct HtMap_sub_1419457F0 {
    unsigned long long cap;
    HtNode_sub_1419457F0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1419457F0(HtMap_sub_1419457F0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1419457F0** new_buckets = static_cast<HtNode_sub_1419457F0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1419457F0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1419457F0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_1419457F0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141945A10 {
    HtNode_sub_141945A10* next;
    int key;
};
struct HtMap_sub_141945A10 {
    unsigned long long cap;
    HtNode_sub_141945A10** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141945A10(HtMap_sub_141945A10* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141945A10** new_buckets = static_cast<HtNode_sub_141945A10**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141945A10*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141945A10* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141945A10* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141BAC280 {
    HtNode_sub_141BAC280* next;
    int key;
};
struct HtMap_sub_141BAC280 {
    unsigned long long cap;
    HtNode_sub_141BAC280** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141BAC280(HtMap_sub_141BAC280* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141BAC280** new_buckets = static_cast<HtNode_sub_141BAC280**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141BAC280*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141BAC280* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141BAC280* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141BBE910 {
    HtNode_sub_141BBE910* next;
    int key;
};
struct HtMap_sub_141BBE910 {
    unsigned long long cap;
    HtNode_sub_141BBE910** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141BBE910(HtMap_sub_141BBE910* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141BBE910** new_buckets = static_cast<HtNode_sub_141BBE910**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141BBE910*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141BBE910* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141BBE910* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141BBEB30 {
    HtNode_sub_141BBEB30* next;
    int key;
};
struct HtMap_sub_141BBEB30 {
    unsigned long long cap;
    HtNode_sub_141BBEB30** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141BBEB30(HtMap_sub_141BBEB30* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141BBEB30** new_buckets = static_cast<HtNode_sub_141BBEB30**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141BBEB30*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141BBEB30* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141BBEB30* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141BBEF70 {
    HtNode_sub_141BBEF70* next;
    int key;
};
struct HtMap_sub_141BBEF70 {
    unsigned long long cap;
    HtNode_sub_141BBEF70** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141BBEF70(HtMap_sub_141BBEF70* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141BBEF70** new_buckets = static_cast<HtNode_sub_141BBEF70**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141BBEF70*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141BBEF70* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141BBEF70* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141BC07E0 {
    HtNode_sub_141BC07E0* next;
    int key;
};
struct HtMap_sub_141BC07E0 {
    unsigned long long cap;
    HtNode_sub_141BC07E0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141BC07E0(HtMap_sub_141BC07E0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141BC07E0** new_buckets = static_cast<HtNode_sub_141BC07E0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141BC07E0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141BC07E0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141BC07E0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141BC7440 {
    HtNode_sub_141BC7440* next;
    int key;
};
struct HtMap_sub_141BC7440 {
    unsigned long long cap;
    HtNode_sub_141BC7440** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141BC7440(HtMap_sub_141BC7440* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141BC7440** new_buckets = static_cast<HtNode_sub_141BC7440**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141BC7440*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141BC7440* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141BC7440* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C0FBD0 {
    HtNode_sub_141C0FBD0* next;
    int key;
};
struct HtMap_sub_141C0FBD0 {
    unsigned long long cap;
    HtNode_sub_141C0FBD0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C0FBD0(HtMap_sub_141C0FBD0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C0FBD0** new_buckets = static_cast<HtNode_sub_141C0FBD0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C0FBD0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C0FBD0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C0FBD0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C0FDF0 {
    HtNode_sub_141C0FDF0* next;
    int key;
};
struct HtMap_sub_141C0FDF0 {
    unsigned long long cap;
    HtNode_sub_141C0FDF0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C0FDF0(HtMap_sub_141C0FDF0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C0FDF0** new_buckets = static_cast<HtNode_sub_141C0FDF0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C0FDF0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C0FDF0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C0FDF0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C10010 {
    HtNode_sub_141C10010* next;
    int key;
};
struct HtMap_sub_141C10010 {
    unsigned long long cap;
    HtNode_sub_141C10010** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C10010(HtMap_sub_141C10010* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C10010** new_buckets = static_cast<HtNode_sub_141C10010**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C10010*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C10010* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C10010* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C18D60 {
    HtNode_sub_141C18D60* next;
    int key;
};
struct HtMap_sub_141C18D60 {
    unsigned long long cap;
    HtNode_sub_141C18D60** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C18D60(HtMap_sub_141C18D60* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C18D60** new_buckets = static_cast<HtNode_sub_141C18D60**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C18D60*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C18D60* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C18D60* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C28160 {
    HtNode_sub_141C28160* next;
    int key;
};
struct HtMap_sub_141C28160 {
    unsigned long long cap;
    HtNode_sub_141C28160** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C28160(HtMap_sub_141C28160* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C28160** new_buckets = static_cast<HtNode_sub_141C28160**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C28160*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C28160* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C28160* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C28380 {
    HtNode_sub_141C28380* next;
    int key;
};
struct HtMap_sub_141C28380 {
    unsigned long long cap;
    HtNode_sub_141C28380** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C28380(HtMap_sub_141C28380* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C28380** new_buckets = static_cast<HtNode_sub_141C28380**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C28380*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C28380* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C28380* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C285A0 {
    HtNode_sub_141C285A0* next;
    int key;
};
struct HtMap_sub_141C285A0 {
    unsigned long long cap;
    HtNode_sub_141C285A0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C285A0(HtMap_sub_141C285A0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C285A0** new_buckets = static_cast<HtNode_sub_141C285A0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C285A0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C285A0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C285A0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C287C0 {
    HtNode_sub_141C287C0* next;
    int key;
};
struct HtMap_sub_141C287C0 {
    unsigned long long cap;
    HtNode_sub_141C287C0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C287C0(HtMap_sub_141C287C0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C287C0** new_buckets = static_cast<HtNode_sub_141C287C0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C287C0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C287C0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C287C0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C289E0 {
    HtNode_sub_141C289E0* next;
    int key;
};
struct HtMap_sub_141C289E0 {
    unsigned long long cap;
    HtNode_sub_141C289E0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C289E0(HtMap_sub_141C289E0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C289E0** new_buckets = static_cast<HtNode_sub_141C289E0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C289E0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C289E0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C289E0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C28C00 {
    HtNode_sub_141C28C00* next;
    int key;
};
struct HtMap_sub_141C28C00 {
    unsigned long long cap;
    HtNode_sub_141C28C00** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C28C00(HtMap_sub_141C28C00* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C28C00** new_buckets = static_cast<HtNode_sub_141C28C00**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C28C00*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C28C00* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C28C00* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C28E20 {
    HtNode_sub_141C28E20* next;
    int key;
};
struct HtMap_sub_141C28E20 {
    unsigned long long cap;
    HtNode_sub_141C28E20** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C28E20(HtMap_sub_141C28E20* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C28E20** new_buckets = static_cast<HtNode_sub_141C28E20**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C28E20*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C28E20* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C28E20* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C29040 {
    HtNode_sub_141C29040* next;
    int key;
};
struct HtMap_sub_141C29040 {
    unsigned long long cap;
    HtNode_sub_141C29040** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C29040(HtMap_sub_141C29040* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C29040** new_buckets = static_cast<HtNode_sub_141C29040**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C29040*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C29040* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C29040* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C29260 {
    HtNode_sub_141C29260* next;
    int key;
};
struct HtMap_sub_141C29260 {
    unsigned long long cap;
    HtNode_sub_141C29260** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C29260(HtMap_sub_141C29260* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C29260** new_buckets = static_cast<HtNode_sub_141C29260**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C29260*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C29260* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C29260* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C29480 {
    HtNode_sub_141C29480* next;
    int key;
};
struct HtMap_sub_141C29480 {
    unsigned long long cap;
    HtNode_sub_141C29480** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C29480(HtMap_sub_141C29480* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C29480** new_buckets = static_cast<HtNode_sub_141C29480**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C29480*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C29480* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C29480* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C296A0 {
    HtNode_sub_141C296A0* next;
    int key;
};
struct HtMap_sub_141C296A0 {
    unsigned long long cap;
    HtNode_sub_141C296A0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C296A0(HtMap_sub_141C296A0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C296A0** new_buckets = static_cast<HtNode_sub_141C296A0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C296A0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C296A0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C296A0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C298C0 {
    HtNode_sub_141C298C0* next;
    int key;
};
struct HtMap_sub_141C298C0 {
    unsigned long long cap;
    HtNode_sub_141C298C0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C298C0(HtMap_sub_141C298C0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C298C0** new_buckets = static_cast<HtNode_sub_141C298C0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C298C0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C298C0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C298C0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C29AE0 {
    HtNode_sub_141C29AE0* next;
    int key;
};
struct HtMap_sub_141C29AE0 {
    unsigned long long cap;
    HtNode_sub_141C29AE0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C29AE0(HtMap_sub_141C29AE0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C29AE0** new_buckets = static_cast<HtNode_sub_141C29AE0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C29AE0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C29AE0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C29AE0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C29D00 {
    HtNode_sub_141C29D00* next;
    int key;
};
struct HtMap_sub_141C29D00 {
    unsigned long long cap;
    HtNode_sub_141C29D00** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C29D00(HtMap_sub_141C29D00* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C29D00** new_buckets = static_cast<HtNode_sub_141C29D00**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C29D00*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C29D00* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C29D00* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C29F20 {
    HtNode_sub_141C29F20* next;
    int key;
};
struct HtMap_sub_141C29F20 {
    unsigned long long cap;
    HtNode_sub_141C29F20** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C29F20(HtMap_sub_141C29F20* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C29F20** new_buckets = static_cast<HtNode_sub_141C29F20**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C29F20*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C29F20* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C29F20* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C2A140 {
    HtNode_sub_141C2A140* next;
    int key;
};
struct HtMap_sub_141C2A140 {
    unsigned long long cap;
    HtNode_sub_141C2A140** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C2A140(HtMap_sub_141C2A140* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C2A140** new_buckets = static_cast<HtNode_sub_141C2A140**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C2A140*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C2A140* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C2A140* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C2A360 {
    HtNode_sub_141C2A360* next;
    int key;
};
struct HtMap_sub_141C2A360 {
    unsigned long long cap;
    HtNode_sub_141C2A360** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C2A360(HtMap_sub_141C2A360* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C2A360** new_buckets = static_cast<HtNode_sub_141C2A360**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C2A360*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C2A360* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C2A360* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C2A580 {
    HtNode_sub_141C2A580* next;
    int key;
};
struct HtMap_sub_141C2A580 {
    unsigned long long cap;
    HtNode_sub_141C2A580** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C2A580(HtMap_sub_141C2A580* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C2A580** new_buckets = static_cast<HtNode_sub_141C2A580**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C2A580*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C2A580* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C2A580* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C2A7A0 {
    HtNode_sub_141C2A7A0* next;
    int key;
};
struct HtMap_sub_141C2A7A0 {
    unsigned long long cap;
    HtNode_sub_141C2A7A0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C2A7A0(HtMap_sub_141C2A7A0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C2A7A0** new_buckets = static_cast<HtNode_sub_141C2A7A0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C2A7A0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C2A7A0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C2A7A0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141C2A9C0 {
    HtNode_sub_141C2A9C0* next;
    int key;
};
struct HtMap_sub_141C2A9C0 {
    unsigned long long cap;
    HtNode_sub_141C2A9C0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141C2A9C0(HtMap_sub_141C2A9C0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141C2A9C0** new_buckets = static_cast<HtNode_sub_141C2A9C0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141C2A9C0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141C2A9C0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141C2A9C0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

// --- Key-type variants ---

struct HtNode_sub_1404C6940 {
    HtNode_sub_1404C6940* next;
    unsigned long long key;
};
struct HtMap_sub_1404C6940 {
    unsigned long long cap;
    HtNode_sub_1404C6940** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1404C6940(HtMap_sub_1404C6940* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1404C6940** new_buckets = static_cast<HtNode_sub_1404C6940**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1404C6940*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1404C6940* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_full(n->key)) & (new_cap - 1);
                HtNode_sub_1404C6940* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1419338B0 {
    HtNode_sub_1419338B0* next;
    unsigned long long key;
};
struct HtMap_sub_1419338B0 {
    unsigned long long cap;
    HtNode_sub_1419338B0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1419338B0(HtMap_sub_1419338B0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1419338B0** new_buckets = static_cast<HtNode_sub_1419338B0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1419338B0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1419338B0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_full(n->key)) & (new_cap - 1);
                HtNode_sub_1419338B0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_142546210 {
    HtNode_sub_142546210* next;
    unsigned long long key;
};
struct HtMap_sub_142546210 {
    unsigned long long cap;
    HtNode_sub_142546210** buckets;
    unsigned long long count;
    float max_load;
};
void sub_142546210(HtMap_sub_142546210* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_142546210** new_buckets = static_cast<HtNode_sub_142546210**>(
        s_alloc(new_cap * sizeof(HtNode_sub_142546210*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_142546210* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_full(n->key)) & (new_cap - 1);
                HtNode_sub_142546210* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141F746A0 {
    HtNode_sub_141F746A0* next;
    unsigned short key;
};
struct HtMap_sub_141F746A0 {
    unsigned long long cap;
    HtNode_sub_141F746A0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141F746A0(HtMap_sub_141F746A0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141F746A0** new_buckets = static_cast<HtNode_sub_141F746A0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141F746A0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141F746A0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_u32(static_cast<unsigned long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141F746A0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_141F7FAA0 {
    HtNode_sub_141F7FAA0* next;
    unsigned short key;
};
struct HtMap_sub_141F7FAA0 {
    unsigned long long cap;
    HtNode_sub_141F7FAA0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141F7FAA0(HtMap_sub_141F7FAA0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141F7FAA0** new_buckets = static_cast<HtNode_sub_141F7FAA0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141F7FAA0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141F7FAA0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_u32(static_cast<unsigned long long>(n->key))) & (new_cap - 1);
                HtNode_sub_141F7FAA0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1412A2B50 {
    HtNode_sub_1412A2B50* next;
    signed char key;
};
struct HtMap_sub_1412A2B50 {
    unsigned long long cap;
    HtNode_sub_1412A2B50** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1412A2B50(HtMap_sub_1412A2B50* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1412A2B50** new_buckets = static_cast<HtNode_sub_1412A2B50**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1412A2B50*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1412A2B50* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key)))) & (new_cap - 1);
                HtNode_sub_1412A2B50* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1415397B0 {
    HtNode_sub_1415397B0* next;
    signed char key;
};
struct HtMap_sub_1415397B0 {
    unsigned long long cap;
    HtNode_sub_1415397B0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1415397B0(HtMap_sub_1415397B0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1415397B0** new_buckets = static_cast<HtNode_sub_1415397B0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1415397B0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1415397B0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key)))) & (new_cap - 1);
                HtNode_sub_1415397B0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406EBFE0 {
    HtNode_sub_1406EBFE0* next;
    unsigned int k0; unsigned int k1;
};
struct HtMap_sub_1406EBFE0 {
    unsigned long long cap;
    HtNode_sub_1406EBFE0** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406EBFE0(HtMap_sub_1406EBFE0* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406EBFE0** new_buckets = static_cast<HtNode_sub_1406EBFE0**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406EBFE0*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406EBFE0* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (static_cast<unsigned int>((n->k0 << 16) + n->k1)) & (new_cap - 1);
                HtNode_sub_1406EBFE0* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1406FC830 {
    HtNode_sub_1406FC830* next;
    unsigned int k0; unsigned int k1;
};
struct HtMap_sub_1406FC830 {
    unsigned long long cap;
    HtNode_sub_1406FC830** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1406FC830(HtMap_sub_1406FC830* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1406FC830** new_buckets = static_cast<HtNode_sub_1406FC830**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1406FC830*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1406FC830* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (static_cast<unsigned int>((n->k0 << 16) + n->k1)) & (new_cap - 1);
                HtNode_sub_1406FC830* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

// --- Key-type variants ---

struct HtNode_sub_141169E70 {
    HtNode_sub_141169E70* next;
    unsigned char key[16];
};
struct HtMap_sub_141169E70 {
    unsigned long long cap;
    HtNode_sub_141169E70** buckets;
    unsigned long long count;
    float max_load;
};
void sub_141169E70(HtMap_sub_141169E70* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_141169E70** new_buckets = static_cast<HtNode_sub_141169E70**>(
        s_alloc(new_cap * sizeof(HtNode_sub_141169E70*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_141169E70* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_fnv1a_16(n->key)) & (new_cap - 1);
                HtNode_sub_141169E70* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_1419E9F50 {
    HtNode_sub_1419E9F50* next;
    unsigned char key[16];
};
struct HtMap_sub_1419E9F50 {
    unsigned long long cap;
    HtNode_sub_1419E9F50** buckets;
    unsigned long long count;
    float max_load;
};
void sub_1419E9F50(HtMap_sub_1419E9F50* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_1419E9F50** new_buckets = static_cast<HtNode_sub_1419E9F50**>(
        s_alloc(new_cap * sizeof(HtNode_sub_1419E9F50*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_1419E9F50* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_fnv1a_16(n->key)) & (new_cap - 1);
                HtNode_sub_1419E9F50* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

struct HtNode_sub_142226E00 {
    HtNode_sub_142226E00* next;
    unsigned long long k0; int k1;
};
struct HtMap_sub_142226E00 {
    unsigned long long cap;
    HtNode_sub_142226E00** buckets;
    unsigned long long count;
    float max_load;
};
void sub_142226E00(HtMap_sub_142226E00* self, unsigned long long req_cap) {
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_sub_142226E00** new_buckets = static_cast<HtNode_sub_142226E00**>(
        s_alloc(new_cap * sizeof(HtNode_sub_142226E00*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->cap; ++i) {
            HtNode_sub_142226E00* n = self->buckets[i];
            while (n) {
                unsigned long long idx = (ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->k1))) + n->k0 * 0xffffull) & (new_cap - 1);
                HtNode_sub_142226E00* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}

} // namespace wow
