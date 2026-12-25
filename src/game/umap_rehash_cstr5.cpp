namespace wow {

extern const char g_rh5_file[];
void* rh5_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void rh5_free(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int rh5_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

static __forceinline unsigned long long rh5_cstr_hash(const char* s) {
    unsigned long long h = 0;
    for (; *s; ++s) {
        h = h * 5 + static_cast<long long>(*s);
    }
    return h;
}

struct Rh5Node {
    Rh5Node* next;
    const char* key;
};

struct Rh5Map {
    unsigned long long cap;
    Rh5Node** buckets;
    unsigned long long count;
    float max_load;

    void rehash(unsigned long long req) {
        float ml = max_load;
        float fc = static_cast<float>(count);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) ++min_b;
        if (min_b < req) min_b = req;
        unsigned long long nb = 8;
        while (nb < min_b) nb <<= 1;
        if (nb == cap && buckets != nullptr) return;
        Rh5Node** nbs = static_cast<Rh5Node**>(
            rh5_alloc(nb * sizeof(Rh5Node*), 11u, g_rh5_file, rh5_fnv1a(g_rh5_file), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) nbs[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < cap; ++i) {
                Rh5Node* n = buckets[i];
                while (n) {
                    unsigned long long idx = rh5_cstr_hash(n->key) & (nb - 1);
                    Rh5Node* next = n->next;
                    n->next = nbs[idx];
                    nbs[idx] = n;
                    n = next;
                }
            }
        }
        rh5_free(buckets, g_rh5_file, -6, 0);
        buckets = nbs;
        cap = nb;
    }
};

void (Rh5Map::*pRh5)(unsigned long long) = &Rh5Map::rehash;

} // namespace wow
