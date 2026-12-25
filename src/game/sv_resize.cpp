// Auto-generated 100.0% exact SmallVec<T>::resize matches (MSVC 14.28.29910)

inline void* operator new(unsigned long long, void* p) noexcept { return p; }
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* memcpy(void*, const void*, unsigned long long);
#pragma intrinsic(memmove, memset, memcpy)

namespace wow {
extern const char g_file[];
void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_free4(void* ptr, const char* file, int line, unsigned int flags);
void ext_ctor(void*);
void ext_dtor(void*);
void ext_copy(void*, const void*);

static __forceinline unsigned int sv_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <typename T, unsigned int Tag, int AllocLine, int FreeLine, int CtorMode = 0, bool HasDtor = false, typename ProbeTag = void>
struct SmallVecResize {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline void erase(T* first, T* last) {
        if (first != last) {
            if constexpr (HasDtor) {
                for (T* p = first; p != last; ++p) ext_dtor(p);
            }
            T* end = data + size;
            long long n = end - last;
            memmove(first, last, static_cast<unsigned long long>(n) * sizeof(T));
            T* new_end = first + n;
            size = static_cast<unsigned long long>(new_end - data);
        }
    }

    __forceinline void reserve_grow(unsigned long long new_size) {
        if (new_size > cap) {
            unsigned long long nc = cap + (cap >> 1);
            if (nc < new_size) nc = new_size;
            cap = nc;
            unsigned int h = sv_fnv1a(g_file);
            T* nb = static_cast<T*>(sv_alloc6(nc * sizeof(T), Tag, g_file, h, AllocLine, 0));
            T* dst = nb;
            T* p = data;
            T* e = p + size;
            for (; p != e; ++p, ++dst) *dst = *p;
            if (!is_inline) {
                sv_free4(data, g_file, FreeLine, 0);
            }
            is_inline = 0;
            data = nb;
        }
    }

