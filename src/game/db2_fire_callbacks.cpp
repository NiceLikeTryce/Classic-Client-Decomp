// Auto-generated 100.0% exact WowClientDB2<Rec>::FireCallbacks matches (MSVC 14.28.29910)

inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
void sv_move_free(void* self, void* nb);
void pool_free_node(void* node);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

static __forceinline unsigned long long sv_max(unsigned long long a, unsigned long long b) {
    return a >= b ? a : b;
}

struct BlzFuncVtbl {
    void (*destroy)(void* obj, int free_flag);
    void (*invoke)(void* obj, const int& id, const void* const& rec, const int& flags);
};
struct BlzFuncObj { BlzFuncVtbl* vtbl; };

struct BlzFunc40 {
    union {
        unsigned long long ptr;
        unsigned char bytes[40];
    };
    BlzFunc40(const BlzFunc40&);

    __forceinline bool is_heap() const { return (bytes[0] & 1) != 0; }
    __forceinline BlzFuncObj* get() const {
        if (is_heap()) return reinterpret_cast<BlzFuncObj*>(ptr & ~1ull);
        return reinterpret_cast<BlzFuncObj*>(const_cast<BlzFunc40*>(this));
    }
    __forceinline ~BlzFunc40() {
        BlzFuncObj* o = get();
        if (o) {
            o->vtbl->destroy(o, 0);
            if (is_heap()) sv_free4(reinterpret_cast<void*>(ptr & ~1ull), nullptr, -6, 0);
            ptr = 1ull;
        }
    }
    __forceinline void operator()(int id, const void* rec, int flags) const {
        BlzFuncObj* o = get();
        o->vtbl->invoke(o, id, rec, flags);
    }
};

template <unsigned long long InlineCap>
struct alignas(16) SmallVecInline {
    BlzFunc40* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    alignas(8) unsigned char inline_buf[InlineCap * sizeof(BlzFunc40)];

    __forceinline SmallVecInline() {
        size = 0;
        data = reinterpret_cast<BlzFunc40*>(inline_buf);
        cap = InlineCap;
        is_inline = 1;
    }

    __forceinline ~SmallVecInline() {
        BlzFunc40* p = data;
        BlzFunc40* e = p + size;
        for (; p != e; ++p) p->~BlzFunc40();
        if (!is_inline) sv_free4(data, g_file, -6, 0);
    }

    __forceinline void reserve_grow(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = sv_max(cap + (cap >> 1), new_cap);
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            BlzFunc40* nb = static_cast<BlzFunc40*>(sv_alloc6(nc * sizeof(BlzFunc40), 0xb, g_file, h, -6, 0));
            sv_move_free(this, nb);
            is_inline = 0;
            data = nb;
        }
    }

    __forceinline void push_back(const BlzFunc40& val) {
        unsigned long long c = cap;
        unsigned long long idx = static_cast<unsigned long long>(&val - data);
        if (size == c) {
            reserve_grow(c + 1);
        }
        BlzFunc40* dst = data + size;
        if (dst) {
            if (idx < size) ::new (dst) BlzFunc40(data[idx]);
            else ::new (dst) BlzFunc40(val);
        }
        ++size;
    }
};

struct MapNode {
    MapNode* next;
    int key;
    int pad;
    BlzFunc40 func;
};

struct MapIter {
    MapNode* node;
    MapNode** bucket;
    MapNode** bucket_end;
};

struct MapRange {
    MapIter first;
    MapIter second;
};

struct CallbackMap {
    unsigned long long num_buckets;
    MapNode** buckets;
    unsigned long long count;

    __declspec(noinline) MapRange equal_range(const int& key) const {
        if (!buckets) {
            MapNode** bend = buckets + num_buckets;
            return MapRange{ MapIter{ nullptr, bend, bend }, MapIter{ nullptr, bend, bend } };
        }
        unsigned long long h = static_cast<unsigned long long>(static_cast<long long>(key));
        h = (h ^ (h >> 33)) * 0xff51afd7ed558ccdull;
        h = (h ^ (h >> 33)) * 0xc4ceb9fe1a85ec53ull;
        h = h ^ (h >> 33);
        MapNode** b = buckets + (h & (num_buckets - 1));
        MapNode** bend = buckets + num_buckets;
        for (MapNode* n = *b; n; n = n->next) {
            if (n->key == key) {
                MapNode* e = n->next;
                while (e && e->key == key) e = e->next;
                if (e) return MapRange{ MapIter{ n, b, bend }, MapIter{ e, b, bend } };
                MapNode** nb = b + 1;
                while (nb < bend && !*nb) ++nb;
                return MapRange{ MapIter{ n, b, bend }, MapIter{ nb < bend ? *nb : nullptr, nb, bend } };
            }
        }
        return MapRange{ MapIter{ nullptr, bend, bend }, MapIter{ nullptr, bend, bend } };
    }

    __forceinline MapIter erase(MapIter it) {
        MapNode** b = it.bucket;
        MapNode** prev = b;
        MapNode* cur = *b;
        while (cur) {
            if (cur == it.node) {
                MapNode** bend = buckets + num_buckets;
                MapIter next_it;
                next_it.node = cur;
                next_it.bucket = b;
                next_it.bucket_end = bend;
                if (next_it.node) {
                    next_it.node = next_it.node->next;
                }
                if (!next_it.node) {
                    ++next_it.bucket;
                    while (next_it.bucket < bend) {
                        next_it.node = *next_it.bucket;
                        if (next_it.node) break;
                        ++next_it.bucket;
                    }
                }
                MapNode* nxt = cur->next;
                cur->func.~BlzFunc40();
                pool_free_node(cur);
                *prev = nxt;
                --count;
                return next_it;
            }
            prev = &cur->next;
            cur = cur->next;
        }
        return MapIter{ nullptr, buckets + num_buckets, buckets + num_buckets };
    }
};

template <unsigned int MapOff, unsigned long long InlineCap = 16>
struct DB2TableT {
    unsigned char pad[MapOff];
    CallbackMap m_callbacks;

    void FireCallbacks(int id, const void* rec, int flags) {
        SmallVecInline<InlineCap> callbacks;
        MapRange range = m_callbacks.equal_range(id);
        for (MapIter it = range.first; it.node != range.second.node; ) {
            callbacks.push_back(it.node->func);
            it = m_callbacks.erase(it);
        }
        BlzFunc40* p = callbacks.data;
        BlzFunc40* e = p + callbacks.size;
        for (; p != e; ++p) {
            (*p)(id, rec, flags);
        }
    }
};

void fire_cb_1c8(DB2TableT<0x1c8u, 16>& t, int id, const void* rec, int flags) { t.FireCallbacks(id, rec, flags); }
void fire_cb_360(DB2TableT<0x360u, 16>& t, int id, const void* rec, int flags) { t.FireCallbacks(id, rec, flags); }
} // namespace wow
