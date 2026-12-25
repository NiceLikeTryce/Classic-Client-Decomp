extern "C" void* memmove(void*, const void*, unsigned long long);
#pragma intrinsic(memmove)
namespace wow {
extern const char g_svoa_file[];
void* sv_oa_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_oa_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int sv_oa_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <int N> struct SvOaPod { unsigned long long w[N]; };
template <int N> struct SvOaB { unsigned char b[N]; };
struct SvOa2 { unsigned short a; };
struct SvOa4 { unsigned int a; };
struct SvOa12 { unsigned int a, b, c; };
struct SvOa20 { unsigned int a, b, c, d, e; };
struct SvOa24d { unsigned long long a, b; double c; };
struct SvOa28 { unsigned int a[7]; };
struct SvOa36 { unsigned int a[9]; };

template <typename T, unsigned int Tag, int AllocLine, int FreeLine>
struct SvOaVec {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    __forceinline SvOaVec& operator=(const SvOaVec& other) {
        if (this != &other) {
            unsigned long long n_new = other.size;
            unsigned long long n_cur = size;
            if (n_new <= n_cur) {
                long long diff = reinterpret_cast<const char*>(other.data + other.size) - reinterpret_cast<const char*>(other.data);
                long long n;
                if constexpr (sizeof(T) == 8) {
                    n = diff >> 3;
                } else if constexpr (sizeof(T) == 4) {
                    n = diff >> 2;
                } else if constexpr (sizeof(T) == 2) {
                    n = diff >> 1;
                } else if constexpr (sizeof(T) == 16) {
                    n = diff >> 4;
                } else {
                    n = diff / static_cast<long long>(sizeof(T));
                }
                memmove(data, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                size = other.size;
            } else if (n_new <= cap) {
                T* d = data;
                long long diff = reinterpret_cast<const char*>(other.data + size) - reinterpret_cast<const char*>(other.data);
                long long n;
                if constexpr (sizeof(T) == 8) {
                    n = diff >> 3;
                } else if constexpr (sizeof(T) == 4) {
                    n = diff >> 2;
                } else if constexpr (sizeof(T) == 2) {
                    n = diff >> 1;
                } else if constexpr (sizeof(T) == 16) {
                    n = diff >> 4;
                } else {
                    n = diff / static_cast<long long>(sizeof(T));
                }
                memmove(d, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                T* dst = d + n;
                const T* p = other.data + size;
                const T* e = other.data + other.size;
                for (; p != e; ++dst, ++p) *dst = *p;
                size = other.size;
            } else {
                if (!is_inline) {
                    sv_oa_free4(data, g_svoa_file, FreeLine, 0);
                    data = nullptr;
                }
                unsigned long long n_alloc = other.size;
                unsigned int tag = sv_oa_fnv1a(g_svoa_file);
                T* nb = static_cast<T*>(sv_oa_alloc6(n_alloc * sizeof(T), Tag, g_svoa_file, tag, AllocLine, 0));
                T* dst = nb;
                const T* p = other.data;
                const T* e = other.data + other.size;
                for (; p != e; ++dst, ++p) *dst = *p;
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};

SvOaVec<SvOa4, 0xbu, -6, -6>& sv_oa_v0(SvOaVec<SvOa4, 0xbu, -6, -6>& a, const SvOaVec<SvOa4, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<1>, 0xbu, -6, -6>& sv_oa_v1(SvOaVec<SvOaPod<1>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<1>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOa12, 0xbu, -6, -6>& sv_oa_v2(SvOaVec<SvOa12, 0xbu, -6, -6>& a, const SvOaVec<SvOa12, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<17>, 0xbu, -6, -6>& sv_oa_v3(SvOaVec<SvOaB<17>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<17>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOa20, 0xbu, -6, -6>& sv_oa_v4(SvOaVec<SvOa20, 0xbu, -6, -6>& a, const SvOaVec<SvOa20, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOa24d, 0xbu, -6, -6>& sv_oa_v5(SvOaVec<SvOa24d, 0xbu, -6, -6>& a, const SvOaVec<SvOa24d, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<5>, 0xbu, -6, -6>& sv_oa_v6(SvOaVec<SvOaPod<5>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<5>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<44>, 0xbu, -6, -6>& sv_oa_v7(SvOaVec<SvOaB<44>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<44>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<6>, 0xbu, -6, -6>& sv_oa_v8(SvOaVec<SvOaPod<6>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<6>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<52>, 0xbu, -6, -6>& sv_oa_v9(SvOaVec<SvOaB<52>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<52>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<7>, 0xbu, -6, -6>& sv_oa_v10(SvOaVec<SvOaPod<7>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<7>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<60>, 0xbu, -6, -6>& sv_oa_v11(SvOaVec<SvOaB<60>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<60>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<68>, 0xbu, -6, -6>& sv_oa_v12(SvOaVec<SvOaB<68>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<68>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<9>, 0xbu, -6, -6>& sv_oa_v13(SvOaVec<SvOaPod<9>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<9>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<10>, 0xbu, -6, -6>& sv_oa_v14(SvOaVec<SvOaPod<10>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<10>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<12>, 0xbu, -6, -6>& sv_oa_v15(SvOaVec<SvOaPod<12>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<12>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<108>, 0xbu, -6, -6>& sv_oa_v16(SvOaVec<SvOaB<108>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<108>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<14>, 0xbu, -6, -6>& sv_oa_v17(SvOaVec<SvOaPod<14>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<14>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<132>, 0xbu, -6, -6>& sv_oa_v18(SvOaVec<SvOaB<132>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<132>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<18>, 0xbu, -6, -6>& sv_oa_v19(SvOaVec<SvOaPod<18>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<18>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<148>, 0xbu, -6, -6>& sv_oa_v20(SvOaVec<SvOaB<148>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<148>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<166>, 0xbu, -6, -6>& sv_oa_v21(SvOaVec<SvOaB<166>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<166>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<21>, 0xbu, -6, -6>& sv_oa_v22(SvOaVec<SvOaPod<21>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<21>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<204>, 0xbu, -6, -6>& sv_oa_v23(SvOaVec<SvOaB<204>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<204>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<26>, 0xbu, -6, -6>& sv_oa_v24(SvOaVec<SvOaPod<26>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<26>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<31>, 0xbu, -6, -6>& sv_oa_v25(SvOaVec<SvOaPod<31>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<31>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<257>, 0xbu, -6, -6>& sv_oa_v26(SvOaVec<SvOaB<257>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<257>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<33>, 0xbu, -6, -6>& sv_oa_v27(SvOaVec<SvOaPod<33>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<33>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<36>, 0xbu, -6, -6>& sv_oa_v28(SvOaVec<SvOaPod<36>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<36>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaB<292>, 0xbu, -6, -6>& sv_oa_v29(SvOaVec<SvOaB<292>, 0xbu, -6, -6>& a, const SvOaVec<SvOaB<292>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<38>, 0xbu, -6, -6>& sv_oa_v30(SvOaVec<SvOaPod<38>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<38>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<40>, 0xbu, -6, -6>& sv_oa_v31(SvOaVec<SvOaPod<40>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<40>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<46>, 0xbu, -6, -6>& sv_oa_v32(SvOaVec<SvOaPod<46>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<46>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<56>, 0xbu, -6, -6>& sv_oa_v33(SvOaVec<SvOaPod<56>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<56>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<65>, 0xbu, -6, -6>& sv_oa_v34(SvOaVec<SvOaPod<65>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<65>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<66>, 0xbu, -6, -6>& sv_oa_v35(SvOaVec<SvOaPod<66>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<66>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<72>, 0xbu, -6, -6>& sv_oa_v36(SvOaVec<SvOaPod<72>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<72>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<77>, 0xbu, -6, -6>& sv_oa_v37(SvOaVec<SvOaPod<77>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<77>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<81>, 0xbu, -6, -6>& sv_oa_v38(SvOaVec<SvOaPod<81>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<81>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<104>, 0xbu, -6, -6>& sv_oa_v39(SvOaVec<SvOaPod<104>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<104>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<130>, 0xbu, -6, -6>& sv_oa_v40(SvOaVec<SvOaPod<130>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<130>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<136>, 0xbu, -6, -6>& sv_oa_v41(SvOaVec<SvOaPod<136>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<136>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<141>, 0xbu, -6, -6>& sv_oa_v42(SvOaVec<SvOaPod<141>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<141>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<146>, 0xbu, -6, -6>& sv_oa_v43(SvOaVec<SvOaPod<146>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<146>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<150>, 0xbu, -6, -6>& sv_oa_v44(SvOaVec<SvOaPod<150>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<150>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<163>, 0xbu, -6, -6>& sv_oa_v45(SvOaVec<SvOaPod<163>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<163>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<194>, 0xbu, -6, -6>& sv_oa_v46(SvOaVec<SvOaPod<194>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<194>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<261>, 0xbu, -6, -6>& sv_oa_v47(SvOaVec<SvOaPod<261>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<261>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<285>, 0xbu, -6, -6>& sv_oa_v48(SvOaVec<SvOaPod<285>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<285>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<336>, 0xbu, -6, -6>& sv_oa_v49(SvOaVec<SvOaPod<336>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<336>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<376>, 0xbu, -6, -6>& sv_oa_v50(SvOaVec<SvOaPod<376>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<376>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<386>, 0xbu, -6, -6>& sv_oa_v51(SvOaVec<SvOaPod<386>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<386>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<502>, 0xbu, -6, -6>& sv_oa_v52(SvOaVec<SvOaPod<502>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<502>, 0xbu, -6, -6>& b) { a = b; return a; }
} // namespace wow
