
#include <cstdint>
#include <cstddef>
extern void blz_free(void* p, const char* file, int line, int flags);
extern const char kMapFile[];

template<size_t ValOff, size_t FlagOff, uint8_t FlagMask, int VSlot, bool CallDestroy>
struct MapOwnerT {
    struct Elem {
        uint8_t pad[FlagOff];
        uint8_t flags;
        void destroy();
    };
    struct Node {
        Node* next;
        uint8_t pad8[ValOff - 8 > 0 ? ValOff - 8 : 1];
        Elem val;
    };
    struct Iter {
        Node* node;
        Node** bucket;
        Node** end;
        __forceinline Iter& operator++() {
            if (node) node = node->next;
            if (!node) {
                ++bucket;
                while (bucket < end) {
                    Node* n = *bucket;
                    node = n;
                    if (n) break;
                    ++bucket;
                }
            }
            return *this;
        }
    };

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();

    uint64_t bucket_count; // +0x08
    Node** buckets;        // +0x10
    uint64_t size;         // +0x18

    __forceinline void call_v(Elem* e) {
        if constexpr (VSlot == 0) v0();
        else if constexpr (VSlot == 1) v1();
        else if constexpr (VSlot == 2) v2();
        else if constexpr (VSlot == 3) v3();
        else if constexpr (VSlot == 4) v4();
        else if constexpr (VSlot == 5) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[5])(this, e);
        else if constexpr (VSlot == 6) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[6])(this, e);
        else if constexpr (VSlot == 7) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[7])(this, e);
        else if constexpr (VSlot == 8) reinterpret_cast<void(*)(void*, Elem*)>((*(void***)this)[8])(this, e);
    }
    __forceinline Iter begin() {
        if (!buckets) return Iter{ nullptr, nullptr, nullptr };
        Iter it;
        Node** b = buckets; Node* n = *b;
        it.node = n; it.bucket = b; it.end = b + bucket_count;
        if (!n) {
            ++it.bucket;
            while (it.bucket < it.end) {
                n = *it.bucket; it.node = n;
                if (n) break;
                ++it.bucket;
            }
        }
        return it;
    }
    __forceinline Iter end() {
        Iter it; it.node = nullptr; it.bucket = buckets + bucket_count; it.end = it.bucket; return it;
    }
    __forceinline Iter erase(Iter it) {
        Node** p = it.bucket;
        while (Node* cur = *p) {
            if (cur == it.node) {
                Iter nxt;
                nxt.node = cur; nxt.bucket = it.bucket; nxt.end = buckets + bucket_count;
                ++nxt;
                Node* n = cur->next;
                if constexpr (CallDestroy) cur->val.destroy();
                blz_free(cur, kMapFile, -6, 0);
                *p = n; --size;
                return nxt;
            }
            p = &cur->next;
        }
        return end();
    }
    void purge() {
        Iter it = begin();
        while (it.node) {
            Elem* e = &it.node->val;
            if (e->flags & FlagMask) { ++it; }
            else { call_v(e); it = erase(it); }
        }
    }
};

// Exact verified specializations (0x1406dcee0 = ValOff=0x10, FlagOff=0xb8, FlagMask=1, VSlot=5, CallDestroy=true)
struct Exact6dcee0 {
    struct Elem { uint8_t pad[0xb8]; uint8_t flags; void destroy(); };
    struct Node { Node* next; uint64_t pad8; Elem val; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        __forceinline Iter& operator++() {
            if (node) node = node->next;
            if (!node) {
                ++bucket;
                while (bucket < end) { Node* n = *bucket; node = n; if (n) break; ++bucket; }
            }
            return *this;
        }
    };
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void on_remove(Elem* e);
    uint64_t bucket_count; Node** buckets; uint64_t size;
    __forceinline Iter begin() {
        if (!buckets) return Iter{ nullptr, nullptr, nullptr };
        Iter it; Node** b = buckets; Node* n = *b;
        it.node = n; it.bucket = b; it.end = b + bucket_count;
        if (!n) { ++it.bucket; while (it.bucket < it.end) { n = *it.bucket; it.node = n; if (n) break; ++it.bucket; } }
        return it;
    }
    __forceinline Iter end() { Iter it; it.node = nullptr; it.bucket = buckets + bucket_count; it.end = it.bucket; return it; }
    __forceinline Iter erase(Iter it) {
        Node** p = it.bucket;
        while (Node* cur = *p) {
            if (cur == it.node) {
                Iter nxt; nxt.node = cur; nxt.bucket = it.bucket; nxt.end = buckets + bucket_count; ++nxt;
                Node* n = cur->next; cur->val.destroy();
                blz_free(cur, kMapFile, -6, 0);
                *p = n; --size; return nxt;
            }
            p = &cur->next;
        }
        return end();
    }
    void purge();
};
void Exact6dcee0::purge() {
    Iter it = begin();
    while (it.node) {
        Elem* e = &it.node->val;
        if (e->flags & 1) { ++it; }
        else { on_remove(e); it = erase(it); }
    }
}

// All verified (ValOff, FlagOff) specializations across WowClassic.exe (13 x 514B = 6,682B!)
template struct MapOwnerT<0x10, 0x00b8, 1, 5, true>;
template struct MapOwnerT<0x18, 0x1f88, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0fe8, 1, 5, true>;
template struct MapOwnerT<0x10, 0x1388, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0090, 1, 5, true>;
template struct MapOwnerT<0x20, 0x00c8, 1, 5, true>;
template struct MapOwnerT<0x10, 0x01b0, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0138, 1, 5, true>;
template struct MapOwnerT<0x18, 0x00e8, 1, 5, true>;
template struct MapOwnerT<0x18, 0x00c0, 1, 5, true>;
template struct MapOwnerT<0x10, 0x2f90, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0240, 1, 5, true>;
template struct MapOwnerT<0x10, 0x0078, 1, 5, true>;
template struct MapOwnerT<0x10, 0x00b8, 1, 5, false>;
template struct MapOwnerT<0x18, 0x00b8, 1, 5, true>;
template struct MapOwnerT<0x20, 0x00b8, 1, 5, true>;
