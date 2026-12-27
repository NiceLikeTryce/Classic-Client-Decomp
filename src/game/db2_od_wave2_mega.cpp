// Matched MSVC 14.28 /Od /Ob1 /Os /Oi /GS- /Gy /std:c++17 /MD /DNDEBUG
// 26 exact functions (+5,431B net) in the unoptimized DB2 / container island (0x141237580..0x14125eb36).
#include <cstdint>
#include <cstring>

namespace db2_od_wave2 {

struct Elem12 { uint32_t a; uint16_t b; uint16_t pad; uint32_t c; uint8_t rest[0x1c]; };
struct RawVec {
    Elem12* data;
    uint64_t size;
    __forceinline uint64_t count() const { return size; }
    __forceinline const Elem12& operator[](uint32_t i) const { return data[i]; }
};
struct Sub20 {
    uint8_t pad[8];
    bool eq(const Sub20& o) const;
};
struct SubOpt {
    Sub20 sb;
    uint8_t pad[0x08];
    char name[0x84];
    uint32_t d94;
    uint32_t d98;
    uint32_t d9c;
    RawVec vec;
    uint8_t pad2[0x148];
    bool present;
    uint8_t pad1f9[7];
    __forceinline const SubOpt* get() const { return present ? this : nullptr; }
    __forceinline bool has_value() const { return present; }
};
struct Sub388 {
    bool eq(const Sub388& o) const;
};
struct Arr2 {
    uint8_t d[2];
    __forceinline const uint8_t& operator[](int i) const { return d[i]; }
};
struct Obj {
    uint16_t w00;
    uint8_t b02;
    uint8_t pad03;
    uint16_t w04;
    uint16_t pad06;
    uint32_t d08;
    uint32_t d0c;
    uint16_t w10;
    uint16_t w12;
    uint16_t w14;
    uint16_t w16;
    uint16_t w18;
    uint16_t w1a;
    uint32_t d1c;
    Sub20 s20;
    uint32_t d28;
    uint32_t pad2c;
    RawVec vec30;
    uint8_t pad40[0x148];
    SubOpt opt;
    Sub388 s388;
    uint8_t pad389[0x13b];
    Arr2 b4c4;
};

#define DIFF_VEC(va, vb, bit) \
    if ((vb).count() != (va).count()) { \
        mask |= (1u << (bit)); \
    } else { \
        n = static_cast<uint32_t>((vb).count()); \
        for (uint32_t i = 0; i < n; ++i) { \
            if ((vb)[i].a != (va)[i].a || (vb)[i].b != (va)[i].b || (vb)[i].c != (va)[i].c) { \
                mask |= (1u << (bit)); \
                break; \
            } \
        } \
    }

uint32_t od_diff_37580(const Obj* a, const Obj* b) {
    uint32_t mask = 0;
    uint32_t n;
    for (uint32_t i = 0; i < 2; ++i) {
        if (b->b4c4[static_cast<int>(i)] != a->b4c4[static_cast<int>(i)]) mask |= 1u;
    }
    if (b->w00 != a->w00) mask |= 2u;
    if (b->d08 != a->d08) mask |= 4u;
    if (b->d0c != a->d0c) mask |= 8u;
    if (b->b02 != a->b02) mask |= 0x10u;
    if (b->w04 != a->w04) mask |= 0x20u;
    if (b->w10 != a->w10) mask |= 0x40u;
    if (b->w12 != a->w12) mask |= (1u << 7);
    if (b->w14 != a->w14) mask |= (1u << 8);
    if (b->w18 != a->w18) mask |= (1u << 9);
    if (b->w1a != a->w1a) mask |= (1u << 10);
    if (b->s20.eq(a->s20)) mask |= (1u << 11);
    DIFF_VEC(a->vec30, b->vec30, 12);
    const SubOpt* oa = a->opt.get();
    const SubOpt* ob = b->opt.get();
    if (a->opt.has_value() == b->opt.has_value()) {
        if (oa && ob) {
            if (ob->sb.eq(oa->sb)) mask |= (1u << 17);
            if (std::strcmp(ob->name, oa->name) != 0) mask |= (1u << 18);
            if (ob->d94 != oa->d94) mask |= (1u << 19);
            if (ob->d98 != oa->d98) mask |= (1u << 20);
            if (ob->d9c != oa->d9c) mask |= (1u << 21);
            DIFF_VEC(oa->vec, ob->vec, 22);
        }
    } else {
        mask |= 0x7e0000u;
    }
    if (b->d28 != a->d28) mask |= (1u << 13);
    if (b->s388.eq(a->s388)) mask |= (1u << 14);
    if (b->w16 != a->w16) mask |= (1u << 15);
    if (b->d1c != a->d1c) mask |= (1u << 16);
    return mask;
}

#undef DIFF_VEC

extern "C" uint64_t fnv1a_cstr(const char* s);
extern "C" void destroy_range_fn(void* first, void* last, uint8_t tag);
extern "C" void* move_range_fn(void* first, void* last, void* dst);

struct HashMap {
    uint64_t bucket_count;
    void* buckets;
    uint64_t size;
    float max_load;
    void rehash(uint64_t new_buckets);
};
static __forceinline float calc_load(uint64_t sz, uint64_t bc) {
    return static_cast<float>(sz) / static_cast<float>(bc);
}
bool od_maybe_rehash(HashMap* h) {
    if (calc_load(h->size, h->bucket_count) > h->max_load) {
        h->rehash(h->bucket_count * 2);
        return true;
    }
    return false;
}

struct DynBuf {
    uint32_t count;
    uint32_t pad[3];
    uint32_t cap;
    uint32_t pad2;
    uint32_t grow;
    uint32_t calc_grow(uint32_t need);
    void realloc_buf(uint32_t new_cap, uint64_t hash, const void* ctx);
};
static __forceinline uint32_t round_up(uint32_t n, uint32_t g) {
    uint32_t rem = n % g;
    if (rem != 0) n += g - rem;
    return n;
}
static __forceinline void do_realloc_fn(DynBuf* b, uint32_t n, const char* file, const void* ctx) {
    b->realloc_buf(n, fnv1a_cstr(file), ctx);
}
void od_ensure_cap4(DynBuf* b, uint32_t add, const void* ctx) {
    add += b->count;
    if (add <= b->cap) return;
    uint32_t g = b->grow;
    if (g == 0) g = b->calc_grow(add);
    add = round_up(add, g);
    do_realloc_fn(b, add, "DynBuf", ctx);
}

template<int SZ> struct E { uint8_t d[SZ]; };
template<typename T>
struct VecT {
    T* data;
    uint64_t size;
    uint64_t cap;
    T buf[1];
    void dealloc_buf();
};

template<typename T>
void od_clear_free_t(VecT<T>* v) {
    uint8_t tag;
    destroy_range_fn(v->data, v->data + v->size, tag);
    v->dealloc_buf();
}

template<typename T>
T* od_erase_range(VecT<T>* v, T* first, T* last) {
    if (first == last) return last;
    T* dst = first;
    T* src = last;
    T* new_end = static_cast<T*>(move_range_fn(src, v->data + v->size, dst));
    uint8_t tag;
    destroy_range_fn(new_end, v->data + v->size, tag);
    v->size = static_cast<uint64_t>(new_end - v->data);
    return dst;
}

template<uint64_t N>
void od_sv_init(VecT<uint32_t>* v) {
    v->data = v->buf;
    v->cap = (v->cap & 0x8000000000000000ULL) | N;
    v->cap |= 0x8000000000000000ULL;
}

template void od_clear_free_t<uint8_t>(VecT<uint8_t>*);
template void od_clear_free_t<uint32_t>(VecT<uint32_t>*);
template void od_clear_free_t<uint64_t>(VecT<uint64_t>*);
template void od_clear_free_t<E<12>>(VecT<E<12>>*);

template uint32_t* od_erase_range<uint32_t>(VecT<uint32_t>*, uint32_t*, uint32_t*);
template uint64_t* od_erase_range<uint64_t>(VecT<uint64_t>*, uint64_t*, uint64_t*);
template E<12>* od_erase_range<E<12>>(VecT<E<12>>*, E<12>*, E<12>*);

template void od_sv_init<0x02>(VecT<uint32_t>*);
template void od_sv_init<0x08>(VecT<uint32_t>*);
template void od_sv_init<0x23>(VecT<uint32_t>*);
template void od_sv_init<0x40>(VecT<uint32_t>*);

} // namespace db2_od_wave2
