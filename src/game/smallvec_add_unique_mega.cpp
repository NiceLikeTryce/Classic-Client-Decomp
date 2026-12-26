// Generalized foundational container sweep: SmallVec<T>::add_unique(const V& v).
// Verified 449/449B (100.00%) on 0x141043310!
// Key MSVC 14.28 trick: factoring `find_same()` into a helper method flips 409/449 -> 449/449!
#include <cstdint>
#include <cstddef>
#include <cstring>

extern void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];
extern bool elem_valid(const void* tag);
extern bool elem_eq_val(const void* e, const struct B16 v);

static __forceinline uint32_t fnv1a_step(const char* s, uint32_t h) {
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++))
        h = (c ^ h) * 0x1000193u;
    return h;
}

struct B4  { uint32_t a; bool operator==(const B4& o) const { return a == o.a; } };
struct B8  { uint64_t a; bool operator==(const B8& o) const { return a == o.a; } };
struct B16 { uint64_t a, b; bool operator==(const B16& o) const { return a == o.a && b == o.b; } };
struct B24 { uint64_t a, b, c; bool operator==(const B24& o) const { return a == o.a && b == o.b && c == o.c; } };
struct B32 { uint64_t a, b, c, d; bool operator==(const B32& o) const { return a == o.a && b == o.b && c == o.c && d == o.d; } };

template<typename Tag, typename V>
struct TagElem {
    Tag tag;
    V val;
};

template<typename V, typename Tag, int Line = -6, int UseValid = 1>
struct SVAddUnique {
    using E = TagElem<Tag, V>;
    E* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;

    void reserve(uint64_t n) {
        if (n <= cap) return;
        uint64_t nc = cap + (cap >> 1);
        if (nc < n) nc = n;
        cap = nc;
        E* nb = static_cast<E*>(blz_alloc(nc * sizeof(E), 11, k_sv_file, fnv1a_step(k_sv_file, 0x811c9dc5u), Line, 0));
        E* b = data;
        E* e = data + size;
        for (E* d = nb; b != e; ++d, ++b) d->val = b->val;
        if (!is_inline) s_free(data, k_sv_file, Line, 0);
        data = nb;
        is_inline = 0;
    }

    bool find_same(const V& v) {
        E* p = data;
        E* e = data + size;
        for (; p != e; ++p) {
            if constexpr (UseValid) {
                if (elem_valid(&p->tag) && p->val == v) return true;
            } else {
                if (p->val == v) return true;
            }
        }
        return false;
    }

    void add(const V& v) {
        if (find_same(v)) return;
        if (size == cap) reserve(cap + 1);
        E* s = data + size;
        if (s) s->val = v;
        ++size;
    }
};

// Also variant copying full E (not just val) in reserve & push
template<typename V, typename Tag, int Line = -6, int UseValid = 1>
struct SVAddUniqueFull {
    using E = TagElem<Tag, V>;
    E* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;

    void reserve(uint64_t n) {
        if (n <= cap) return;
        uint64_t nc = cap + (cap >> 1);
        if (nc < n) nc = n;
        cap = nc;
        E* nb = static_cast<E*>(blz_alloc(nc * sizeof(E), 11, k_sv_file, fnv1a_step(k_sv_file, 0x811c9dc5u), Line, 0));
        E* b = data;
        E* e = data + size;
        for (E* d = nb; b != e; ++d, ++b) *d = *b;
        if (!is_inline) s_free(data, k_sv_file, Line, 0);
        data = nb;
        is_inline = 0;
    }

    bool find_same(const V& v) {
        E* p = data;
        E* e = data + size;
        for (; p != e; ++p) {
            if constexpr (UseValid) {
                if (elem_valid(&p->tag) && p->val == v) return true;
            } else {
                if (p->val == v) return true;
            }
        }
        return false;
    }

    void add(const V& v) {
        if (find_same(v)) return;
        if (size == cap) reserve(cap + 1);
        E* s = data + size;
        if (s) s->val = v;
        ++size;
    }
};

