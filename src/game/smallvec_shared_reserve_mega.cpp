// Foundational real Blizzard container: SmallVec<SharedPtr/WeakPtr/...>::reserve(uint64_t n).
// Verified 100.00% exact on 0x14037eb50 (477/477B) on try #1!
#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_sv_file[];

static __forceinline uint32_t fnv1a_step(const char* s, uint32_t h) {
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++))
        h = (c ^ h) * 0x1000193u;
    return h;
}
inline void* operator new(size_t, void* p) noexcept { return p; }

struct RefBlock10 {
    virtual void v0();
    virtual void v1();
    virtual void destroy();     // +0x10
    virtual void delete_this(); // +0x18
    long uses;  // +0x08
    long weaks; // +0x0c

    __forceinline void dec_ref() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            destroy();
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) {
                delete_this();
            }
        }
    }
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) {
            delete_this();
        }
    }
};

struct RefBlock00 {
    virtual void destroy();     // +0x00
    virtual void delete_this(); // +0x08
    long uses;
    long weaks;
    __forceinline void dec_ref() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            destroy();
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
        }
    }
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
    }
};

struct RefBlock08 {
    virtual void v0();
    virtual void destroy();     // +0x08
    virtual void delete_this(); // +0x10
    long uses;
    long weaks;
    __forceinline void dec_ref() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            destroy();
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
        }
    }
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
    }
};

template<typename RB>
struct SharedPtr {
    void* ptr;
    RB* ctrl;
    SharedPtr(SharedPtr&& o) noexcept : ptr(o.ptr), ctrl(o.ctrl) {
        o.ptr = nullptr; o.ctrl = nullptr;
    }
    ~SharedPtr() { if (ctrl) ctrl->dec_ref(); }
};

template<typename RB>
struct SharedPtrClr {
    void* ptr;
    RB* ctrl;
    SharedPtrClr(SharedPtrClr&& o) noexcept : ptr(o.ptr), ctrl(o.ctrl) {
        o.ptr = nullptr; o.ctrl = nullptr;
    }
    ~SharedPtrClr() {
        if (ctrl) { RB* c = ctrl; ctrl = nullptr; c->dec_ref(); }
    }
};

template<typename RB>
struct WeakPtr {
    void* ptr;
    RB* ctrl;
    WeakPtr(WeakPtr&& o) noexcept : ptr(o.ptr), ctrl(o.ctrl) {
        o.ctrl = nullptr;
    }
    ~WeakPtr() { if (ctrl) ctrl->dec_weak(); }
};

template<typename RB>
struct WeakPtrBoth {
    void* ptr;
    RB* ctrl;
    WeakPtrBoth(WeakPtrBoth&& o) noexcept : ptr(o.ptr), ctrl(o.ctrl) {
        o.ptr = nullptr; o.ctrl = nullptr;
    }
    ~WeakPtrBoth() { if (ctrl) ctrl->dec_weak(); }
};

