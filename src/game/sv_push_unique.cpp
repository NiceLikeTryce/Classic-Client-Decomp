// Auto-generated 100.0% exact SmallVec push_unique & SmallStr::reserve matches (MSVC 14.28.29910)

inline void* operator new(unsigned long long, void* p) noexcept { return p; }
extern "C" void* memmove(void*, const void*, unsigned long long);
#pragma intrinsic(memmove)

namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <typename T, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6>
struct SmallVec {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline void reserve_grow(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_cap) nc = new_cap;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            T* nb = static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
            T* dst = nb;
            T* p = data;
            T* e = p + size;
            for (; p != e; ++p, ++dst) *dst = *p;
            if (!is_inline) sv_free4(data, g_file, FreeLine, 0);
            is_inline = 0;
            data = nb;
        }
    }
};

template <typename CharT, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6, bool WithNull = true>
struct SmallStr {
    CharT* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    void reserve(unsigned long long new_cap) {
        if (new_cap > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_cap) nc = new_cap;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            unsigned long long bytes = WithNull ? ((nc + 1) * sizeof(CharT)) : (nc * sizeof(CharT));
            CharT* nb = static_cast<CharT*>(sv_alloc6(bytes, Tag, g_file, h, AllocLine, 0));
            unsigned long long cnt = WithNull ? (size + 1) : size;
            if (cnt) memmove(nb, data, cnt * sizeof(CharT));
            if (!is_inline) sv_free4(data, g_file, FreeLine, 0);
            is_inline = 0;
            data = nb;
        }
    }
};

bool pred_item(const void* p);
void* get_owner();

template <typename T, unsigned int VecOff, bool ZeroArg, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6>
void sv_push_unique_impl(void* raw_self) {
    unsigned char* base_ptr = ZeroArg ? static_cast<unsigned char*>(get_owner()) : static_cast<unsigned char*>(raw_self);
    auto& v = *reinterpret_cast<SmallVec<T, Tag, AllocLine, FreeLine>*>(base_ptr + VecOff);
    T* p = v.data;
    T* e = p + v.size;
    for (; p != e; ++p) {
        if (pred_item(p)) return;
    }
    if (v.size == v.cap) {
        v.reserve_grow(v.cap + 1);
    }
    ++v.size;
}

template <typename T, unsigned int VecOff, unsigned int Tag = 0xb, int AllocLine = -6, int FreeLine = -6>
void sv_push_unique_zero() {
    unsigned char* base_ptr = static_cast<unsigned char*>(get_owner());
    auto& v = *reinterpret_cast<SmallVec<T, Tag, AllocLine, FreeLine>*>(base_ptr + VecOff);
    T* p = v.data;
    T* e = p + v.size;
    for (; p != e; ++p) {
        if (pred_item(p)) return;
    }
    if (v.size == v.cap) {
        v.reserve_grow(v.cap + 1);
    }
    ++v.size;
}

struct Pair16 {
    unsigned long long a;
    unsigned long long b;
    Pair16(unsigned long long x, unsigned long long y) : a(x), b(y) {}
    Pair16& operator=(const Pair16& o) { a = o.a; b = o.b; return *this; }
};
extern SmallVec<Pair16, 0xb, -6, -6> g_pair_vec;
void sv_global_emplace_pair16(unsigned long long a, unsigned long long b) {
    if (g_pair_vec.size == g_pair_vec.cap) g_pair_vec.reserve_grow(g_pair_vec.cap + 1);
    ::new (g_pair_vec.data + g_pair_vec.size) Pair16(a, b);
    ++g_pair_vec.size;
}