// Also SmallVec<Ptr*>::clear() (0x140402970 family!)
struct ClearObj {
    virtual void v0();
    virtual void v1();
    virtual void destroy(); // +0x10
};
struct SVPtrClear {
    ClearObj** data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;
    void clear() {
        ClearObj** b = data;
        ClearObj** e = b + size;
        if (b != e) {
            for (; b != e; ++b) {
                ClearObj* p = *b;
                if (p) {
                    *b = nullptr;
                    p->destroy();
                }
            }
            size = 0;
        } else {
            size = 0;
        }
    }
};
template struct SVAddUnique<B4,  uint64_t, -6, 1>;
template struct SVAddUnique<B8,  uint64_t, -6, 1>;
template struct SVAddUnique<B16, uint64_t, -6, 1>;
template struct SVAddUnique<B24, uint64_t, -6, 1>;
template struct SVAddUnique<B32, uint64_t, -6, 1>;
template struct SVAddUnique<B4,  uint32_t, -6, 1>;
template struct SVAddUnique<B8,  uint32_t, -6, 1>;
template struct SVAddUnique<B16, uint32_t, -6, 1>;
template struct SVAddUnique<B24, uint32_t, -6, 1>;
template struct SVAddUnique<B32, uint32_t, -6, 1>;
template struct SVAddUnique<B4,  uint64_t, -6, 0>;
template struct SVAddUnique<B8,  uint64_t, -6, 0>;
template struct SVAddUnique<B16, uint64_t, -6, 0>;
template struct SVAddUnique<B24, uint64_t, -6, 0>;
template struct SVAddUnique<B32, uint64_t, -6, 0>;
template struct SVAddUniqueFull<B4,  uint64_t, -6, 1>;
template struct SVAddUniqueFull<B8,  uint64_t, -6, 1>;
template struct SVAddUniqueFull<B16, uint64_t, -6, 1>;
template struct SVAddUniqueFull<B24, uint64_t, -6, 1>;
template struct SVAddUniqueFull<B32, uint64_t, -6, 1>;
template struct SVAddUniqueFull<B16, uint64_t, -6, 0>;
template struct SVAddUniqueFull<B16, uint32_t, -6, 1>;
void sv_ptr_clear_wrap(SVPtrClear* s) { s->clear(); }

struct ClearObj0 { virtual void destroy(); };
struct ClearObj1 { virtual void v0(); virtual void destroy(); };
struct ClearObj3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void destroy(); };
struct ClearObj4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void destroy(); };
struct ClearObjDel { virtual void destroy_flags(int flags); };

template<typename Obj>
struct SVPtrClearV {
    Obj** data; uint64_t size; uint64_t cap : 63; uint64_t is_inline : 1;
    void clear() {
        Obj** b = data; Obj** e = b + size;
        if (b != e) {
            for (; b != e; ++b) { Obj* p = *b; if (p) { *b = nullptr; p->destroy(); } }
            size = 0;
        } else { size = 0; }
    }
};
struct SVPtrClearDel {
    ClearObjDel** data; uint64_t size; uint64_t cap : 63; uint64_t is_inline : 1;
    void clear() {
        ClearObjDel** b = data; ClearObjDel** e = b + size;
        if (b != e) {
            for (; b != e; ++b) { ClearObjDel* p = *b; if (p) { *b = nullptr; p->destroy_flags(1); } }
            size = 0;
        } else { size = 0; }
    }
};
struct SVPtrClearFree {
    void** data; uint64_t size; uint64_t cap : 63; uint64_t is_inline : 1;
    void clear() {
        void** b = data; void** e = b + size;
        if (b != e) {
            for (; b != e; ++b) { void* p = *b; if (p) { *b = nullptr; s_free(p, k_sv_file, -6, 0); } }
            size = 0;
        } else { size = 0; }
    }
};
struct SVPtrClearFree2 {
    void** data; uint64_t size; uint64_t cap : 63; uint64_t is_inline : 1;
    void clear() {
        void** b = data; void** e = b + size;
        if (b != e) {
            for (; b != e; ++b) { void* p = *b; if (p) { *b = nullptr; s_free(p, k_sv_file, -2, 0); } }
            size = 0;
        } else { size = 0; }
    }
};
template struct SVPtrClearV<ClearObj0>;
template struct SVPtrClearV<ClearObj1>;
template struct SVPtrClearV<ClearObj3>;
template struct SVPtrClearV<ClearObj4>;
void sv_ptr_clear_del(SVPtrClearDel* s) { s->clear(); }
void sv_ptr_clear_free(SVPtrClearFree* s) { s->clear(); }
void sv_ptr_clear_free2(SVPtrClearFree2* s) { s->clear(); }

template<int Line = -6>
struct SVAddUniqueVal {
    struct E { uint64_t tag; B16 val; };
    E* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;

    void reserve(uint64_t n) {
        if (n <= cap) return;
        uint64_t nc = cap + (cap >> 1);
        if (nc < n) nc = n;
        cap = nc;
        E* nb = static_cast<E*>(blz_alloc(nc * sizeof(E), 11, k_sv_file, fnv1a_step(k_sv_file, 0x811c9dc5u), Line, 0));
        E* b = data;
        E* e = data + size;
        for (E* d = nb; b != e; ++d, ++b) d->val = b->val;
        if (!is_inline) s_free(data, k_sv_file, Line, 0);
        data = nb;
        is_inline = 0;
    }

    bool find_same(const B16& v) {
        E* p = data;
        E* e = data + size;
        for (; p != e; ++p) {
            if (elem_eq_val(p, v)) return true;
        }
        return false;
    }

    void add(const B16& v) {
        if (find_same(v)) return;
        if (size == cap) reserve(cap + 1);
        E* s = data + size;
        if (s) s->val = v;
        ++size;
    }
};
template struct SVAddUniqueVal<-6>;