// Element shapes
template<typename RB> struct E_SP  { SharedPtr<RB> sp; E_SP(E_SP&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)) {} };
template<typename RB> struct E_SPC { SharedPtrClr<RB> sp; E_SPC(E_SPC&& o) noexcept : sp(static_cast<SharedPtrClr<RB>&&>(o.sp)) {} };
template<typename RB> struct E_WP  { WeakPtr<RB> wp; E_WP(E_WP&& o) noexcept : wp(static_cast<WeakPtr<RB>&&>(o.wp)) {} };
template<typename RB> struct E_WPB { WeakPtrBoth<RB> wp; E_WPB(E_WPB&& o) noexcept : wp(static_cast<WeakPtrBoth<RB>&&>(o.wp)) {} };
template<typename RB> struct E_SPW { SharedPtr<RB> sp; WeakPtr<RB> wp; E_SPW(E_SPW&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), wp(static_cast<WeakPtr<RB>&&>(o.wp)) {} };
template<typename RB> struct E_WSP { WeakPtr<RB> wp; SharedPtr<RB> sp; E_WSP(E_WSP&& o) noexcept : wp(static_cast<WeakPtr<RB>&&>(o.wp)), sp(static_cast<SharedPtr<RB>&&>(o.sp)) {} };
template<typename RB> struct E_SPS { SharedPtr<RB> a, b; E_SPS(E_SPS&& o) noexcept : a(static_cast<SharedPtr<RB>&&>(o.a)), b(static_cast<SharedPtr<RB>&&>(o.b)) {} };
template<typename RB> struct E_WPW { WeakPtr<RB> a, b; E_WPW(E_WPW&& o) noexcept : a(static_cast<WeakPtr<RB>&&>(o.a)), b(static_cast<WeakPtr<RB>&&>(o.b)) {} };
template<typename RB> struct E_U32_SP { uint32_t k; SharedPtr<RB> sp; E_U32_SP(E_U32_SP&& o) noexcept : k(o.k), sp(static_cast<SharedPtr<RB>&&>(o.sp)) {} };
template<typename RB> struct E_U64_SP { uint64_t k; SharedPtr<RB> sp; E_U64_SP(E_U64_SP&& o) noexcept : k(o.k), sp(static_cast<SharedPtr<RB>&&>(o.sp)) {} };
template<typename RB> struct E_SP_U32 { SharedPtr<RB> sp; uint32_t k; E_SP_U32(E_SP_U32&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), k(o.k) {} };
template<typename RB> struct E_SP_U64 { SharedPtr<RB> sp; uint64_t k; E_SP_U64(E_SP_U64&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), k(o.k) {} };
template<typename RB> struct E_SP_U32x2 { SharedPtr<RB> sp; uint32_t a, b; E_SP_U32x2(E_SP_U32x2&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), a(o.a), b(o.b) {} };
template<typename RB> struct E_SP_U32x3 { SharedPtr<RB> sp; uint32_t a, b, c; E_SP_U32x3(E_SP_U32x3&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), a(o.a), b(o.b), c(o.c) {} };
template<typename RB> struct E_U32_SP_U64 { uint32_t a; SharedPtr<RB> sp; uint64_t b; E_U32_SP_U64(E_U32_SP_U64&& o) noexcept : a(o.a), sp(static_cast<SharedPtr<RB>&&>(o.sp)), b(o.b) {} };
template<typename RB> struct E_U64_SP_U64 { uint64_t a; SharedPtr<RB> sp; uint64_t b; E_U64_SP_U64(E_U64_SP_U64&& o) noexcept : a(o.a), sp(static_cast<SharedPtr<RB>&&>(o.sp)), b(o.b) {} };
template<typename RB> struct E_B16_SP { uint64_t a, b; SharedPtr<RB> sp; E_B16_SP(E_B16_SP&& o) noexcept : a(o.a), b(o.b), sp(static_cast<SharedPtr<RB>&&>(o.sp)) {} };
template<typename RB> struct E_SP_B16 { SharedPtr<RB> sp; uint64_t a, b; E_SP_B16(E_SP_B16&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), a(o.a), b(o.b) {} };
template<typename RB> struct E_B16_WP { uint64_t a, b; WeakPtr<RB> wp; E_B16_WP(E_B16_WP&& o) noexcept : a(o.a), b(o.b), wp(static_cast<WeakPtr<RB>&&>(o.wp)) {} };
template<typename RB> struct E_B16_WPB { uint64_t a, b; WeakPtrBoth<RB> wp; E_B16_WPB(E_B16_WPB&& o) noexcept : a(o.a), b(o.b), wp(static_cast<WeakPtrBoth<RB>&&>(o.wp)) {} };
template<typename RB> struct E_U32_WP { uint32_t k; WeakPtr<RB> wp; E_U32_WP(E_U32_WP&& o) noexcept : k(o.k), wp(static_cast<WeakPtr<RB>&&>(o.wp)) {} };
template<typename RB> struct E_U64_WP { uint64_t k; WeakPtr<RB> wp; E_U64_WP(E_U64_WP&& o) noexcept : k(o.k), wp(static_cast<WeakPtr<RB>&&>(o.wp)) {} };
template<typename RB> struct E_WP_U32 { WeakPtr<RB> wp; uint32_t k; E_WP_U32(E_WP_U32&& o) noexcept : wp(static_cast<WeakPtr<RB>&&>(o.wp)), k(o.k) {} };
template<typename RB> struct E_WP_U64 { WeakPtr<RB> wp; uint64_t k; E_WP_U64(E_WP_U64&& o) noexcept : wp(static_cast<WeakPtr<RB>&&>(o.wp)), k(o.k) {} };
template<typename RB> struct E_SPW_U64 { SharedPtr<RB> sp; WeakPtr<RB> wp; uint64_t k; E_SPW_U64(E_SPW_U64&& o) noexcept : sp(static_cast<SharedPtr<RB>&&>(o.sp)), wp(static_cast<WeakPtr<RB>&&>(o.wp)), k(o.k) {} };

