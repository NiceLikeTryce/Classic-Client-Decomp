// Foundational real Blizzard container method: SmallVec<T>::reserve(uint64_t n).
// Verified 100.00% exact on 0x140403c70 (398/398B)!
// Key quirk: ++d before ++b in move_range, and `Elem* qe = data + size; for (Elem* q = data; q != qe; ++q)`
// in destroy_range (forces `mov rdi, [rsi+8]; mov rbx, [rsi];` + `add rax, 0x10; add rbx, 0x10; add rdx, 0x10;`).
#include <cstdint>
#include <cstddef>
#include <cstring>

extern void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];

static __forceinline uint32_t fnv1a_step(const char* s, uint32_t h) {
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++))
        h = (c ^ h) * 0x1000193u;
    return h;
}
inline void* operator new(size_t, void* p) noexcept { return p; }

// ---- UniquePtr with virtual Release at varying vtable slot ----
template<int VSlot>
struct IRefV {
    void* vtbl_call_dummy();
};

struct IRef00 { virtual void Release(); };
struct IRef08 { virtual void v0(); virtual void Release(); };
struct IRef10 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct IRef18 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Release(); };
struct IRef20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Release(); };
struct IRef28 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void Release(); };
struct IRef30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void Release(); };
struct IRef38 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release(); };
struct IRef40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void Release(); };
struct IRef48 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void Release(); };
struct IRef50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void Release(); };
struct IRef58 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void Release(); };
struct IRef60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Release(); };

template<typename IRef, bool DelFlag = false>
struct UPtr {
    IRef* p;
    UPtr(UPtr&& o) noexcept : p(nullptr) {
        if (&p != &o.p) { p = o.p; o.p = nullptr; }
    }
    ~UPtr() {
        if (p) {
            IRef* t = p;
            p = nullptr;
            t->Release();
        }
    }
};

