// Auto-generated strict 100.00% exact HandlerTable::add sweep (MSVC 14.28.29910).
namespace wow {
extern const unsigned int g_invalid_id;
static const char g_ht_file[] = "D:\\build\\src\\handler.cpp";
extern void* g_entry_vtbl[];
void* smem_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long fmix_ns(unsigned long long k) {
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ull;
    k ^= k >> 33;
    return k;
}

struct StorageInfo {
    unsigned long long size;
    unsigned long long align;
    bool movable;
};
struct FuncBase {
    virtual ~FuncBase() = default;
    virtual bool invoke(const void* a, void* b, unsigned int* out) = 0;
    virtual void info(StorageInfo* out) const = 0;
    virtual void copy_to(void* dst) const = 0;
    virtual void move_to(void* dst) const = 0;
};
struct BlzFunc {
    unsigned long long raw;
    unsigned char inline_buf[0x20];
    __forceinline FuncBase* get() const {
        const unsigned char* self = reinterpret_cast<const unsigned char*>(this);
        if (self[0] & 1) return reinterpret_cast<FuncBase*>(raw & ~1ull);
        return reinterpret_cast<FuncBase*>(const_cast<BlzFunc*>(this));
    }
    __forceinline void copy_from(const BlzFunc& src) {
        raw = 1;
        FuncBase* f = src.get();
        if (!f) return;
        StorageInfo si;
        f->info(&si);
        void* dst;
        unsigned long long sz = si.size;
        if (si.movable && sz <= 0x28 && si.align <= 8) {
            dst = this;
        } else {
            dst = smem_alloc6(sz, 11u, nullptr, 0, -6, 0);
            if (dst != this) {
                raw = reinterpret_cast<unsigned long long>(dst) | 1ull;
            }
        }
        f->move_to(dst);
    }
};
struct Entry {
    void** vtbl;
    const void* type;
    BlzFunc fn;
    __forceinline void destroy() {
        reinterpret_cast<void(*)(Entry*, int)>(vtbl[0])(this, 1);
    }
};
struct Node {
    Node* next;
    unsigned int key;
    Entry* val;
};
struct Map {
    unsigned long long num_buckets;
    Node** buckets;
    Entry*& insert_slot(const unsigned int& key);
    struct View { unsigned long long nb; Node** bs; };
    __forceinline Node* find(unsigned int key) const {
        View v{ num_buckets, buckets };
        if (!v.bs) return nullptr;
        unsigned long long bi = fmix_ns(key) & (v.nb - 1);
        Node** slot = &v.bs[bi];
        Node* n = *slot;
        while (n && key != n->key) { slot = &n->next; n = *slot; }
        return *slot;
    }
};
template <typename Tag>
struct HandlerTable {
    unsigned char pad00[0x40];
    Map map;
    unsigned char pad50[0x38];
    BlzFunc gen;
    unsigned int add(const void* type, void* ctx, const BlzFunc& fn) {
        unsigned int id;
        const void* t = type;
        if (!gen.get()->invoke(&t, ctx, &id)) return g_invalid_id;
        if (map.find(id)) return g_invalid_id;
        Entry* e = static_cast<Entry*>(smem_alloc6(0x38, 0x19u, g_ht_file, fnv1a(g_ht_file), 0x170, 0));
        e->vtbl = g_entry_vtbl;
        e->type = type;
        e->fn.copy_from(fn);
        Entry*& slot = map.insert_slot(id);
        Entry* old = slot;
        slot = e;
        if (old) old->destroy();
        return id;
    }
};

// Explicit strict-verified instantiations:
struct T_0000000141BC87B0 {};
template unsigned int HandlerTable<T_0000000141BC87B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC89B0 {};
template unsigned int HandlerTable<T_0000000141BC89B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC8BB0 {};
template unsigned int HandlerTable<T_0000000141BC8BB0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC8DB0 {};
template unsigned int HandlerTable<T_0000000141BC8DB0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC8FB0 {};
template unsigned int HandlerTable<T_0000000141BC8FB0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC91B0 {};
template unsigned int HandlerTable<T_0000000141BC91B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC93B0 {};
template unsigned int HandlerTable<T_0000000141BC93B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC95B0 {};
template unsigned int HandlerTable<T_0000000141BC95B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC97B0 {};
template unsigned int HandlerTable<T_0000000141BC97B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC99B0 {};
template unsigned int HandlerTable<T_0000000141BC99B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC9BB0 {};
template unsigned int HandlerTable<T_0000000141BC9BB0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC9DB0 {};
template unsigned int HandlerTable<T_0000000141BC9DB0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BC9FB0 {};
template unsigned int HandlerTable<T_0000000141BC9FB0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BCA1B0 {};
template unsigned int HandlerTable<T_0000000141BCA1B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BCA3B0 {};
template unsigned int HandlerTable<T_0000000141BCA3B0>::add(const void*, void*, const BlzFunc&);
struct T_0000000141BCA5B0 {};
template unsigned int HandlerTable<T_0000000141BCA5B0>::add(const void*, void*, const BlzFunc&);
} // namespace wow
