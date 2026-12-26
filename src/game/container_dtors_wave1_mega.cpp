// Auto-verified 100.00% exact Blizzard container dtors & helpers (Wave 1)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <intrin.h>

inline void* operator new(size_t, void* p) noexcept { return p; }

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern const char kFileNode[];
extern const char kFileBkt[];
static constexpr char kFileD[] = "D:\\BuildServer\\WoW\\1\\work\\Source\\Core\\Container\\HashMap.h";

extern "C" void ext_dtor0(void*) noexcept;
extern "C" void ext_dtor1(void*) noexcept;
extern "C" void ext_dtor2(void*) noexcept;
extern "C" void ext_dtor3(void*) noexcept;
extern "C" void ext_dtor4(void*) noexcept;
extern "C" void ext_dtor5(void*) noexcept;

static __forceinline uint32_t fnv1a_3(const char* s) noexcept {
    const char* p = s;
    uint32_t h = 0x811c9dc5u;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*p++);
        if (!c) break;
        h = (h ^ c) * 0x1000193u;
    }
    return h;
}

struct BlzSV { void* data; size_t sz; int64_t cap; ~BlzSV() noexcept { if (cap >= 0) blz_free(data, kFileVec, -6, 0); } };
struct BlzSVNull { void* data; size_t sz; int64_t cap; ~BlzSVNull() noexcept { if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } } };
struct BlzSV255 { void* data; size_t sz; int64_t cap; ~BlzSV255() noexcept { if (cap >= 0) blz_free(data, kFileVec, 255, 0); } };
template<int Id> struct ExtM {
    uint8_t dummy;
    ~ExtM() noexcept {
        if constexpr (Id == 0) ext_dtor0(this);
        else if constexpr (Id == 1) ext_dtor1(this);
        else if constexpr (Id == 2) ext_dtor2(this);
        else if constexpr (Id == 3) ext_dtor3(this);
        else if constexpr (Id == 4) ext_dtor4(this);
        else ext_dtor5(this);
    }
};
#pragma pack(push, 1)
template<typename T, int PadBytes, int Mode> struct BlzOpt {
    union { T val; }; uint8_t pad[PadBytes > 0 ? PadBytes : 1]; uint8_t has;
    BlzOpt() noexcept {}
    ~BlzOpt() noexcept { if (has) { val.~T(); if constexpr (Mode == 1) has = 0; } if constexpr (Mode == 2) has = 0; }
};
template<typename T, int Mode> struct BlzOpt0 {
    union { T val; }; uint8_t has;
    BlzOpt0() noexcept {}
    ~BlzOpt0() noexcept { if (has) { val.~T(); if constexpr (Mode == 1) has = 0; } if constexpr (Mode == 2) has = 0; }
};
#pragma pack(pop)
struct BlzOptPod { uint8_t has; ~BlzOptPod() noexcept { has = 0; } };
struct RefCtrl {
    void** vtbl; volatile long uses; volatile long weaks;
    void dec() noexcept {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            reinterpret_cast<void(*)(RefCtrl*)>(vtbl[2])(this);
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this);
        }
    }
    void dec_weak() noexcept { if (_InterlockedExchangeAdd(&weaks, -1) == 1) reinterpret_cast<void(*)(RefCtrl*)>(vtbl[3])(this); }
};
struct BlzSP { void* ptr; RefCtrl* ctrl; ~BlzSP() noexcept { if (ctrl) ctrl->dec(); } };
struct BlzWP { void* ptr; RefCtrl* ctrl; ~BlzWP() noexcept { if (ctrl) ctrl->dec_weak(); } };
struct Ref1_8 { void** vtbl; volatile long refs; void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_8*, int)>(vtbl[0])(this, 1); } };
struct Ref1_C { void** vtbl; uint32_t pad8; volatile long refs; void dec() noexcept { if (_InterlockedExchangeAdd(&refs, -1) == 1) reinterpret_cast<void(*)(Ref1_C*, int)>(vtbl[0])(this, 1); } };
struct BlzRef1_8 { Ref1_8* p; ~BlzRef1_8() noexcept { if (p) p->dec(); } };
struct BlzRef1_C { Ref1_C* p; ~BlzRef1_C() noexcept { if (p) p->dec(); } };
struct BlzVPtrDel { void* ptr; ~BlzVPtrDel() noexcept { if (ptr) { void** vt = *reinterpret_cast<void***>(ptr); reinterpret_cast<void(*)(void*, int)>(vt[0])(ptr, 1); } } };
struct BlzFreePtr { void* ptr; ~BlzFreePtr() noexcept { if (ptr) blz_free(ptr, kFileVec, -6, 0); } };