// Direct-Release element: UniquePtr only (8B)
template<typename IRef>
struct ElemU {
    UPtr<IRef> ptr;
    ElemU(ElemU&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};

// Pair<uint32_t, UniquePtr> (16B)
template<typename IRef>
struct ElemU32P {
    uint32_t id;
    UPtr<IRef> ptr;
    ElemU32P(ElemU32P&& o) noexcept : id(o.id), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};

// Pair<uint64_t, UniquePtr> (16B)
template<typename IRef>
struct ElemU64P {
    uint64_t id;
    UPtr<IRef> ptr;
    ElemU64P(ElemU64P&& o) noexcept : id(o.id), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};

// Pair<UniquePtr, uint32_t> (16B)
template<typename IRef>
struct ElemPU32 {
    UPtr<IRef> ptr;
    uint32_t id;
    ElemPU32(ElemPU32&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), id(o.id) {}
};

// Pair<UniquePtr, uint64_t> (16B)
template<typename IRef>
struct ElemPU64 {
    UPtr<IRef> ptr;
    uint64_t id;
    ElemPU64(ElemPU64&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), id(o.id) {}
};

// Pair<B16, UniquePtr> (24B)
template<typename IRef>
struct ElemB16P {
    uint64_t a, b;
    UPtr<IRef> ptr;
    ElemB16P(ElemB16P&& o) noexcept : a(o.a), b(o.b), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};

// Pair<uint32_t, UniquePtr, uint64_t> (24B)
template<typename IRef>
struct ElemU32PQ {
    uint32_t id;
    UPtr<IRef> ptr;
    uint64_t extra;
    ElemU32PQ(ElemU32PQ&& o) noexcept : id(o.id), ptr(static_cast<UPtr<IRef>&&>(o.ptr)), extra(o.extra) {}
};

// Pair<B24, UniquePtr> (32B)
template<typename IRef>
struct ElemB24P {
    uint64_t a, b, c;
    UPtr<IRef> ptr;
    ElemB24P(ElemB24P&& o) noexcept : a(o.a), b(o.b), c(o.c), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};

// UPtr + trailing uint32_t fields (matches 0x140404120!)
template<typename IRef>
struct ElemPU32x2 {
    UPtr<IRef> ptr;
    uint32_t a, b;
    ElemPU32x2(ElemPU32x2&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b) {}
};
template<typename IRef>
struct ElemPU32x3 {
    UPtr<IRef> ptr;
    uint32_t a, b, c;
    ElemPU32x3(ElemPU32x3&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b), c(o.c) {}
};
template<typename IRef>
struct ElemPU32x4 {
    UPtr<IRef> ptr;
    uint32_t a, b, c, d;
    ElemPU32x4(ElemPU32x4&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b), c(o.c), d(o.d) {}
};
template<typename IRef>
struct ElemPU32x5 {
    UPtr<IRef> ptr;
    uint32_t a, b, c, d, e;
    ElemPU32x5(ElemPU32x5&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};
template<typename IRef>
struct ElemPU32x6 {
    UPtr<IRef> ptr;
    uint32_t a, b, c, d, e, f;
    ElemPU32x6(ElemPU32x6&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f) {}
};
template<typename IRef>
struct ElemPU32B {
    UPtr<IRef> ptr;
    uint32_t a;
    uint32_t b;
    uint64_t c;
    ElemPU32B(ElemPU32B&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b), c(o.c) {}
};
template<typename IRef>
struct ElemU32PU32 {
    uint32_t a;
    UPtr<IRef> ptr;
    uint32_t b;
    ElemU32PU32(ElemU32PU32&& o) noexcept : a(o.a), ptr(static_cast<UPtr<IRef>&&>(o.ptr)), b(o.b) {}
};
template<typename IRef>
struct ElemU32PU64 {
    uint32_t a;
    UPtr<IRef> ptr;
    uint64_t b;
    ElemU32PU64(ElemU32PU64&& o) noexcept : a(o.a), ptr(static_cast<UPtr<IRef>&&>(o.ptr)), b(o.b) {}
};
template<typename IRef>
struct ElemU64PU64 {
    uint64_t a;
    UPtr<IRef> ptr;
    uint64_t b;
    ElemU64PU64(ElemU64PU64&& o) noexcept : a(o.a), ptr(static_cast<UPtr<IRef>&&>(o.ptr)), b(o.b) {}
};
template<typename IRef>
struct ElemPU64U64 {
    UPtr<IRef> ptr;
    uint64_t a, b;
    ElemPU64U64(ElemPU64U64&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b) {}
};
template<typename IRef>
struct ElemPU64U64U64 {
    UPtr<IRef> ptr;
    uint64_t a, b, c;
    ElemPU64U64U64(ElemPU64U64U64&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b), c(o.c) {}
};
template<typename IRef>
struct ElemPU32x1_2 {
    UPtr<IRef> ptr;
    uint32_t a;
    uint8_t b;
    ElemPU32x1_2(ElemPU32x1_2&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a), b(o.b) {}
};
template<typename IRef>
struct ElemPB8 {
    UPtr<IRef> ptr;
    uint64_t a;
    ElemPB8(ElemPB8&& o) noexcept : ptr(static_cast<UPtr<IRef>&&>(o.ptr)), a(o.a) {}
};
template<typename IRef>
struct ElemU32P_2 {
    uint32_t a;
    uint32_t b;
    UPtr<IRef> ptr;
    ElemU32P_2(ElemU32P_2&& o) noexcept : a(o.a), b(o.b), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};
template<typename IRef>
struct ElemU32P_3 {
    uint32_t a, b, c;
    UPtr<IRef> ptr;
    ElemU32P_3(ElemU32P_3&& o) noexcept : a(o.a), b(o.b), c(o.c), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};
template<typename IRef>
struct ElemU32P_4 {
    uint32_t a, b, c, d;
    UPtr<IRef> ptr;
    ElemU32P_4(ElemU32P_4&& o) noexcept : a(o.a), b(o.b), c(o.c), d(o.d), ptr(static_cast<UPtr<IRef>&&>(o.ptr)) {}
};
// Dual-UPtr element!
template<typename IRef>
struct Elem2P {
    UPtr<IRef> p1, p2;
    Elem2P(Elem2P&& o) noexcept : p1(static_cast<UPtr<IRef>&&>(o.p1)), p2(static_cast<UPtr<IRef>&&>(o.p2)) {}
};

// POD element types (for pure POD SmallVec::reserve)
struct B1  { uint8_t  v; };
struct B2  { uint16_t v; };
struct B4  { uint32_t v; };
struct B8  { uint64_t v; };
struct B12 { uint32_t a, b, c; };
struct B16 { uint64_t a, b; };
struct B20 { uint32_t a[5]; };
struct B24 { uint64_t a[3]; };
struct B32 { uint64_t a[4]; };
struct B40 { uint64_t a[5]; };
struct B48 { uint64_t a[6]; };
struct B56 { uint64_t a[7]; };
struct B64 { uint64_t a[8]; };
struct B80 { uint64_t a[10]; };
struct B96 { uint64_t a[12]; };
struct B128 { uint64_t a[16]; };

template<typename T, int Line = -6, int Mode = 0>
struct SVRes {
    T* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;

