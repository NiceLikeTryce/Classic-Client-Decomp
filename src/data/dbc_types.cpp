// Tier 1 data module: WoW/Source/DB/DBCTypes.h container helpers.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstdint>
#include <new>

namespace wow {

extern "C" void* dbc_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 flags);
extern "C" void dbc_free(void* ptr, const char* file, int line, u32 flags);
extern const char kDbcTagExt[];
static const char kDbcTypesFile[] = "DBCTypes.h";

static __forceinline u32 dbc_fnv1a(const char* s) noexcept {
    u32 h = 0x811c9dc5u;
    for (;;) {
        u32 c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

#pragma pack(push, 1)
struct DbcElem6 { u32 a; u16 b; };
#pragma pack(pop)
struct DbcElem4 {
    u16 a;
    u16 b;
    DbcElem4(const DbcElem4& o) noexcept : a(o.a), b(o.b) {}
};
struct DbcElem8 {
    u32 a;
    u32 b;
};
template <size_t N>
struct DbcRawBytes {
    u8 b[N];
};

struct DbcFlatMap64 {
    struct Bucket {
        u64 key;
        u64 val;
    };
    size_t cap;
    Bucket* buckets;
    size_t size;
    size_t tombstones;
    float max_load;

    DbcFlatMap64() noexcept : cap(8), size(0), tombstones(0) {
        buckets = static_cast<Bucket*>(dbc_alloc(8 * sizeof(Bucket), 0x0B, kDbcTagExt, dbc_fnv1a(kDbcTagExt), -6, 0));
        for (size_t i = 0; i < cap; ++i) {
            buckets[i].key = 0;
        }
        max_load = 0.75f;
    }
};

template <typename T, u32 AllocTag, int AllocLine, int FreeLine, bool UseLitFile, bool PlacementCopy>
struct DbcVector {
    T* data;
    u64 size;
    u64 cap : 63;
    u64 is_inline : 1;

    __declspec(noinline) void reserve(u64 new_cap) noexcept {
        if (new_cap <= cap) return;
        u64 grow = cap + (cap >> 1);
        u64 ncap = (grow < new_cap) ? new_cap : grow;
        cap = ncap;
        const char* f = UseLitFile ? kDbcTypesFile : kDbcTagExt;
        T* buf = static_cast<T*>(dbc_alloc(ncap * sizeof(T), AllocTag, f, dbc_fnv1a(f), AllocLine, 0));
        T* dst = buf;
        for (T* p = data, *e = data + size; p != e; ++dst, ++p) {
            if (PlacementCopy) {
                if (dst) new (dst) T(*p);
            } else {
                *dst = *p;
            }
        }
        if (!is_inline) dbc_free(data, f, FreeLine, 0);
        data = buf;
        is_inline = 0;
    }
};

struct DbcVectorPairU32 {
    DbcElem8* data;
    u64 size;
    u64 cap : 63;
    u64 is_inline : 1;

    __declspec(noinline) void reserve(u64 new_cap) noexcept {
        if (new_cap <= cap) return;
        u64 grow = cap + (cap >> 1);
        u64 ncap = (grow < new_cap) ? new_cap : grow;
        cap = ncap;
        DbcElem8* buf = static_cast<DbcElem8*>(dbc_alloc(ncap * sizeof(DbcElem8), 11u, kDbcTagExt, dbc_fnv1a(kDbcTagExt), -6, 0));
        DbcElem8* dst = buf;
        for (DbcElem8* p = data, *e = data + size; p != e; ++dst, ++p) {
            dst->a = p->a;
            dst->b = p->b;
        }
        if (!is_inline) dbc_free(data, kDbcTagExt, -6, 0);
        data = buf;
        is_inline = 0;
    }
};

// Verified 100.00% mm=0 (10 exact Tier 1 functions = +3,303B, zero overlap):
extern "C" {
void dbc_flatmap64_uninit_def_140422EB0(DbcFlatMap64* a, DbcFlatMap64* b) noexcept {
    for (; a != b; ++a) {
        if (a) new (a) DbcFlatMap64();
    }
}
void dbc_vec_reserve_1ec_1405F3660(DbcVector<DbcRawBytes<0x1EC>, 11u, -6, -6, false, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_u16_140884300(DbcVector<u16, 0x24u, 0xFB, 0xFF, true, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_u32_140884420(DbcVector<u32, 0x24u, 0xFB, 0xFF, true, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_u64_140884540(DbcVector<u64, 0x24u, 0xFB, 0xFF, true, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_u32_u16_140887A70(DbcVector<DbcElem6, 0x24u, 0xFB, 0xFF, true, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_140_140AAE5F0(DbcVector<DbcRawBytes<0x140>, 11u, -6, -6, false, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_u16_u16_14136E660(DbcVector<DbcElem4, 11u, -6, -6, false, true>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_114_141827330(DbcVector<DbcRawBytes<0x114>, 11u, -6, -6, false, false>* v, u64 n) noexcept { v->reserve(n); }
void dbc_vec_reserve_u32_u32_1424A2810(DbcVectorPairU32* v, u64 n) noexcept { v->reserve(n); }
}


struct DbcElem16 { u64 a, b; };
struct DbcOpt32 {
    u32 val;
    bool engaged;
    DbcOpt32(const DbcOpt32& o) noexcept : engaged(o.engaged) {
        if (engaged) val = o.val;
    }
};

template <typename T, u32 Tag, int Line, bool UseLitFile, bool UsePtrEnd>
struct DbcVecCopy {
    T* data;
    u64 size;
    u64 cap;
    __declspec(noinline) DbcVecCopy(const DbcVecCopy& o) noexcept : data(nullptr), size(0), cap(0) {
        const T* p = o.data;
        const T* e = UsePtrEnd ? (o.data + o.size) : (p + o.size);
        size_t n = static_cast<size_t>(e - p);
        const char* f = UseLitFile ? kDbcTypesFile : kDbcTagExt;
        T* buf = static_cast<T*>(dbc_alloc(n * sizeof(T), Tag, f, dbc_fnv1a(f), Line, 0));
        data = buf;
        cap = n & 0x7FFFFFFFFFFFFFFFULL;
        for (; p != e; ++p, ++buf) {
            *buf = *p;
        }
        size = n;
    }
};

struct DbcVecCopyOpt32 {
    DbcOpt32* data;
    u64 size;
    u64 cap;
    __declspec(noinline) DbcVecCopyOpt32(const DbcVecCopyOpt32& o) noexcept : data(nullptr), size(0), cap(0) {
        const DbcOpt32* p = o.data;
        const DbcOpt32* e = o.data + o.size;
        size_t n = static_cast<size_t>(e - p);
        data = static_cast<DbcOpt32*>(dbc_alloc(n * sizeof(DbcOpt32), 11u, kDbcTagExt, dbc_fnv1a(kDbcTagExt), -6, 0));
        cap = n & 0x7FFFFFFFFFFFFFFFULL;
        DbcOpt32* dst = data;
        for (; p != e; ++dst, ++p) {
            if (dst) new (dst) DbcOpt32(*p);
        }
        size = n;
    }
};

// Verified 100.00% mm=0 (5 exact Blz::Vector copy constructors = +1,123B, zero overlap):
extern "C" {
void dbc_vec_copy_u64_1406FB480(DbcVecCopy<u64, 11u, -6, false, false>* a, const DbcVecCopy<u64, 11u, -6, false, false>* b) noexcept { new (a) DbcVecCopy<u64, 11u, -6, false, false>(*b); }
void dbc_vec_copy_16b_1408820E0(DbcVecCopy<DbcElem16, 0x24u, 0xFB, true, true>* a, const DbcVecCopy<DbcElem16, 0x24u, 0xFB, true, true>* b) noexcept { new (a) DbcVecCopy<DbcElem16, 0x24u, 0xFB, true, true>(*b); }
void dbc_vec_copy_u16_140AC8A60(DbcVecCopy<u16, 11u, -6, false, false>* a, const DbcVecCopy<u16, 11u, -6, false, false>* b) noexcept { new (a) DbcVecCopy<u16, 11u, -6, false, false>(*b); }
void dbc_vec_copy_16b_140AC95B0(DbcVecCopy<DbcElem16, 11u, -6, false, true>* a, const DbcVecCopy<DbcElem16, 11u, -6, false, true>* b) noexcept { new (a) DbcVecCopy<DbcElem16, 11u, -6, false, true>(*b); }
void dbc_vec_copy_opt32_141099F60(DbcVecCopyOpt32* a, const DbcVecCopyOpt32* b) noexcept { new (a) DbcVecCopyOpt32(*b); }
}

} // namespace wow