struct FnInfo { size_t size; size_t align; bool is_sbo_ok; };
struct FnBase {
    virtual ~FnBase() noexcept = default;
    virtual void invoke() = 0;
    virtual FnInfo get_info() const noexcept = 0;
    virtual void move_to(void* dst) noexcept = 0;
    virtual void clone_to(void* dst) const = 0;
};
struct BlzFn28 {
    union { alignas(8) uint8_t buf[0x28]; uintptr_t tag; };
    __forceinline bool is_heap() const noexcept { return (tag & 1ULL) != 0; }
    __forceinline FnBase* get() const noexcept {
        return is_heap() ? reinterpret_cast<FnBase*>(tag & ~1ULL) : reinterpret_cast<FnBase*>(const_cast<uint8_t*>(buf));
    }
    __forceinline void destroy() noexcept {
        if (FnBase* p = get()) {
            p->~FnBase();
            if (is_heap()) blz_free(reinterpret_cast<void*>(tag & ~1ULL), nullptr, -6, 0);
            tag = 1ULL;
        }
    }
    __forceinline void copy_from(const BlzFn28& o) noexcept {
        if (FnBase* src = o.get()) {
            FnInfo info = src->get_info();
            void* dst = (info.is_sbo_ok && info.size <= 0x28 && info.align <= 8)
                ? static_cast<void*>(buf)
                : blz_alloc(info.size, 11, nullptr, 0, -6, 0);
            if (dst != buf) tag = reinterpret_cast<uintptr_t>(dst) | 1ULL;
            src->clone_to(dst);
        }
    }
    BlzFn28& operator=(const BlzFn28& o) noexcept {
        if (&o != this) { destroy(); copy_from(o); }
        return *this;
    }
};

struct FlatMap8_32 {
    struct Bucket { int32_t key; uint8_t rest[4]; Bucket() noexcept : key(-2) {} };
    size_t cap; Bucket* buckets; size_t size; size_t tombstones; float max_load;
    FlatMap8_32() noexcept : cap(8), size(0), tombstones(0) {
        buckets = static_cast<Bucket*>(blz_alloc(8 * sizeof(Bucket), 0x24, kFileD, fnv1a_3(kFileD), 0xfb, 0));
        for (size_t i = 0; i < cap; ++i) { Bucket* p = &buckets[i]; if (p) new (p) Bucket(); }
        max_load = 0.75f;
    }
};

// Winning 100.00% exact functions (54 funcs, +8,251B net):
struct UM_14028aee0 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    uint8_t _p8[13];
    BlzOptPod f_21;
    uint8_t _p22[2];
    BlzOpt<BlzSV, 16, 2> f_24;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_14028aee0(UM_14028aee0* m) noexcept { m->run(); }

struct UM_14028afb0 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    uint8_t _p8[13];
    BlzOptPod f_21;
    uint8_t _p22[14];
    BlzOptPod f_36;
    uint8_t _p37[3];
    BlzOpt<BlzSV, 16, 2> f_40;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_14028afb0(UM_14028afb0* m) noexcept { m->run(); }

struct UM_14036f780 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    BlzSP f_8;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_14036f780(UM_14036f780* m) noexcept { m->run(); }

extern "C" BlzFn28* blz_fn28_assign(BlzFn28* dst, const BlzFn28* src) noexcept { return &(*dst = *src); }

struct UM_140383f00 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    uint8_t _p8[8];
    BlzSP f_16;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_140383f00(UM_140383f00* m) noexcept { m->run(); }

struct SVD_1403f4220_4 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[16];
    ExtM<0> f_16;
    uint8_t _p17[23];
    ExtM<1> f_40;
    uint8_t _tail[31];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1403f4220_4(SVD_1403f4220_4* v) noexcept { v->dtor(); }

struct SVD_14040bee0_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzSVNull f_0;
    uint8_t _tail[16];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_14040bee0_3(SVD_14040bee0_3* v) noexcept { v->dtor(); }

struct UM_14047e490 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    uint8_t _p8[8];
    BlzSVNull f_16;
    BlzSVNull f_40;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_14047e490(UM_14047e490* m) noexcept { m->run(); }

struct SVD_14047e640_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[16];
    BlzSVNull f_16;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_14047e640_3(SVD_14047e640_3* v) noexcept { v->dtor(); }

struct SVD_140858dc0_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzSVNull f_0;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140858dc0_3(SVD_140858dc0_3* v) noexcept { v->dtor(); }