    void resize(unsigned long long new_size) {
        if (new_size < size) {
            erase(data + new_size, data + size);
        } else if (new_size > size) {
            reserve_grow(new_size);
            T* p = data + size;
            T* e = data + new_size;
            if constexpr (CtorMode == 0) {
                for (; p != e; ++p) ::new (p) T();
            } else if constexpr (CtorMode == 1) {
                memset(p, 0, static_cast<unsigned long long>(e - p) * sizeof(T));
            } else if constexpr (CtorMode == 2) {
                // default-init noop
            }
            size = new_size;
        }
    }
};

struct PT_10_0 {};
struct PT_19_0 {};
struct PT_3_0 {};
struct PT_4_0 {};
struct T_0_q0 { unsigned long long v = 0; };
struct PT_0_1 {};
struct T_11_q { unsigned long long a[1]; T_11_q(); };
struct PT_11_0 {};
struct T_12_q { unsigned long long a[14]; T_12_q(); };
struct PT_12_0 {};
struct T_13_q { unsigned long long a[21]; };
struct PT_13_0 {};
struct T_16_d { unsigned int a[37]; };
struct PT_16_0 {};
struct T_17_id { unsigned int a[13]; T_17_id() { *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 12) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 20) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 28) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 36) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 44) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 48) = 0u; } };
struct PT_17_0 {};
struct T_18_d { unsigned int a[5]; T_18_d(); };
struct PT_18_0 {};
struct T_1_dbl { double v = 0.0; };
struct PT_1_0 {};
struct T_20_q { unsigned long long a[31]; T_20_q(); };
struct PT_20_0 {};
struct T_21_b { unsigned char a[3]; };
struct PT_21_0 {};
struct T_22_b { unsigned char a[166]; T_22_b(); };
struct PT_22_0 {};
struct T_24_iq { unsigned long long a[1]; T_24_iq() { *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 4) = 0u; } };
struct PT_24_0 {};
struct T_25_iq { unsigned long long a[20]; T_25_iq() { *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 144) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 28) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 34) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 152) = 0u; } };
struct PT_25_0 {};
struct T_27_q { unsigned long long a[17]; };
struct PT_27_0 {};
struct T_29_q { unsigned long long a[12]; T_29_q(); };
struct PT_29_0 {};
struct T_30_q { unsigned long long a[5]; T_30_q(); };
struct PT_30_0 {};
struct T_33_q { unsigned long long a[3]; T_33_q(); };
struct PT_33_0 {};
struct T_34_id { unsigned int a[3]; T_34_id() { *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 4) = 0ull; } };
struct PT_34_0 {};
struct T_35_iq { unsigned long long a[1]; T_35_iq() { *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 4) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 6) = 0u; } };
struct PT_35_0 {};
struct T_37_q { unsigned long long a[20]; };
struct PT_37_0 {};
struct T_38_d { unsigned int a[11]; T_38_d(); };
struct PT_38_0 {};
struct T_39_d { unsigned int a[51]; };
struct PT_39_0 {};
struct T_43_iq { unsigned long long a[18]; T_43_iq() { *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 0) = 0ull; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 8) = 0u; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 104) = 0ull; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 112) = 0ull; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 120) = 0ull; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 128) = 0ull; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 136) = 2000000000ull; } };
struct PT_43_0 {};
struct T_44_d { unsigned int a[17]; };
struct PT_44_0 {};
struct T_45_iq { unsigned long long a[1]; T_45_iq() { *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 4) = 0u; } };
struct PT_45_0 {};
struct T_46_d { unsigned int a[25]; };
struct PT_46_0 {};
struct T_49_d { unsigned int a[3]; };
struct PT_49_0 {};
struct T_4_d { unsigned int v = 0; };
struct PT_4_1 {};
struct T_52_d { unsigned int a[19]; };
struct PT_52_0 {};
struct T_55_d { unsigned int a[33]; T_55_d(); };
struct PT_55_0 {};
struct T_56_id { unsigned int a[3]; T_56_id() { *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 9) = 9u; } };
struct PT_56_0 {};
struct T_57_id { unsigned int a[5]; T_57_id() { *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 8) = 0ull; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 16) = 9u; } };
struct PT_57_0 {};
struct T_58_iq { unsigned long long a[5]; T_58_iq() { *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 16) = 0u; *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 18) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 22) = 0u; *reinterpret_cast<unsigned short*>(reinterpret_cast<char*>(this) + 32) = 0u; } };
struct PT_58_0 {};
struct T_59_iq { unsigned long long a[1]; T_59_iq() { *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 0) = 0u; *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 4) = 0u; } };
struct PT_59_0 {};
struct T_5_s4 { int v; T_5_s4() : v(-1) {} };
struct PT_5_0 {};
struct T_60_ib { unsigned char a[2]; T_60_ib() { *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 1) = 0u; } };
struct PT_60_0 {};
struct T_61_id { unsigned int a[5]; T_61_id() { *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 12) = 1065353216u; } };
struct PT_61_0 {};
struct T_63_d { unsigned int a[35]; };
struct PT_63_0 {};
struct T_64_q { unsigned long long a[10]; };
struct PT_64_0 {};
struct T_65_b { unsigned char a[2]; T_65_b(); };
struct PT_65_0 {};
struct T_66_id { unsigned int a[7]; T_66_id() { *reinterpret_cast<unsigned char*>(reinterpret_cast<char*>(this) + 0) = 0u; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 4) = 0ull; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 12) = 0ull; *reinterpret_cast<unsigned long long*>(reinterpret_cast<char*>(this) + 20) = 0ull; } };
struct PT_66_0 {};
struct T_67_q { unsigned long long a[3]; };
struct PT_67_0 {};
struct T_68_id { unsigned int a[3]; T_68_id() { *reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(this) + 8) = 1065353216u; } };
struct PT_68_0 {};
struct PT_2_0 {};
struct PT_0_0 {};
// 0x1402392f0 (455B)
void sv_resize_140_1402392f0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x1402394c0 (445B)
void sv_resize_140_1402394c0(SmallVecResize<T_1_dbl, 11u, -6, -6, 0, false, PT_1_0>& v, unsigned long long n) { v.resize(n); }
// 0x140259050 (450B)
void sv_resize_140_140259050(SmallVecResize<unsigned long long, 11u, -6, -6, 1, false, PT_2_0>& v, unsigned long long n) { v.resize(n); }
// 0x140299a40 (450B)
void sv_resize_140_140299a40(SmallVecResize<unsigned int, 11u, -6, -6, 1, false, PT_3_0>& v, unsigned long long n) { v.resize(n); }
// 0x1402c9cf0 (450B)
void sv_resize_140_1402c9cf0(SmallVecResize<unsigned int, 11u, -6, -6, 1, false, PT_3_0>& v, unsigned long long n) { v.resize(n); }
// 0x1403e7ef0 (441B)
void sv_resize_140_1403e7ef0(SmallVecResize<T_4_d, 11u, -6, -6, 0, false, PT_4_1>& v, unsigned long long n) { v.resize(n); }
// 0x140448dc0 (442B)
void sv_resize_140_140448dc0(SmallVecResize<T_0_q0, 11u, -6, -6, 0, false, PT_0_1>& v, unsigned long long n) { v.resize(n); }
// 0x140472ba0 (456B)
void sv_resize_140_140472ba0(SmallVecResize<T_5_s4, 11u, -6, -6, 0, false, PT_5_0>& v, unsigned long long n) { v.resize(n); }
// 0x14061c070 (455B)
void sv_resize_140_14061c070(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x14085a3c0 (441B)
void sv_resize_140_14085a3c0(SmallVecResize<T_4_d, 11u, -6, -6, 0, false, PT_4_1>& v, unsigned long long n) { v.resize(n); }
// 0x140992f40 (434B)
void sv_resize_140_140992f40(SmallVecResize<unsigned short, 11u, -6, -6, 1, false, PT_10_0>& v, unsigned long long n) { v.resize(n); }
// 0x1409ff130 (455B)
void sv_resize_140_1409ff130(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140a982c0 (463B)
void sv_resize_140_140a982c0(SmallVecResize<T_11_q, 11u, -6, -6, 0, false, PT_11_0>& v, unsigned long long n) { v.resize(n); }
// 0x140a98490 (463B)
void sv_resize_140_140a98490(SmallVecResize<T_11_q, 11u, -6, -6, 0, false, PT_11_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b71660 (434B)
void sv_resize_140_140b71660(SmallVecResize<unsigned short, 11u, -6, -6, 1, false, PT_10_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b71820 (450B)
void sv_resize_140_140b71820(SmallVecResize<unsigned int, 11u, -6, -6, 1, false, PT_3_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b719f0 (565B)
void sv_resize_140_140b719f0(SmallVecResize<T_12_q, 11u, -6, -6, 0, false, PT_12_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b71e50 (586B)
void sv_resize_140_140b71e50(SmallVecResize<T_13_q, 11u, -6, -6, 2, false, PT_13_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b736a0 (556B)
void sv_resize_140_140b736a0(SmallVecResize<T_16_d, 11u, -6, -6, 2, false, PT_16_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b738d0 (455B)
void sv_resize_140_140b738d0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b73cd0 (531B)
void sv_resize_140_140b73cd0(SmallVecResize<T_17_id, 11u, -6, -6, 0, false, PT_17_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b74f40 (455B)
void sv_resize_140_140b74f40(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b75bb0 (455B)
void sv_resize_140_140b75bb0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b75fb0 (527B)
void sv_resize_140_140b75fb0(SmallVecResize<T_18_d, 11u, -6, -6, 0, false, PT_18_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b763a0 (439B)
void sv_resize_140_140b763a0(SmallVecResize<unsigned short, 11u, -6, -6, 0, false, PT_19_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b767a0 (712B)
void sv_resize_140_140b767a0(SmallVecResize<T_20_q, 11u, -6, -6, 0, false, PT_20_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b76a70 (455B)
void sv_resize_140_140b76a70(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b76e70 (463B)
void sv_resize_140_140b76e70(SmallVecResize<T_11_q, 11u, -6, -6, 0, false, PT_11_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b77040 (495B)
void sv_resize_140_140b77040(SmallVecResize<T_21_b, 11u, -6, -6, 0, false, PT_21_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b77680 (663B)
void sv_resize_140_140b77680(SmallVecResize<T_22_b, 11u, -6, -6, 0, false, PT_22_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b782b0 (454B)
void sv_resize_140_140b782b0(SmallVecResize<T_24_iq, 11u, -6, -6, 0, false, PT_24_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b78480 (671B)
void sv_resize_140_140b78480(SmallVecResize<T_25_iq, 11u, -6, -6, 0, false, PT_25_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b79030 (635B)
void sv_resize_140_140b79030(SmallVecResize<T_27_q, 11u, -6, -6, 0, false, PT_27_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b797e0 (455B)
void sv_resize_140_140b797e0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b79cb0 (597B)
void sv_resize_140_140b79cb0(SmallVecResize<T_29_q, 11u, -6, -6, 0, false, PT_29_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7a1d0 (543B)
void sv_resize_140_140b7a1d0(SmallVecResize<T_30_q, 11u, -6, -6, 0, false, PT_30_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7aa90 (455B)
void sv_resize_140_140b7aa90(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7ac60 (455B)
void sv_resize_140_140b7ac60(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7b060 (455B)
void sv_resize_140_140b7b060(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7b460 (527B)
void sv_resize_140_140b7b460(SmallVecResize<T_33_q, 11u, -6, -6, 0, false, PT_33_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7c150 (525B)
void sv_resize_140_140b7c150(SmallVecResize<T_34_id, 11u, -6, -6, 0, false, PT_34_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7caf0 (454B)
void sv_resize_140_140b7caf0(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7ccc0 (454B)
void sv_resize_140_140b7ccc0(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7d1b0 (449B)
void sv_resize_140_140b7d1b0(SmallVecResize<T_35_iq, 11u, -6, -6, 0, false, PT_35_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7d9b0 (455B)
void sv_resize_140_140b7d9b0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7dde0 (672B)
void sv_resize_140_140b7dde0(SmallVecResize<T_37_q, 11u, -6, -6, 0, false, PT_37_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7e540 (455B)
void sv_resize_140_140b7e540(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7f1a0 (455B)
void sv_resize_140_140b7f1a0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b7fb90 (455B)
void sv_resize_140_140b7fb90(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140b80bd0 (543B)
void sv_resize_140_140b80bd0(SmallVecResize<T_38_d, 11u, -6, -6, 0, false, PT_38_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bcc5c0 (698B)
void sv_resize_140_140bcc5c0(SmallVecResize<T_39_d, 11u, -6, -6, 0, false, PT_39_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bcc880 (455B)
void sv_resize_140_140bcc880(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bcccd0 (672B)
void sv_resize_140_140bcccd0(SmallVecResize<T_37_q, 11u, -6, -6, 0, false, PT_37_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bcd130 (455B)
void sv_resize_140_140bcd130(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bce810 (442B)
void sv_resize_140_140bce810(SmallVecResize<T_0_q0, 11u, -6, -6, 0, false, PT_0_1>& v, unsigned long long n) { v.resize(n); }
// 0x140bcff70 (670B)
void sv_resize_140_140bcff70(SmallVecResize<T_43_iq, 11u, -6, -6, 0, false, PT_43_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bd0580 (442B)
void sv_resize_140_140bd0580(SmallVecResize<T_0_q0, 11u, -6, -6, 0, false, PT_0_1>& v, unsigned long long n) { v.resize(n); }
// 0x140bd09a0 (542B)
void sv_resize_140_140bd09a0(SmallVecResize<T_44_d, 11u, -6, -6, 0, false, PT_44_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bd0e20 (445B)
void sv_resize_140_140bd0e20(SmallVecResize<T_45_iq, 11u, -6, -6, 0, false, PT_45_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bd0fe0 (454B)
void sv_resize_140_140bd0fe0(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x140bd73c0 (511B)
void sv_resize_140_140bd73c0(SmallVecResize<T_46_d, 11u, -6, -6, 2, false, PT_46_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c10300 (455B)
void sv_resize_140_140c10300(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c104d0 (455B)
void sv_resize_140_140c104d0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c10970 (455B)
void sv_resize_140_140c10970(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c10f20 (454B)
void sv_resize_140_140c10f20(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c110f0 (454B)
void sv_resize_140_140c110f0(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c112c0 (455B)
void sv_resize_140_140c112c0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c11e30 (455B)
void sv_resize_140_140c11e30(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c12210 (455B)
void sv_resize_140_140c12210(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c126b0 (455B)
void sv_resize_140_140c126b0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c12880 (455B)
void sv_resize_140_140c12880(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c13030 (455B)
void sv_resize_140_140c13030(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c13200 (455B)
void sv_resize_140_140c13200(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c133d0 (527B)
void sv_resize_140_140c133d0(SmallVecResize<T_49_d, 11u, -6, -6, 0, false, PT_49_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c13f40 (455B)
void sv_resize_140_140c13f40(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c14110 (455B)
void sv_resize_140_140c14110(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c1c8e0 (455B)
void sv_resize_140_140c1c8e0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c1ced0 (442B)
void sv_resize_140_140c1ced0(SmallVecResize<T_0_q0, 11u, -6, -6, 0, false, PT_0_1>& v, unsigned long long n) { v.resize(n); }
// 0x140c47820 (488B)
void sv_resize_140_140c47820(SmallVecResize<T_52_d, 11u, -6, -6, 2, false, PT_52_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c48660 (602B)
void sv_resize_140_140c48660(SmallVecResize<T_55_d, 11u, -6, -6, 0, false, PT_55_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c488c0 (455B)
void sv_resize_140_140c488c0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c56ae0 (523B)
void sv_resize_140_140c56ae0(SmallVecResize<T_56_id, 11u, -6, -6, 0, false, PT_56_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c56cf0 (544B)
void sv_resize_140_140c56cf0(SmallVecResize<T_57_id, 11u, -6, -6, 0, false, PT_57_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c56f10 (455B)
void sv_resize_140_140c56f10(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c57320 (566B)
void sv_resize_140_140c57320(SmallVecResize<T_58_iq, 11u, -6, -6, 0, false, PT_58_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c5a0d0 (445B)
void sv_resize_140_140c5a0d0(SmallVecResize<T_59_iq, 11u, -6, -6, 0, false, PT_59_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c64b50 (454B)
void sv_resize_140_140c64b50(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c6ed40 (438B)
void sv_resize_140_140c6ed40(SmallVecResize<T_60_ib, 11u, -6, -6, 0, false, PT_60_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c6ef00 (455B)
void sv_resize_140_140c6ef00(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c6f2f0 (526B)
void sv_resize_140_140c6f2f0(SmallVecResize<T_61_id, 11u, -6, -6, 0, false, PT_61_0>& v, unsigned long long n) { v.resize(n); }
// 0x140c85770 (651B)
void sv_resize_140_140c85770(SmallVecResize<T_63_d, 11u, -6, -6, 0, false, PT_63_0>& v, unsigned long long n) { v.resize(n); }
// 0x1410edd20 (455B)
void sv_resize_140_1410edd20(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x14116a640 (575B)
void sv_resize_140_14116a640(SmallVecResize<T_64_q, 11u, -6, -6, 0, false, PT_64_0>& v, unsigned long long n) { v.resize(n); }
// 0x1411c0bf0 (455B)
void sv_resize_140_1411c0bf0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x141274470 (447B)
void sv_resize_140_141274470(SmallVecResize<T_65_b, 11u, -6, -6, 0, false, PT_65_0>& v, unsigned long long n) { v.resize(n); }
// 0x14136aa00 (455B)
void sv_resize_140_14136aa00(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x141b368a0 (455B)
void sv_resize_140_141b368a0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x141b36a70 (520B)
void sv_resize_140_141b36a70(SmallVecResize<T_66_id, 11u, -6, -6, 0, false, PT_66_0>& v, unsigned long long n) { v.resize(n); }
// 0x141b8e760 (455B)
void sv_resize_140_141b8e760(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x142145070 (455B)
void sv_resize_140_142145070(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424bff80 (526B)
void sv_resize_140_1424bff80(SmallVecResize<T_68_id, 11u, -6, -6, 0, false, PT_68_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c0290 (455B)
void sv_resize_140_1424c0290(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c0890 (455B)
void sv_resize_140_1424c0890(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c0ea0 (531B)
void sv_resize_140_1424c0ea0(SmallVecResize<T_67_q, 11u, -6, -6, 0, false, PT_67_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c10c0 (454B)
void sv_resize_140_1424c10c0(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c1640 (454B)
void sv_resize_140_1424c1640(SmallVecResize<unsigned int, 11u, -6, -6, 0, false, PT_4_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c19f0 (455B)
void sv_resize_140_1424c19f0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424c1df0 (455B)
void sv_resize_140_1424c1df0(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
// 0x1424ef270 (455B)
void sv_resize_140_1424ef270(SmallVecResize<unsigned long long, 11u, -6, -6, 0, false, PT_0_0>& v, unsigned long long n) { v.resize(n); }
} // namespace wow
