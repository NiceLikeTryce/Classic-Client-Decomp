// Auto-generated strict 100.00% exact rehash v4 sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_rh4_file[];
void* rh4_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void rh4_free(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int rh4_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long rh4_fmix64(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ull;
    k ^= k >> 33;
    return k;
}
static __forceinline unsigned long long rh4_fmix_ns(unsigned long long k) {
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ull;
    k ^= k >> 33;
    return k;
}

template <typename KeyT>
struct Rh4N { Rh4N* next; KeyT key; };

template <typename KeyT, bool FullHash, bool EarlyRet, typename Tag>
struct Rh4Map {
    unsigned long long cap;
    Rh4N<KeyT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long req) {
        if constexpr (EarlyRet) {
            float ml = max_load;
            float fc = static_cast<float>(count);
            unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
            if (fc > static_cast<float>(min_b) * ml) ++min_b;
            if (min_b < req) min_b = req;
            unsigned long long nb = 8;
            while (nb < min_b) nb <<= 1;
            if (nb == cap && buckets != nullptr) return;
            Rh4N<KeyT>** nbs = static_cast<Rh4N<KeyT>**>(
                rh4_alloc(nb * sizeof(Rh4N<KeyT>*), 11u, g_rh4_file, rh4_fnv1a(g_rh4_file), -6, 0));
            for (unsigned long long i = 0; i < nb; ++i) nbs[i] = nullptr;
            if (buckets) {
                for (unsigned long long i = 0; i < cap; ++i) {
                    Rh4N<KeyT>* n = buckets[i];
                    while (n) {
                        unsigned long long k = static_cast<unsigned long long>(n->key);
                        unsigned long long idx = (FullHash ? rh4_fmix64(k) : rh4_fmix_ns(k)) & (nb - 1);
                        Rh4N<KeyT>* next = n->next;
                        n->next = nbs[idx];
                        nbs[idx] = n;
                        n = next;
                    }
                }
            }
            rh4_free(buckets, g_rh4_file, -6, 0);
            buckets = nbs;
            cap = nb;
        } else {
            float ml = max_load;
            float fc = static_cast<float>(count);
            unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
            if (fc > static_cast<float>(min_b) * ml) ++min_b;
            if (min_b < req) min_b = req;
            unsigned long long nb = 8;
            while (nb < min_b) nb <<= 1;
            if (nb != cap || !buckets) {
                unsigned int h = rh4_fnv1a(g_rh4_file);
                Rh4N<KeyT>** nbs = static_cast<Rh4N<KeyT>**>(
                    rh4_alloc(nb * sizeof(Rh4N<KeyT>*), 11u, g_rh4_file, h, -6, 0));
                for (unsigned long long i = 0; i < nb; ++i) nbs[i] = nullptr;
                if (buckets) {
                    for (unsigned long long i = 0; i < cap; ++i) {
                        Rh4N<KeyT>* n = buckets[i];
                        while (n) {
                            unsigned long long k = static_cast<unsigned long long>(n->key);
                            unsigned long long idx = (FullHash ? rh4_fmix64(k) : rh4_fmix_ns(k)) & (nb - 1);
                            Rh4N<KeyT>* next = n->next;
                            n->next = nbs[idx];
                            nbs[idx] = n;
                            n = next;
                        }
                    }
                }
                rh4_free(buckets, g_rh4_file, -6, 0);
                buckets = nbs;
                cap = nb;
            }
        }
    }
};

// Explicit strict-verified instantiations:
struct T_000000014022B270 {};
template void Rh4Map<int, true, true, T_000000014022B270>::rehash(unsigned long long);
struct T_0000000140372350 {};
template void Rh4Map<unsigned long long, true, true, T_0000000140372350>::rehash(unsigned long long);
struct T_00000001405F3220 {};
template void Rh4Map<int, true, true, T_00000001405F3220>::rehash(unsigned long long);
struct T_00000001405F3440 {};
template void Rh4Map<int, true, true, T_00000001405F3440>::rehash(unsigned long long);
struct T_00000001406EBB80 {};
template void Rh4Map<unsigned int, false, true, T_00000001406EBB80>::rehash(unsigned long long);
struct T_0000000140A06BA0 {};
template void Rh4Map<unsigned int, false, true, T_0000000140A06BA0>::rehash(unsigned long long);
struct T_000000014138ADC0 {};
template void Rh4Map<int, true, true, T_000000014138ADC0>::rehash(unsigned long long);
struct T_00000001418C90D0 {};
template void Rh4Map<unsigned long long, true, true, T_00000001418C90D0>::rehash(unsigned long long);
struct T_00000001418D6160 {};
template void Rh4Map<unsigned char, false, true, T_00000001418D6160>::rehash(unsigned long long);
struct T_00000001419472F0 {};
template void Rh4Map<int, true, true, T_00000001419472F0>::rehash(unsigned long long);
struct T_0000000141BBED50 {};
template void Rh4Map<int, true, true, T_0000000141BBED50>::rehash(unsigned long long);
struct T_0000000141BEFFF0 {};
template void Rh4Map<unsigned long long, true, true, T_0000000141BEFFF0>::rehash(unsigned long long);
struct T_0000000141C071B0 {};
template void Rh4Map<unsigned long long, true, true, T_0000000141C071B0>::rehash(unsigned long long);
struct T_0000000141E535C0 {};
template void Rh4Map<unsigned long long, true, true, T_0000000141E535C0>::rehash(unsigned long long);
struct T_0000000141EE2740 {};
template void Rh4Map<unsigned int, false, true, T_0000000141EE2740>::rehash(unsigned long long);
struct T_00000001421E5BF0 {};
template void Rh4Map<unsigned int, false, true, T_00000001421E5BF0>::rehash(unsigned long long);
} // namespace wow
