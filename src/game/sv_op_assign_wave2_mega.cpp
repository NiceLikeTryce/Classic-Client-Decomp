// Auto-verified 100.00% exact SmallVec<T>::operator= functions (Wave 2)
// 51 functions, 22,344 bytes net (MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17)
#include <cstdint>
#include <cstddef>

namespace wow {
extern const char g_svoa2_file[];
extern "C" void* sv_oa2_alloc(size_t sz, uint32_t tag, const char* file, uint32_t hash, int line, uint32_t flags);
extern "C" void sv_oa2_free(void* ptr, const char* file, int line, uint32_t flags);
struct SvOa2Tag {};

static __forceinline uint32_t sv_oa2_fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <size_t N> struct SvOa2Bytes { uint8_t b[N]; };
struct SvOa2U8  { uint8_t a; };
struct SvOa2U16 { uint16_t a; };
struct SvOa2U32 { uint32_t a; };
struct SvOa2U64 { uint64_t a; };
struct SvOa2P12 { uint32_t a, b, c; };
struct SvOa2P16 { uint64_t a, b; };
struct SvOa2P20 { uint32_t a[5]; };
struct SvOa2P24 { uint64_t a, b, c; };
struct SvOa2P28 { uint32_t a[7]; };
struct SvOa2P32 { uint64_t a, b, c, d; };
struct SvOa2P40 { uint64_t a[5]; };
struct SvOa2P48 { uint64_t a[6]; };
struct SvOa2P64 { uint64_t a[8]; };

// Non-trivial SmallVec<T>::operator=
// AllocMode: 0 = direct other.size*sizeof(T) after fnv1a; 1 = load na=other.size before fnv1a
// DestroyMode: 0 = no destroy_range (trivial dtor, untagged uninit_copy),
//              1 = tagged destroy_range + tagged uninit_copy (exact SvOa2Tag),
//              2 = untagged destroy_range + untagged uninit_copy,
//              3 = no destroy_range + tagged uninit_copy
template <typename T, uint32_t Tag, int AllocLine, int FreeLine, int AllocMode, int DestroyMode>
struct SvNt2 {
    T* data;
    size_t size;
    size_t cap : 63;
    size_t is_inline : 1;

    static T* assign_range(const T*, const T*, T*);
    static void destroy_range_t(T*, T*, SvOa2Tag);
    static void destroy_range_0(T*, T*);
    static void uninit_copy_t(const T*, const T*, T*, SvOa2Tag);
    static void uninit_copy_0(const T*, const T*, T*);

