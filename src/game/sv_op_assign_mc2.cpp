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
SvOaVec<SvOaPod<5>, 0xbu, -6, -6>& sv_oa_v2(SvOaVec<SvOaPod<5>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<5>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOaVec<SvOaPod<20>, 0xbu, -6, -6>& sv_oa_v3(SvOaVec<SvOaPod<20>, 0xbu, -6, -6>& a, const SvOaVec<SvOaPod<20>, 0xbu, -6, -6>& b) { a = b; return a; }
} // namespace wow
