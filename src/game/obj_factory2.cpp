// Auto-generated strict 100.00% exact object factory v2 sweep (MSVC 14.28.29910).
extern "C" void* memset(void*, int, unsigned long long);
#pragma intrinsic(memset)
namespace wow {
static const char g_of2_file[] = "D:\\build\\src\\obj.cpp";
extern void* g_of2_vt[];
void* of2_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int of2_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

template <unsigned long long Sz, unsigned int Tag, int Line, int NQ, typename TagT>
void* make_of_nq() {
    unsigned char* p = static_cast<unsigned char*>(of2_alloc6(Sz, Tag, g_of2_file, of2_fnv1a(g_of2_file), Line, 0));
    memset(p + 0x08, 0, 0x58);
    p[0x70] = 0;
    *reinterpret_cast<void***>(p) = g_of2_vt;
    *reinterpret_cast<unsigned long long*>(p + 0x60) = 0;
    *reinterpret_cast<int*>(p + 0x68) = -1;
    *reinterpret_cast<int*>(p + 0x6c) = 0;
    *reinterpret_cast<int*>(p + 0x74) = 0;
    for (int i = 0; i < NQ; ++i) {
        *reinterpret_cast<unsigned long long*>(p + 0x78 + i * 8) = 0;
    }
    return p;
}

// Explicit strict-verified instantiations:
struct T_000000014087A7D0 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087A7D0>();
struct T_000000014087A970 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087A970>();
struct T_000000014087AB10 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087AB10>();
struct T_000000014087ACB0 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087ACB0>();
struct T_000000014087AE50 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087AE50>();
struct T_000000014087AFF0 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087AFF0>();
struct T_000000014087B190 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087B190>();
struct T_000000014087B330 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087B330>();
struct T_000000014087B4D0 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087B4D0>();
struct T_000000014087B670 {};
template void* make_of_nq<192ull, 36u, 756, 9, T_000000014087B670>();
} // namespace wow