extern "C" void fm8_32_uninit_def(FlatMap8_32* first, FlatMap8_32* last) noexcept { for (; first != last; ++first) { if (first) new (first) FlatMap8_32(); } }

struct SVD_14093f0f0_4 {
#pragma pack(push, 1)
    struct Elem {
    BlzSVNull f_0;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_14093f0f0_4(SVD_14093f0f0_4* v) noexcept { v->dtor(); }

struct SVD_140a42560_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[48];
    BlzSVNull f_48;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140a42560_3(SVD_140a42560_3* v) noexcept { v->dtor(); }

struct SVD_140a429a0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[16];
    BlzSVNull f_16;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140a429a0_3(SVD_140a429a0_3* v) noexcept { v->dtor(); }

struct SVD_140a42cc0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    ExtM<0> f_8;
    uint8_t _tail[119];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140a42cc0_3(SVD_140a42cc0_3* v) noexcept { v->dtor(); }

struct SVD_140a42d30_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    BlzSVNull f_32;
    ExtM<0> f_56;
    uint8_t _tail[23];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140a42d30_3(SVD_140a42d30_3* v) noexcept { v->dtor(); }

struct SVD_140a42e90_4 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    uint8_t _tail[48];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140a42e90_4(SVD_140a42e90_4* v) noexcept { v->dtor(); }

struct SVD_140a98000_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140a98000_3(SVD_140a98000_3* v) noexcept { v->dtor(); }

struct SVD_140aa70d0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140aa70d0_3(SVD_140aa70d0_3* v) noexcept { v->dtor(); }

struct SVD_140b67b20_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[168];
    BlzSVNull f_168;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140b67b20_3(SVD_140b67b20_3* v) noexcept { v->dtor(); }

struct SVD_140b67bc0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzSVNull f_24;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140b67bc0_3(SVD_140b67bc0_3* v) noexcept { v->dtor(); }

struct SVD_140b68060_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[96];
    BlzSVNull f_96;
    uint8_t _tail[8];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140b68060_3(SVD_140b68060_3* v) noexcept { v->dtor(); }

struct SVD_140b68260_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140b68260_3(SVD_140b68260_3* v) noexcept { v->dtor(); }

struct SVD_140b68490_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzSVNull f_24;
    uint8_t _tail[16];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140b68490_3(SVD_140b68490_3* v) noexcept { v->dtor(); }

struct SVD_140bca530_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[16];
    BlzSVNull f_16;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140bca530_3(SVD_140bca530_3* v) noexcept { v->dtor(); }

struct SVD_140c2ae00_4 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140c2ae00_4(SVD_140c2ae00_4* v) noexcept { v->dtor(); }

struct SVD_140c46300_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[120];
    BlzSVNull f_120;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_140c46300_3(SVD_140c46300_3* v) noexcept { v->dtor(); }

struct SVD_1410459d0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[4];
    BlzOptPod f_4;
    uint8_t _p5[4];
    BlzOptPod f_9;
    uint8_t _p10[1];
    BlzOptPod f_11;
    uint8_t _tail[4];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1410459d0_3(SVD_1410459d0_3* v) noexcept { v->dtor(); }

struct SVD_1410f6130_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[32];
    BlzSVNull f_32;
    uint8_t _tail[16];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1410f6130_3(SVD_1410f6130_3* v) noexcept { v->dtor(); }

struct SVD_1414bb660_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[4];
    BlzOptPod f_4;
    uint8_t _p5[11];
    BlzOptPod f_16;
    uint8_t _p17[8];
    BlzOptPod f_25;
    uint8_t _tail[14];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1414bb660_3(SVD_1414bb660_3* v) noexcept { v->dtor(); }

struct SVD_14174b3f0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_14174b3f0_3(SVD_14174b3f0_3* v) noexcept { v->dtor(); }

struct SVD_14187b750_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzOptPod f_24;
    uint8_t _tail[7];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_14187b750_3(SVD_14187b750_3* v) noexcept { v->dtor(); }

struct SVD_1418fa440_4 {
#pragma pack(push, 1)
    struct Elem {
    BlzSV f_0;
    uint8_t _p24[28];
    BlzOptPod f_52;
    uint8_t _p53[7];
    BlzOptPod f_60;
    uint8_t _p61[4];
    BlzOptPod f_65;
    uint8_t _tail[6];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1418fa440_4(SVD_1418fa440_4* v) noexcept { v->dtor(); }

struct SVD_141a66910_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzSVNull f_0;
    uint8_t _tail[24];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_141a66910_3(SVD_141a66910_3* v) noexcept { v->dtor(); }

struct SVD_141af0730_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    uint8_t _tail[8];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_141af0730_3(SVD_141af0730_3* v) noexcept { v->dtor(); }

struct SVD_141bf0b50_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[16];
    ExtM<0> f_16;
    uint8_t _p17[47];
    BlzSV f_64;
    uint8_t _p88[24];
    ExtM<1> f_112;
    uint8_t _tail[47];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_141bf0b50_3(SVD_141bf0b50_3* v) noexcept { v->dtor(); }

struct UM_141c14630 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    BlzSV f_8;
    uint8_t _p32[16];
    BlzSVNull f_48;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_141c14630(UM_141c14630* m) noexcept { m->run(); }

struct SVD_141c445e0_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzSV f_0;
    uint8_t _p24[16];
    BlzSV f_40;
    uint8_t _tail[16];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_141c445e0_3(SVD_141c445e0_3* v) noexcept { v->dtor(); }

struct SVD_141f36780_4 {
#pragma pack(push, 1)
    struct Elem {
    BlzWP f_0;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_141f36780_4(SVD_141f36780_4* v) noexcept { v->dtor(); }

struct SVD_1421b92c0_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzRef1_8 f_0;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1421b92c0_3(SVD_1421b92c0_3* v) noexcept { v->dtor(); }

struct UM_142260320 {
#pragma pack(push, 1)
    struct Node {
    Node* next;
    BlzSV f_8;
    uint8_t _p32[16];
    BlzSVNull f_48;
    };
#pragma pack(pop)
    size_t bucket_count;
    Node** buckets;
    size_t size;
    __forceinline void run() noexcept {
        if (buckets) {
            for (size_t i = 0; i < bucket_count; ++i) {
                Node* n = buckets[i];
                while (n) { Node* next = n->next; n->~Node(); blz_free(n, kFileNode, -6, 0); n = next; }
            }
            blz_free(buckets, kFileBkt, -6, 0);
            buckets = nullptr;
        }
    }
};
extern "C" void umap_142260320(UM_142260320* m) noexcept { m->run(); }

struct SVD_14239a780_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    uint8_t _tail[32];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_14239a780_3(SVD_14239a780_3* v) noexcept { v->dtor(); }

struct SVD_142454ff0_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzVPtrDel f_0;
    uint8_t _tail[40];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142454ff0_3(SVD_142454ff0_3* v) noexcept { v->dtor(); }

struct SVD_1424a9a30_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[8];
    BlzSVNull f_8;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1424a9a30_3(SVD_1424a9a30_3* v) noexcept { v->dtor(); }

struct SVD_1424e2e70_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzSVNull f_24;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1424e2e70_3(SVD_1424e2e70_3* v) noexcept { v->dtor(); }

struct SVD_142547720_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzRef1_8 f_0;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142547720_3(SVD_142547720_3* v) noexcept { v->dtor(); }

struct SVD_142558370_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzRef1_8 f_0;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142558370_3(SVD_142558370_3* v) noexcept { v->dtor(); }

struct SVD_1425737e0_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzRef1_C f_24;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_1425737e0_3(SVD_1425737e0_3* v) noexcept { v->dtor(); }

struct SVD_142573870_4 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[16];
    BlzRef1_C f_16;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142573870_4(SVD_142573870_4* v) noexcept { v->dtor(); }

struct SVD_142573900_4 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[32];
    BlzRef1_C f_32;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142573900_4(SVD_142573900_4* v) noexcept { v->dtor(); }

struct SVD_142573990_4 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[32];
    BlzRef1_C f_32;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* e = data + size; for (Elem* b = data; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142573990_4(SVD_142573990_4* v) noexcept { v->dtor(); }

struct SVD_142573a20_3 {
#pragma pack(push, 1)
    struct Elem {
    BlzRef1_C f_0;
    uint8_t _tail[8];
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142573a20_3(SVD_142573a20_3* v) noexcept { v->dtor(); }

struct SVD_142582990_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzRef1_C f_24;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142582990_3(SVD_142582990_3* v) noexcept { v->dtor(); }

struct SVD_142582a20_3 {
#pragma pack(push, 1)
    struct Elem {
    uint8_t _p0[24];
    BlzRef1_C f_24;
    };
#pragma pack(pop)
    Elem* data;
    size_t size;
    int64_t cap;
    __forceinline void dtor() noexcept { Elem* b = data; Elem* e = b + size; for (; b != e; ++b) b->~Elem(); if (cap >= 0) { blz_free(data, kFileVec, -6, 0); data = nullptr; } }
};
extern "C" void svd_142582a20_3(SVD_142582a20_3* v) noexcept { v->dtor(); }