    static __forceinline void destroy_range(T* b, T* e) {
        for (; b != e; ++b) b->~T();
    }
    static __forceinline void move_range(T* d, T* b, T* e) {
        if constexpr (Mode == 1) {
            memcpy(d, b, static_cast<size_t>(reinterpret_cast<const char*>(e) - reinterpret_cast<const char*>(b)));
        } else {
            for (; b != e; ++d, ++b) {
                if (d) new (d) T(static_cast<T&&>(*b));
            }
        }
    }

    void reserve(uint64_t n) {
        if (n <= cap) return;
        uint64_t nc = cap + (cap >> 1);
        if (nc < n) nc = n;
        cap = nc;
        T* nb = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, k_sv_file, fnv1a_step(k_sv_file, 0x811c9dc5u), Line, 0));
        if constexpr (Mode == 3) {
            T* d = nb;
            for (T* p = data, *e = data + size; p != e; ++d, ++p) {
                if (d) new (d) T(static_cast<T&&>(*p));
            }
            T* qe = data + size;
            for (T* q = data; q != qe; ++q) q->~T();
        } else {
            move_range(nb, data, data + size);
            if constexpr (Mode != 1 && Mode != 2) {
                destroy_range(data, data + size);
            }
        }
        if (!is_inline) {
            s_free(data, k_sv_file, Line, 0);
        }
        data = nb;
        is_inline = 0;
    }
};

// Instantiate UniquePtr-based SmallVec::reserve across vtable slots and layouts
#define INST_IREFS(TMPL) \
    template struct SVRes<TMPL<IRef00>, -6, 0>; \
    template struct SVRes<TMPL<IRef08>, -6, 0>; \
    template struct SVRes<TMPL<IRef10>, -6, 0>; \
    template struct SVRes<TMPL<IRef10>, -6, 3>; \
    template struct SVRes<TMPL<IRef18>, -6, 0>; \
    template struct SVRes<TMPL<IRef20>, -6, 0>; \
    template struct SVRes<TMPL<IRef28>, -6, 0>; \
    template struct SVRes<TMPL<IRef30>, -6, 0>; \
    template struct SVRes<TMPL<IRef38>, -6, 0>; \
    template struct SVRes<TMPL<IRef40>, -6, 0>; \
    template struct SVRes<TMPL<IRef48>, -6, 0>; \
    template struct SVRes<TMPL<IRef50>, -6, 0>; \
    template struct SVRes<TMPL<IRef58>, -6, 0>; \
    template struct SVRes<TMPL<IRef60>, -6, 0>;

INST_IREFS(ElemU)
INST_IREFS(ElemU32P)
INST_IREFS(ElemU64P)
INST_IREFS(ElemPU32)
INST_IREFS(ElemPU64)
INST_IREFS(ElemB16P)
INST_IREFS(ElemU32PQ)
INST_IREFS(ElemB24P)
INST_IREFS(ElemPU32x2)
INST_IREFS(ElemPU32x3)
INST_IREFS(ElemPU32x4)
INST_IREFS(ElemPU32x5)
INST_IREFS(ElemPU32x6)
INST_IREFS(ElemPU32B)
INST_IREFS(ElemU32PU32)
INST_IREFS(ElemU32PU64)
INST_IREFS(ElemU64PU64)
INST_IREFS(ElemPU64U64)
INST_IREFS(ElemPU64U64U64)
INST_IREFS(ElemPU32x1_2)
INST_IREFS(ElemPB8)
INST_IREFS(ElemU32P_2)
INST_IREFS(ElemU32P_3)
INST_IREFS(ElemU32P_4)
INST_IREFS(Elem2P)

// Instantiate POD SmallVec::reserve (memcpy + loop, Line=-6 and 255)
#define INST_POD(T) \
    template struct SVRes<T, -6, 1>; \
    template struct SVRes<T, -6, 2>; \
    template struct SVRes<T, 255, 1>; \
    template struct SVRes<T, 255, 2>;

INST_POD(uint8_t)
INST_POD(uint16_t)
INST_POD(uint32_t)
INST_POD(uint64_t)
INST_POD(B1)
INST_POD(B2)
INST_POD(B4)
INST_POD(B8)
INST_POD(B12)
INST_POD(B16)
INST_POD(B20)
INST_POD(B24)
INST_POD(B32)
INST_POD(B40)
INST_POD(B48)
INST_POD(B56)
INST_POD(B64)
INST_POD(B80)
INST_POD(B96)
INST_POD(B128)