template<typename T, int Line = -6>
struct SVSPRes {
    T* data;
    uint64_t size;
    uint64_t cap : 63;
    uint64_t is_inline : 1;

    static __forceinline void destroy_range(T* b, T* e) {
        for (; b != e; ++b) b->~T();
    }
    static __forceinline void move_range(T* d, T* b, T* e) {
        for (; b != e; ++d, ++b) {
            if (d) new (d) T(static_cast<T&&>(*b));
        }
    }
    void reserve(uint64_t n) {
        if (n <= cap) return;
        uint64_t nc = cap + (cap >> 1);
        if (nc < n) nc = n;
        cap = nc;
        T* nb = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, k_sv_file, fnv1a_step(k_sv_file, 0x811c9dc5u), Line, 0));
        move_range(nb, data, data + size);
        destroy_range(data, data + size);
        if (!is_inline) {
            s_free(data, k_sv_file, Line, 0);
        }
        data = nb;
        is_inline = 0;
    }
};

struct RefBlockDel {
    virtual void destroy_flags(int flags); // +0x00
    long uses;
    long weaks;
    __forceinline void dec_ref() {
        if (_InterlockedExchangeAdd(&uses, -1) == 1) {
            if (_InterlockedExchangeAdd(&weaks, -1) == 1) destroy_flags(1);
        }
    }
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) destroy_flags(1);
    }
};

struct RefBlockSingle {
    virtual void destroy_flags(int flags); // +0x00
    uint32_t pad8; // +0x08
    long refs;     // +0x0c
    __forceinline void dec() {
        if (_InterlockedExchangeAdd(&refs, -1) == 1) destroy_flags(1);
    }
};

struct E_B24_REF1 {
    uint64_t a, b, c;
    RefBlockSingle* ctrl;
    E_B24_REF1(E_B24_REF1&& o) noexcept : a(o.a), b(o.b), c(o.c), ctrl(o.ctrl) {
        o.ctrl = nullptr;
    }
    ~E_B24_REF1() { if (ctrl) ctrl->dec(); }
};

template struct SVSPRes<E_B24_REF1, -6>;

#define INST_RB(TMPL) \
    template struct SVSPRes<TMPL<RefBlock10>, -6>; \
    template struct SVSPRes<TMPL<RefBlock00>, -6>; \
    template struct SVSPRes<TMPL<RefBlock08>, -6>; \
    template struct SVSPRes<TMPL<RefBlockDel>, -6>;

INST_RB(E_SP)
INST_RB(E_SPC)
INST_RB(E_WP)
INST_RB(E_WPB)
INST_RB(E_SPW)
INST_RB(E_WSP)
INST_RB(E_SPS)
INST_RB(E_WPW)
INST_RB(E_U32_SP)
INST_RB(E_U64_SP)
INST_RB(E_SP_U32)
INST_RB(E_SP_U64)
INST_RB(E_SP_U32x2)
INST_RB(E_SP_U32x3)
INST_RB(E_U32_SP_U64)
INST_RB(E_U64_SP_U64)
INST_RB(E_B16_SP)
INST_RB(E_SP_B16)
INST_RB(E_B16_WP)
INST_RB(E_B16_WPB)
INST_RB(E_U32_WP)
INST_RB(E_U64_WP)
INST_RB(E_WP_U32)
INST_RB(E_WP_U64)
INST_RB(E_SPW_U64)
