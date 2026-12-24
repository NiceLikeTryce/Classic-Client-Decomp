// Auto-matched HashMap object allocator/constructor clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)
namespace wow {
extern void* hm_smem_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, int flags);
extern void* hm_ctor_vtbl;
struct HmCtorBucket { unsigned int state; unsigned int pad; };
struct HmCtorObj {
    void* vtbl;
    unsigned char p08[0x28];
    unsigned char flags;
    unsigned char p31[7];
    unsigned long long f38, f40, f48, f50, f58, f60;
    unsigned long long cap;
    HmCtorBucket* buckets;
    unsigned long long f78, f80;
    float max_load;
    unsigned int pad8c;
};
static __forceinline unsigned int hm_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

HmCtorObj* hm_ctor_140875790() {
    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\src_140875790.cpp", hm_fnv1a("D:\\src_140875790.cpp"), 0x433, 0));
    p->flags &= 0xfeu;
    p->vtbl = &hm_ctor_vtbl;
    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;
    p->cap = 8;
    p->f78 = 0; p->f80 = 0;
    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\hm_140875790.h", hm_fnv1a("D:\\hm_140875790.h"), 0xfb, 0));
    for (unsigned long long i = 0; i < p->cap; ++i) {
        HmCtorBucket* b = &p->buckets[i];
        if (b) b->state = 0x80000001u;
    }
    p->max_load = 0.75f;
    return p;
}
HmCtorObj* hm_ctor_1408758c0() {
    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\src_1408758c0.cpp", hm_fnv1a("D:\\src_1408758c0.cpp"), 0x433, 0));
    p->flags &= 0xfeu;
    p->vtbl = &hm_ctor_vtbl;
    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;
    p->cap = 8;
    p->f78 = 0; p->f80 = 0;
    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\hm_1408758c0.h", hm_fnv1a("D:\\hm_1408758c0.h"), 0xfb, 0));
    for (unsigned long long i = 0; i < p->cap; ++i) {
        HmCtorBucket* b = &p->buckets[i];
        if (b) b->state = 0x80000001u;
    }
    p->max_load = 0.75f;
    return p;
}
HmCtorObj* hm_ctor_1408759f0() {
    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\src_1408759f0.cpp", hm_fnv1a("D:\\src_1408759f0.cpp"), 0x433, 0));
    p->flags &= 0xfeu;
    p->vtbl = &hm_ctor_vtbl;
    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;
    p->cap = 8;
    p->f78 = 0; p->f80 = 0;
    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\hm_1408759f0.h", hm_fnv1a("D:\\hm_1408759f0.h"), 0xfb, 0));
    for (unsigned long long i = 0; i < p->cap; ++i) {
        HmCtorBucket* b = &p->buckets[i];
        if (b) b->state = 0x80000001u;
    }
    p->max_load = 0.75f;
    return p;
}
HmCtorObj* hm_ctor_140875c50() {
    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\src_140875c50.cpp", hm_fnv1a("D:\\src_140875c50.cpp"), 0x433, 0));
    p->flags &= 0xfeu;
    p->vtbl = &hm_ctor_vtbl;
    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;
    p->cap = 8;
    p->f78 = 0; p->f80 = 0;
    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\hm_140875c50.h", hm_fnv1a("D:\\hm_140875c50.h"), 0xfb, 0));
    for (unsigned long long i = 0; i < p->cap; ++i) {
        HmCtorBucket* b = &p->buckets[i];
        if (b) b->state = 0x80000001u;
    }
    p->max_load = 0.75f;
    return p;
}
HmCtorObj* hm_ctor_140875d80() {
    HmCtorObj* p = static_cast<HmCtorObj*>(hm_smem_alloc(0x90ull, 0x24u, "D:\\src_140875d80.cpp", hm_fnv1a("D:\\src_140875d80.cpp"), 0x433, 0));
    p->flags &= 0xfeu;
    p->vtbl = &hm_ctor_vtbl;
    p->f38 = 0; p->f40 = 0; p->f48 = 0; p->f50 = 0; p->f58 = 0; p->f60 = 0;
    p->cap = 8;
    p->f78 = 0; p->f80 = 0;
    p->buckets = static_cast<HmCtorBucket*>(hm_smem_alloc(0x40ull, 0x24u, "D:\\hm_140875d80.h", hm_fnv1a("D:\\hm_140875d80.h"), 0xfb, 0));
    for (unsigned long long i = 0; i < p->cap; ++i) {
        HmCtorBucket* b = &p->buckets[i];
        if (b) b->state = 0x80000001u;
    }
    p->max_load = 0.75f;
    return p;
}
} // namespace wow