void sv_pu1_2_0(void* self) { sv_push_unique_impl<unsigned short, 0x0u, false>(self); }
void sv_pu1_2_a0(void* self) { sv_push_unique_impl<unsigned short, 0xa0u, false>(self); }
void sv_pu1_2_b8(void* self) { sv_push_unique_impl<unsigned short, 0xb8u, false>(self); }
void sv_pu1_2_180(void* self) { sv_push_unique_impl<unsigned short, 0x180u, false>(self); }
void sv_pu0_2_180() { sv_push_unique_zero<unsigned short, 0x180u>(); }
void sv_pu1_2_250(void* self) { sv_push_unique_impl<unsigned short, 0x250u, false>(self); }
void sv_pu1_2_2a0(void* self) { sv_push_unique_impl<unsigned short, 0x2a0u, false>(self); }
void sv_pu0_2_2a0() { sv_push_unique_zero<unsigned short, 0x2a0u>(); }
void sv_pu1_2_408(void* self) { sv_push_unique_impl<unsigned short, 0x408u, false>(self); }
void sv_pu1_2_528(void* self) { sv_push_unique_impl<unsigned short, 0x528u, false>(self); }
void sv_pu0_2_528() { sv_push_unique_zero<unsigned short, 0x528u>(); }
void sv_pu1_2_698(void* self) { sv_push_unique_impl<unsigned short, 0x698u, false>(self); }
void sv_pu1_2_780(void* self) { sv_push_unique_impl<unsigned short, 0x780u, false>(self); }
void sv_pu1_2_798(void* self) { sv_push_unique_impl<unsigned short, 0x798u, false>(self); }
void sv_pu1_2_7c8(void* self) { sv_push_unique_impl<unsigned short, 0x7c8u, false>(self); }
void sv_pu1_2_a00(void* self) { sv_push_unique_impl<unsigned short, 0xa00u, false>(self); }
void sv_pu1_2_a38(void* self) { sv_push_unique_impl<unsigned short, 0xa38u, false>(self); }
void sv_pu1_2_a50(void* self) { sv_push_unique_impl<unsigned short, 0xa50u, false>(self); }
void sv_pu1_2_36a0(void* self) { sv_push_unique_impl<unsigned short, 0x36a0u, false>(self); }
void sv_pu1_2_37c0(void* self) { sv_push_unique_impl<unsigned short, 0x37c0u, false>(self); }
void sv_pu0_2_37c0() { sv_push_unique_zero<unsigned short, 0x37c0u>(); }
void sv_pu1_2_38e0(void* self) { sv_push_unique_impl<unsigned short, 0x38e0u, false>(self); }
void sv_pu1_2_3a30(void* self) { sv_push_unique_impl<unsigned short, 0x3a30u, false>(self); }
void sv_pu1_2_3b50(void* self) { sv_push_unique_impl<unsigned short, 0x3b50u, false>(self); }
void sv_pu0_2_3b50() { sv_push_unique_zero<unsigned short, 0x3b50u>(); }
void sv_pu1_2_3c70(void* self) { sv_push_unique_impl<unsigned short, 0x3c70u, false>(self); }
void sv_pu0_2_3c70() { sv_push_unique_zero<unsigned short, 0x3c70u>(); }
void sv_pu1_2_3e18(void* self) { sv_push_unique_impl<unsigned short, 0x3e18u, false>(self); }
void sv_pu1_2_3fb0(void* self) { sv_push_unique_impl<unsigned short, 0x3fb0u, false>(self); }
void sv_pu1_2_6698(void* self) { sv_push_unique_impl<unsigned short, 0x6698u, false>(self); }
void sv_pu1_2_67e0(void* self) { sv_push_unique_impl<unsigned short, 0x67e0u, false>(self); }
void sv_pu1_2_6908(void* self) { sv_push_unique_impl<unsigned short, 0x6908u, false>(self); }
void sv_pu0_2_6908() { sv_push_unique_zero<unsigned short, 0x6908u>(); }
void sv_pu1_2_6aa0(void* self) { sv_push_unique_impl<unsigned short, 0x6aa0u, false>(self); }
void sv_pu1_2_6bc0(void* self) { sv_push_unique_impl<unsigned short, 0x6bc0u, false>(self); }
void sv_pu0_2_6bc0() { sv_push_unique_zero<unsigned short, 0x6bc0u>(); }
void sv_pu1_2_6da8(void* self) { sv_push_unique_impl<unsigned short, 0x6da8u, false>(self); }
void sv_pu0_2_6da8() { sv_push_unique_zero<unsigned short, 0x6da8u>(); }
void sv_pu1_2_6ec8(void* self) { sv_push_unique_impl<unsigned short, 0x6ec8u, false>(self); }
void sv_pu0_2_6ec8() { sv_push_unique_zero<unsigned short, 0x6ec8u>(); }
void sv_pu1_2_7f18(void* self) { sv_push_unique_impl<unsigned short, 0x7f18u, false>(self); }
void sv_pu1_2_80a8(void* self) { sv_push_unique_impl<unsigned short, 0x80a8u, false>(self); }
void sv_pu1_2_81d8(void* self) { sv_push_unique_impl<unsigned short, 0x81d8u, false>(self); }
void sv_pu1_2_82f8(void* self) { sv_push_unique_impl<unsigned short, 0x82f8u, false>(self); }
void sv_pu0_2_82f8() { sv_push_unique_zero<unsigned short, 0x82f8u>(); }
void sv_pu1_2_8420(void* self) { sv_push_unique_impl<unsigned short, 0x8420u, false>(self); }
void sv_pu0_2_8420() { sv_push_unique_zero<unsigned short, 0x8420u>(); }
void sv_pu1_2_8540(void* self) { sv_push_unique_impl<unsigned short, 0x8540u, false>(self); }
void sv_pu0_2_8540() { sv_push_unique_zero<unsigned short, 0x8540u>(); }
void sv_pu1_2_8fd8(void* self) { sv_push_unique_impl<unsigned short, 0x8fd8u, false>(self); }
void sv_pu1_2_91e8(void* self) { sv_push_unique_impl<unsigned short, 0x91e8u, false>(self); }
void sv_pu1_2_9308(void* self) { sv_push_unique_impl<unsigned short, 0x9308u, false>(self); }
void sv_pu0_2_9308() { sv_push_unique_zero<unsigned short, 0x9308u>(); }
void sv_pu1_2_9428(void* self) { sv_push_unique_impl<unsigned short, 0x9428u, false>(self); }
void sv_pu1_2_9548(void* self) { sv_push_unique_impl<unsigned short, 0x9548u, false>(self); }
void sv_pu0_2_9548() { sv_push_unique_zero<unsigned short, 0x9548u>(); }
void sv_pu1_2_9668(void* self) { sv_push_unique_impl<unsigned short, 0x9668u, false>(self); }
void sv_pu0_2_9668() { sv_push_unique_zero<unsigned short, 0x9668u>(); }
void sv_pu1_2_b5a0(void* self) { sv_push_unique_impl<unsigned short, 0xb5a0u, false>(self); }
void sv_pu1_2_b6c0(void* self) { sv_push_unique_impl<unsigned short, 0xb6c0u, false>(self); }
void sv_pu1_2_b7e0(void* self) { sv_push_unique_impl<unsigned short, 0xb7e0u, false>(self); }
void sv_pu1_2_b900(void* self) { sv_push_unique_impl<unsigned short, 0xb900u, false>(self); }
void sv_pu1_2_ba58(void* self) { sv_push_unique_impl<unsigned short, 0xba58u, false>(self); }
void sv_pu1_2_bbd8(void* self) { sv_push_unique_impl<unsigned short, 0xbbd8u, false>(self); }
void sv_pu0_2_15038() { sv_push_unique_zero<unsigned short, 0x15038u>(); }
void sv_pu1_2_151e8(void* self) { sv_push_unique_impl<unsigned short, 0x151e8u, false>(self); }
void sv_pu0_2_151e8() { sv_push_unique_zero<unsigned short, 0x151e8u>(); }
void sv_pu1_2_15310(void* self) { sv_push_unique_impl<unsigned short, 0x15310u, false>(self); }
void sv_pu1_2_15430(void* self) { sv_push_unique_impl<unsigned short, 0x15430u, false>(self); }
void sv_pu0_2_15430() { sv_push_unique_zero<unsigned short, 0x15430u>(); }
void sv_pu1_2_15558(void* self) { sv_push_unique_impl<unsigned short, 0x15558u, false>(self); }
void sv_sres_c_1_11(SmallStr<char, 11u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_c_1_0(SmallStr<char, 0u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_c_0_11(SmallStr<char, 11u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_c_0_0(SmallStr<char, 0u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_w_1_11(SmallStr<unsigned short, 11u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_w_1_0(SmallStr<unsigned short, 0u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_w_0_11(SmallStr<unsigned short, 11u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_w_0_0(SmallStr<unsigned short, 0u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u4_1_11(SmallStr<unsigned int, 11u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u4_1_0(SmallStr<unsigned int, 0u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u4_0_11(SmallStr<unsigned int, 11u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u4_0_0(SmallStr<unsigned int, 0u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u8_1_11(SmallStr<unsigned long long, 11u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u8_1_0(SmallStr<unsigned long long, 0u, -6, -6, true>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u8_0_11(SmallStr<unsigned long long, 11u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
void sv_sres_u8_0_0(SmallStr<unsigned long long, 0u, -6, -6, false>& s, unsigned long long n) { s.reserve(n); }
} // namespace wow
