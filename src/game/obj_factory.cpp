// Auto-generated strict 100.00% exact object factory sweep (MSVC 14.28.29910).
extern "C" void* memset(void*, int, unsigned long long);
#pragma intrinsic(memset)
namespace wow {
static const char g_of_file[] = "D:\\build\\src\\obj.cpp";
extern void* g_of_vt[];
void* of_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int of_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}

struct OfZero88 {
    unsigned long long z[11]; // 0x58 bytes (5 xmm + 1 qword)
};

struct OfObjA8 {
    void** vtbl;             // +0x00
    OfZero88 z0;             // +0x08..0x5f
    unsigned long long f60;  // +0x60
    int f68;                 // +0x68 (-1)
    int f6c;                 // +0x6c
    unsigned char f70;       // +0x70
    int f74;                 // +0x74
    unsigned long long f78;  // +0x78
    unsigned long long f80;  // +0x80
    unsigned long long f88;  // +0x88
    unsigned long long f90;  // +0x90
    unsigned long long f98;  // +0x98
    unsigned long long fa0;  // +0xa0
};

template <unsigned long long Sz, unsigned int Tag, int Line, typename TagT>
OfObjA8* make_of_a8() {
    OfObjA8* p = static_cast<OfObjA8*>(of_alloc6(Sz, Tag, g_of_file, of_fnv1a(g_of_file), Line, 0));
    memset(&p->z0, 0, 0x58);
    p->f70 = 0;
    p->vtbl = g_of_vt;
    p->f60 = 0;
    p->f68 = -1;
    p->f6c = 0;
    p->f74 = 0;
    p->f78 = 0;
    p->f80 = 0;
    p->f88 = 0;
    p->f90 = 0;
    p->f98 = 0;
    p->fa0 = 0;
    return p;
}

// Explicit strict-verified instantiations:
struct T_000000014087A650 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087A650>();
struct T_000000014087A710 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087A710>();
struct T_000000014087A8B0 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087A8B0>();
struct T_000000014087AA50 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087AA50>();
struct T_000000014087ABF0 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087ABF0>();
struct T_000000014087AD90 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087AD90>();
struct T_000000014087AF30 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087AF30>();
struct T_000000014087B0D0 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087B0D0>();
struct T_000000014087B270 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087B270>();
struct T_000000014087B410 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087B410>();
struct T_000000014087B5B0 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087B5B0>();
struct T_000000014087B800 {};
template OfObjA8* make_of_a8<168ull, 36u, 756, T_000000014087B800>();
} // namespace wow