    __forceinline SvNt2& operator=(const SvNt2& other) {
        if (this != &other) {
            size_t n_new = other.size;
            size_t n_cur = size;
            if (n_new <= n_cur) {
                const T* ob = *const_cast<T* const volatile*>(&other.data);
                T* d = *const_cast<T* volatile*>(&data);
                T* end_dst = assign_range(ob, ob + n_new, d);
                if constexpr (DestroyMode == 1) { SvOa2Tag t; destroy_range_t(end_dst, data + size, t); }
                else if constexpr (DestroyMode == 2) { destroy_range_0(end_dst, data + size); }
                size = other.size;
            } else if (n_new <= cap) {
                T* mid_dst = assign_range(other.data, other.data + n_cur, data);
                if constexpr (DestroyMode == 1 || DestroyMode == 3) { SvOa2Tag t; uninit_copy_t(other.data + size, other.data + other.size, mid_dst, t); }
                else { uninit_copy_0(other.data + size, other.data + other.size, mid_dst); }
                size = other.size;
            } else {
                if constexpr (DestroyMode == 1) { SvOa2Tag dt; destroy_range_t(data, data + size, dt); }
                else if constexpr (DestroyMode == 2) { destroy_range_0(data, data + size); }
                if (!is_inline) {
                    sv_oa2_free(data, g_svoa2_file, FreeLine, 0);
                    data = nullptr;
                }
                T* nb;
                if constexpr (AllocMode == 0) {
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(other.size * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                } else {
                    size_t na = other.size;
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(na * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                }
                if constexpr (DestroyMode == 1 || DestroyMode == 3) { SvOa2Tag t; uninit_copy_t(other.data, other.data + other.size, nb, t); }
                else { uninit_copy_0(other.data, other.data + other.size, nb); }
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};

// Inlined POD copy-loop SmallVec<T>::operator=
template <typename T, uint32_t Tag, int AllocLine, int FreeLine, int AllocMode>
struct SvPodLoop2 {
    T* data;
    size_t size;
    size_t cap : 63;
    size_t is_inline : 1;

    __forceinline SvPodLoop2& operator=(const SvPodLoop2& other) {
        if (this != &other) {
            size_t n_new = other.size;
            size_t n_cur = size;
            if (n_new <= n_cur) {
                T* dst = data;
                const T* p = other.data;
                const T* e = other.data + n_new;
                for (; p != e; ++p, ++dst) *dst = *p;
                size = other.size;
            } else if (n_new <= cap) {
                T* dst = data;
                const T* p = other.data;
                const T* e1 = other.data + n_cur;
                for (; p != e1; ++p, ++dst) *dst = *p;
                const T* e2 = other.data + other.size;
                const T* p2 = other.data + size;
                for (; p2 != e2; ++p2, ++dst) *dst = *p2;
                size = other.size;
            } else {
                if (!is_inline) {
                    sv_oa2_free(data, g_svoa2_file, FreeLine, 0);
                    data = nullptr;
                }
                T* nb;
                if constexpr (AllocMode == 0) {
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(other.size * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                } else {
                    size_t na = other.size;
                    uint32_t h = sv_oa2_fnv1a(g_svoa2_file);
                    nb = static_cast<T*>(sv_oa2_alloc(na * sizeof(T), Tag, g_svoa2_file, h, AllocLine, 0));
                }
                T* dst = nb;
                const T* p = other.data;
                const T* e = other.data + other.size;
                for (; p != e; ++p, ++dst) *dst = *p;
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};

template <size_t N, uint32_t Tag, int AL, int FL, int AM, int DM>
SvNt2<SvOa2Bytes<N>, Tag, AL, FL, AM, DM>& sv_oa2_nt(
    SvNt2<SvOa2Bytes<N>, Tag, AL, FL, AM, DM>& a,
    const SvNt2<SvOa2Bytes<N>, Tag, AL, FL, AM, DM>& b) {
    a = b;
    return a;
}

template <typename T, uint32_t Tag, int AL, int FL, int AM>
SvPodLoop2<T, Tag, AL, FL, AM>& sv_oa2_pl(
    SvPodLoop2<T, Tag, AL, FL, AM>& a,
    const SvPodLoop2<T, Tag, AL, FL, AM>& b) {
    a = b;
    return a;
}

// Winning 100.00%-exact instantiations:
// 0x1406036c0 (440B)
SvNt2<SvOa2Bytes<312>, 11u, -6, -6, 0, 1>& svoa2_1406036c0(SvNt2<SvOa2Bytes<312>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<312>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140a5ca00 (418B)
SvNt2<SvOa2Bytes<88>, 11u, -6, -6, 0, 1>& svoa2_140a5ca00(SvNt2<SvOa2Bytes<88>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<88>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140a87020 (436B)
SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& svoa2_140a87020(SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140a9cf20 (436B)
SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& svoa2_140a9cf20(SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140af3e60 (418B)
SvNt2<SvOa2Bytes<120>, 11u, -6, -6, 0, 1>& svoa2_140af3e60(SvNt2<SvOa2Bytes<120>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<120>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af5db0 (440B)
SvNt2<SvOa2Bytes<1120>, 11u, -6, -6, 0, 1>& svoa2_140af5db0(SvNt2<SvOa2Bytes<1120>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<1120>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af6360 (440B)
SvNt2<SvOa2Bytes<21856>, 11u, -6, -6, 0, 1>& svoa2_140af6360(SvNt2<SvOa2Bytes<21856>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<21856>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af67b0 (440B)
SvNt2<SvOa2Bytes<21936>, 11u, -6, -6, 0, 1>& svoa2_140af67b0(SvNt2<SvOa2Bytes<21936>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<21936>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af6c60 (440B)
SvNt2<SvOa2Bytes<296>, 11u, -6, -6, 0, 1>& svoa2_140af6c60(SvNt2<SvOa2Bytes<296>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<296>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af8260 (440B)
SvNt2<SvOa2Bytes<408>, 11u, -6, -6, 0, 1>& svoa2_140af8260(SvNt2<SvOa2Bytes<408>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<408>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af8d90 (440B)
SvNt2<SvOa2Bytes<240>, 11u, -6, -6, 0, 1>& svoa2_140af8d90(SvNt2<SvOa2Bytes<240>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<240>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af91d0 (440B)
SvNt2<SvOa2Bytes<8360>, 11u, -6, -6, 0, 1>& svoa2_140af91d0(SvNt2<SvOa2Bytes<8360>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<8360>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140af9cd0 (460B)
SvNt2<SvOa2Bytes<96>, 11u, -6, -6, 1, 1>& svoa2_140af9cd0(SvNt2<SvOa2Bytes<96>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<96>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140afaf20 (440B)
SvNt2<SvOa2Bytes<632>, 11u, -6, -6, 0, 1>& svoa2_140afaf20(SvNt2<SvOa2Bytes<632>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<632>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140afc3d0 (418B)
SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& svoa2_140afc3d0(SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140afda90 (460B)
SvNt2<SvOa2Bytes<192>, 11u, -6, -6, 1, 1>& svoa2_140afda90(SvNt2<SvOa2Bytes<192>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<192>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140aff070 (460B)
SvNt2<SvOa2Bytes<48>, 11u, -6, -6, 1, 1>& svoa2_140aff070(SvNt2<SvOa2Bytes<48>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<48>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140affb90 (440B)
SvNt2<SvOa2Bytes<200>, 11u, -6, -6, 0, 1>& svoa2_140affb90(SvNt2<SvOa2Bytes<200>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<200>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b01dc0 (440B)
SvNt2<SvOa2Bytes<248>, 11u, -6, -6, 0, 1>& svoa2_140b01dc0(SvNt2<SvOa2Bytes<248>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<248>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b01f80 (418B)
SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& svoa2_140b01f80(SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b04230 (418B)
SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& svoa2_140b04230(SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<112>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b04740 (460B)
SvNt2<SvOa2Bytes<80>, 11u, -6, -6, 1, 1>& svoa2_140b04740(SvNt2<SvOa2Bytes<80>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<80>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140b051b0 (440B)
SvNt2<SvOa2Bytes<152>, 11u, -6, -6, 0, 1>& svoa2_140b051b0(SvNt2<SvOa2Bytes<152>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<152>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b05550 (436B)
SvNt2<SvOa2Bytes<128>, 11u, -6, -6, 1, 1>& svoa2_140b05550(SvNt2<SvOa2Bytes<128>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<128>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140b06180 (418B)
SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& svoa2_140b06180(SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b074b0 (440B)
SvNt2<SvOa2Bytes<296>, 11u, -6, -6, 0, 1>& svoa2_140b074b0(SvNt2<SvOa2Bytes<296>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<296>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b07e40 (440B)
SvNt2<SvOa2Bytes<600>, 11u, -6, -6, 0, 1>& svoa2_140b07e40(SvNt2<SvOa2Bytes<600>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<600>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b08bb0 (440B)
SvNt2<SvOa2Bytes<664>, 11u, -6, -6, 0, 1>& svoa2_140b08bb0(SvNt2<SvOa2Bytes<664>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<664>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b0a460 (418B)
SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& svoa2_140b0a460(SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b0b550 (440B)
SvNt2<SvOa2Bytes<848>, 11u, -6, -6, 0, 1>& svoa2_140b0b550(SvNt2<SvOa2Bytes<848>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<848>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140b89710 (440B)
SvNt2<SvOa2Bytes<936>, 11u, -6, -6, 0, 1>& svoa2_140b89710(SvNt2<SvOa2Bytes<936>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<936>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140bdd5a0 (436B)
SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& svoa2_140bdd5a0(SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140bdd760 (440B)
SvNt2<SvOa2Bytes<200>, 11u, -6, -6, 0, 1>& svoa2_140bdd760(SvNt2<SvOa2Bytes<200>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<200>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140bde730 (436B)
SvNt2<SvOa2Bytes<128>, 11u, -6, -6, 1, 1>& svoa2_140bde730(SvNt2<SvOa2Bytes<128>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<128>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140bdefd0 (460B)
SvNt2<SvOa2Bytes<80>, 11u, -6, -6, 1, 1>& svoa2_140bdefd0(SvNt2<SvOa2Bytes<80>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<80>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140c177a0 (436B)
SvNt2<SvOa2Bytes<64>, 11u, -6, -6, 1, 1>& svoa2_140c177a0(SvNt2<SvOa2Bytes<64>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<64>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140c20970 (440B)
SvNt2<SvOa2Bytes<6056>, 11u, -6, -6, 0, 1>& svoa2_140c20970(SvNt2<SvOa2Bytes<6056>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<6056>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140c21120 (440B)
SvNt2<SvOa2Bytes<312>, 11u, -6, -6, 0, 1>& svoa2_140c21120(SvNt2<SvOa2Bytes<312>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<312>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140c35ad0 (460B)
SvNt2<SvOa2Bytes<144>, 11u, -6, -6, 1, 1>& svoa2_140c35ad0(SvNt2<SvOa2Bytes<144>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<144>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x140c36c30 (440B)
SvNt2<SvOa2Bytes<216>, 11u, -6, -6, 0, 1>& svoa2_140c36c30(SvNt2<SvOa2Bytes<216>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<216>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x140c37350 (418B)
SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& svoa2_140c37350(SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x1417eb480 (460B)
SvNt2<SvOa2Bytes<96>, 11u, -6, -6, 1, 1>& svoa2_1417eb480(SvNt2<SvOa2Bytes<96>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<96>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x141bd2de0 (440B)
SvNt2<SvOa2Bytes<168>, 11u, -6, -6, 0, 1>& svoa2_141bd2de0(SvNt2<SvOa2Bytes<168>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<168>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x1424b1950 (436B)
SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& svoa2_1424b1950(SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x1424b20f0 (418B)
SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& svoa2_1424b20f0(SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<56>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x1424db8d0 (436B)
SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& svoa2_1424db8d0(SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<32>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x1424debb0 (418B)
SvNt2<SvOa2Bytes<88>, 11u, -6, -6, 0, 1>& svoa2_1424debb0(SvNt2<SvOa2Bytes<88>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<88>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x1424e6fe0 (440B)
SvNt2<SvOa2Bytes<136>, 11u, -6, -6, 0, 1>& svoa2_1424e6fe0(SvNt2<SvOa2Bytes<136>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<136>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x1424e7360 (440B)
SvNt2<SvOa2Bytes<136>, 11u, -6, -6, 0, 1>& svoa2_1424e7360(SvNt2<SvOa2Bytes<136>, 11u, -6, -6, 0, 1>& a, const SvNt2<SvOa2Bytes<136>, 11u, -6, -6, 0, 1>& b) { a = b; return a; }
// 0x1424f9aa0 (436B)
SvNt2<SvOa2Bytes<64>, 11u, -6, -6, 1, 1>& svoa2_1424f9aa0(SvNt2<SvOa2Bytes<64>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<64>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
// 0x1424fa770 (460B)
SvNt2<SvOa2Bytes<48>, 11u, -6, -6, 1, 1>& svoa2_1424fa770(SvNt2<SvOa2Bytes<48>, 11u, -6, -6, 1, 1>& a, const SvNt2<SvOa2Bytes<48>, 11u, -6, -6, 1, 1>& b) { a = b; return a; }
} // namespace wow
