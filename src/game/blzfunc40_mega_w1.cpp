// Auto-verified 100.00% exact Blizzard BlzFunc40 template & class destructor matches (Wave 1, +1,192B)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17
#include <cstdint>
#include <cstddef>

extern "C" void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
extern "C" void sub_141c446a0(void* p);
extern "C" void sub_1401ff120(void* p);
extern const char g_file[];
extern const void* g_vtbl_a[];
extern const void* g_vtbl_b[];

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
};

struct alignas(8) E_40_0  { BlzFunc40 fn; };
struct alignas(8) E_48_0  { BlzFunc40 fn; unsigned char post[8]; };
struct alignas(8) E_48_8  { unsigned char pre[8]; BlzFunc40 fn; };
struct alignas(8) E_176_0 { BlzFunc40 fn; unsigned char post[136]; };

// 0x1402175e0 (103B)
extern "C" void bf_destroy_1402175e0(E_48_0* b, E_48_0* e) {
    for (; b != e; ++b) b->fn.~BlzFunc40();
}

// 0x140229120 (103B)
extern "C" void bf_destroy_140229120(E_40_0* b, E_40_0* e) {
    for (; b != e; ++b) b->fn.~BlzFunc40();
}

// 0x1405a97c0 (108B)
extern "C" void bf_destroy_1405a97c0(E_48_8* b, E_48_8* e) {
    for (; b != e; ++b) b->fn.~BlzFunc40();
}

// 0x1419fb810 (106B)
extern "C" void bf_destroy_1419fb810(E_176_0* b, E_176_0* e) {
    for (; b != e; ++b) b->fn.~BlzFunc40();
}

// 0x141543c40 (151B)
extern "C" void bf_dtor2_141543c40(uint8_t* p) {
    reinterpret_cast<BlzFunc40*>(p + 0x28)->~BlzFunc40();
    reinterpret_cast<BlzFunc40*>(p + 0x00)->~BlzFunc40();
}

// 0x140372b20 (160B)
extern "C" void bf_dtor2_140372b20(uint8_t* p) {
    reinterpret_cast<BlzFunc40*>(p + 0x48)->~BlzFunc40();
    reinterpret_cast<BlzFunc40*>(p + 0x20)->~BlzFunc40();
}

// 0x141429b20 (160B)
extern "C" void bf_dtor2_141429b20(uint8_t* p) {
    reinterpret_cast<BlzFunc40*>(p + 0x50)->~BlzFunc40();
    reinterpret_cast<BlzFunc40*>(p + 0x28)->~BlzFunc40();
}

// 0x141c44770 (301B)
extern "C" void bf_dtor_141c44770(uint8_t* self) {
    *reinterpret_cast<const void***>(self) = g_vtbl_a;
    reinterpret_cast<BlzFunc40*>(self + 0xf0)->~BlzFunc40();
    reinterpret_cast<BlzFunc40*>(self + 0xc8)->~BlzFunc40();
    sub_141c446a0(self + 0x80);
    if (*reinterpret_cast<int64_t*>(self + 0x68) >= 0) sv_free4(*reinterpret_cast<void**>(self + 0x58), g_file, -6, 0);
    if (*reinterpret_cast<int64_t*>(self + 0x40) >= 0) sv_free4(*reinterpret_cast<void**>(self + 0x30), g_file, -6, 0);
    if (BlzFuncObj* p = *reinterpret_cast<BlzFuncObj**>(self + 0x28)) p->vtbl->destroy(p, 1);
    if (BlzFuncObj* p = *reinterpret_cast<BlzFuncObj**>(self + 0x20)) p->vtbl->destroy(p, 1);
    sub_1401ff120(self + 0x08);
    *reinterpret_cast<const void***>(self) = g_vtbl_b;
}
