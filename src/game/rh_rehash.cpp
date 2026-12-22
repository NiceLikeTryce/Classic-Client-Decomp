
namespace wow {
extern const char g_rh_file[];
extern void* s_mem_alloc(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_rh(const char* s) {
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
struct RhNode { RhNode* next; };
struct RhTable {
    unsigned long long bucket_count;
    RhNode** buckets;
    unsigned long long size;
    float max_load_factor;
};
}

namespace wow {
void sub_140293560(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_140293770(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_140293980(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_140293B90(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_140293FC0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1402C9AE0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_14036A760(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_14036BFE0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_14036C1F0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_140A06990(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_14142CBB0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1414D3830(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141630260(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1416AC570(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1416C7D00(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1416C7F10(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_14179A0F0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1417F14D0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1418EBA40(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1418EBC50(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1419325E0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1419327F0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141932A00(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141932C10(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141932E20(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1419390B0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141942A10(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141942C20(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141942E30(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1419453D0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1419455E0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_1419470E0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141A5C430(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141ABFCF0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BBDA70(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BBDC80(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BBDE90(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BBE0A0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BE6EE0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BE76A0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BF3FC0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141BF5490(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C06FA0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C0B140(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C0F4D0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C0F6E0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C12BE0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C16E30(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C25820(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C25A30(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C25C40(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C25E50(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26060(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26270(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26480(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26690(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C268A0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26AB0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26CC0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C26ED0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C270E0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C272F0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C27500(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C27710(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C27920(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C27B30(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C27D40(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C27F50(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C33F80(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C35DF0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141C36000(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141E651A0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F2A190(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F32E40(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F33050(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F35640(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F5C000(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F6EC20(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F6EE30(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F6F9D0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_141F78FA0(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
void sub_142542C90(RhTable* self, unsigned long long req) {
    float lf = self->max_load_factor;
    float fsz = static_cast<float>(self->size);
    unsigned long long min_b = static_cast<unsigned long long>(fsz / lf);
    if (fsz > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < req) min_b = req;
    unsigned long long nb = 8;
    while (nb < min_b) nb *= 2;
    if (nb == self->bucket_count && self->buckets) return;
    unsigned int h = fnv1a_rh(g_rh_file);
    RhNode** new_buckets = static_cast<RhNode**>(s_mem_alloc(nb * sizeof(RhNode*), 11, g_rh_file, h, -6, 0));
    for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {
        for (unsigned long long i = 0; i < self->bucket_count; ++i) {
            RhNode* n = self->buckets[i];
            while (n) {
                unsigned long long idx = fmix64_rh(*reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(n) + 0x8)) & (nb - 1);
                RhNode* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }
        }
    }
    s_mem_free(self->buckets, g_rh_file, -6, 0);
    self->buckets = new_buckets;
    self->bucket_count = nb;
}
} // namespace wow
