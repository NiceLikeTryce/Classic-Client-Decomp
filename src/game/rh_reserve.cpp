
namespace wow {
extern const char g_rh_file[];
extern void* s_mem_alloc_r(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_r(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_g(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
static __forceinline unsigned long long fmix64_rh(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

struct RhResNode_u64 { RhResNode_u64* next; unsigned long long key; };
struct RhResTbl_u64 { unsigned long long bucket_count; RhResNode_u64** buckets; unsigned long long count; float load_factor; };
// match: 0x14036C400 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14036C400(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14037C820 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14037C820(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x140385070 (543 bytes, RhHashTable::Reserve<u64>)
void sub_140385070(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x140395E70 (543 bytes, RhHashTable::Reserve<u64>)
void sub_140395E70(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14049B0F0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14049B0F0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1404C1B20 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1404C1B20(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1404C6720 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1404C6720(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1405C0A60 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1405C0A60(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x140617DC0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_140617DC0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14086DC50 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14086DC50(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1408C6DC0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1408C6DC0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1408C6FE0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1408C6FE0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1408C7200 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1408C7200(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1408C7420 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1408C7420(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1408DDC80 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1408DDC80(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1408DE080 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1408DE080(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14096AD50 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14096AD50(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1414F24F0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1414F24F0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14166C010 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14166C010(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14168D7C0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14168D7C0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x14176E080 (543 bytes, RhHashTable::Reserve<u64>)
void sub_14176E080(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141933470 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141933470(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141933690 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141933690(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141A5C640 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141A5C640(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141A5C860 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141A5C860(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141A5CE40 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141A5CE40(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141BE78C0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141BE78C0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141BE7AE0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141BE7AE0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141BE7D00 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141BE7D00(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141BE7F20 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141BE7F20(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141BE8140 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141BE8140(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141C2ABE0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141C2ABE0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141C30100 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141C30100(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141C59520 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141C59520(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141E9E400 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141E9E400(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141EE2950 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141EE2950(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141EE2B70 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141EE2B70(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141F33260 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141F33260(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141F33480 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141F33480(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x141F63640 (543 bytes, RhHashTable::Reserve<u64>)
void sub_141F63640(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1421E3A10 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1421E3A10(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x1421E3C30 (543 bytes, RhHashTable::Reserve<u64>)
void sub_1421E3C30(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

// match: 0x142455DB0 (543 bytes, RhHashTable::Reserve<u64>)
void sub_142455DB0(RhResTbl_u64* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhResNode_u64** new_buckets = static_cast<RhResNode_u64**>(s_mem_alloc_r(nb * sizeof(RhResNode_u64*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhResNode_u64* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);
                    RhResNode_u64* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}

} // namespace wow
