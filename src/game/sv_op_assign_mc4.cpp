extern "C" void* memmove(void*, const void*, unsigned long long);
#pragma intrinsic(memmove)
namespace wow {
extern const char g_svoa4_file[];
void* sv_oa4_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_oa4_free4(void* ptr, const char* file, int line, unsigned int flags);
struct SvOa4Empty {};

static __forceinline unsigned int sv_oa4_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <int N> struct SvOa4B { unsigned char b[N]; };

template <typename T, unsigned int Tag, int AllocLine, int FreeLine>
struct SvOa4Vec {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    static void copy_range(const T* first, const T* last, T* dst, SvOa4Empty);

    __forceinline SvOa4Vec& operator=(const SvOa4Vec& other) {
        if (this != &other) {
            unsigned long long n_new = other.size;
            unsigned long long n_cur = size;
            if (n_new <= n_cur) {
                long long diff = reinterpret_cast<const char*>(other.data + other.size) - reinterpret_cast<const char*>(other.data);
                long long n = diff / static_cast<long long>(sizeof(T));
                memmove(data, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                size = other.size;
            } else if (n_new <= cap) {
                T* d = data;
                long long diff = reinterpret_cast<const char*>(other.data + size) - reinterpret_cast<const char*>(other.data);
                long long n = diff / static_cast<long long>(sizeof(T));
                memmove(d, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                SvOa4Empty tag;
                copy_range(other.data + size, other.data + other.size, d + n, tag);
                size = other.size;
            } else {
                if (!is_inline) {
                    sv_oa4_free4(data, g_svoa4_file, FreeLine, 0);
                    data = nullptr;
                }
                unsigned long long n_alloc = other.size;
                unsigned int tag_h = sv_oa4_fnv1a(g_svoa4_file);
                T* nb = static_cast<T*>(sv_oa4_alloc6(n_alloc * sizeof(T), Tag, g_svoa4_file, tag_h, AllocLine, 0));
                SvOa4Empty tag;
                copy_range(other.data, other.data + other.size, nb, tag);
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};

SvOa4Vec<SvOa4B<40>, 0xbu, -6, -6>& sv_oa4_v0(SvOa4Vec<SvOa4B<40>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<40>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<68>, 0xbu, -6, -6>& sv_oa4_v1(SvOa4Vec<SvOa4B<68>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<68>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<76>, 0xbu, -6, -6>& sv_oa4_v2(SvOa4Vec<SvOa4B<76>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<76>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<88>, 0xbu, -6, -6>& sv_oa4_v3(SvOa4Vec<SvOa4B<88>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<88>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<100>, 0xbu, -6, -6>& sv_oa4_v4(SvOa4Vec<SvOa4B<100>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<100>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<136>, 0xbu, -6, -6>& sv_oa4_v5(SvOa4Vec<SvOa4B<136>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<136>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<140>, 0xbu, -6, -6>& sv_oa4_v6(SvOa4Vec<SvOa4B<140>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<140>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<160>, 0xbu, -6, -6>& sv_oa4_v7(SvOa4Vec<SvOa4B<160>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<160>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<176>, 0xbu, -6, -6>& sv_oa4_v8(SvOa4Vec<SvOa4B<176>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<176>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<184>, 0xbu, -6, -6>& sv_oa4_v9(SvOa4Vec<SvOa4B<184>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<184>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<192>, 0xbu, -6, -6>& sv_oa4_v10(SvOa4Vec<SvOa4B<192>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<192>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<284>, 0xbu, -6, -6>& sv_oa4_v11(SvOa4Vec<SvOa4B<284>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<284>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<292>, 0xbu, -6, -6>& sv_oa4_v12(SvOa4Vec<SvOa4B<292>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<292>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<328>, 0xbu, -6, -6>& sv_oa4_v13(SvOa4Vec<SvOa4B<328>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<328>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<330>, 0xbu, -6, -6>& sv_oa4_v14(SvOa4Vec<SvOa4B<330>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<330>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<384>, 0xbu, -6, -6>& sv_oa4_v15(SvOa4Vec<SvOa4B<384>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<384>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<448>, 0xbu, -6, -6>& sv_oa4_v16(SvOa4Vec<SvOa4B<448>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<448>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<544>, 0xbu, -6, -6>& sv_oa4_v17(SvOa4Vec<SvOa4B<544>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<544>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<576>, 0xbu, -6, -6>& sv_oa4_v18(SvOa4Vec<SvOa4B<576>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<576>, 0xbu, -6, -6>& b) { a = b; return a; }
SvOa4Vec<SvOa4B<4224>, 0xbu, -6, -6>& sv_oa4_v19(SvOa4Vec<SvOa4B<4224>, 0xbu, -6, -6>& a, const SvOa4Vec<SvOa4B<4224>, 0xbu, -6, -6>& b) { a = b; return a; }
} // namespace wow
