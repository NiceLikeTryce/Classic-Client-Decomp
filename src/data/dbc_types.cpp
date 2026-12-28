// Tier 1 data module: WoW/Source/DB/DBCTypes.h container helpers.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstring>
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

// Verified 100.00% mm=0 DB2 flatmap default ctor, 16B reserve (22 callers!), lookup & insert templates:
struct DbcFlatMap64Init0 {
    struct Bucket { u64 key; u64 val; };
    size_t cap;
    Bucket* buckets;
    size_t size;
    size_t tombstones;
    float max_load;

    __declspec(noinline) DbcFlatMap64Init0() noexcept : cap(8), size(0), tombstones(0) {
        buckets = static_cast<Bucket*>(dbc_alloc(8 * sizeof(Bucket), 0x0B, kDbcTagExt, dbc_fnv1a(kDbcTagExt), -6, 0));
        for (size_t i = 0; i < cap; ++i) {
            buckets[i].key = 0;
        }
        max_load = 0.75f;
    }
};

struct Db2SparseEntry { u32 id; u32 pad; void* rec; };
struct Db2LookupTable {
    u64 pad0;
    u8* sec0;              // +0x08
    u8* sec1;              // +0x10
    u8 pad18[0x18];
    u32 stride0;           // +0x30
    u32 stride1;           // +0x34
    u32 id_base;           // +0x38
    u32 pad3c;
    u32 count0;            // +0x40
    u8 pad44[0x08];
    u32 count1;            // +0x4C
    u8 pad50[0x28];
    void* idx_arr;         // +0x78
    i32 dense_cnt;         // +0x80
    u8 pad84[0x0C];
    Db2SparseEntry* sparse; // +0x90
};

struct Db2IdxPair2 { u8 id; u8 idx; };
struct Db2IdxPair4 { u16 id; u16 idx; };
struct Db2IdxPair4B { u16 id; u8 idx; u8 pad; };
struct Db2IdxQuad8B { u32 id; u8 idx; u8 pad[3]; };
struct Db2IdxQuad8 { u32 id; u16 idx; u16 pad; };
struct Db2IdxQuad8D { u32 id; u32 idx; };

template <typename IdxT, u32 Sentinel>
__declspec(noinline) void* db2_get_record_idx(const Db2LookupTable* t, const i32* pid) noexcept {
    i32 id = *pid;
    if (id < t->dense_cnt) {
        u32 i = static_cast<const IdxT*>(t->idx_arr)[id];
        if (i < Sentinel) {
            if (i < t->count0) return t->sec0 + i * t->stride0;
            if (i - t->count0 < t->count1) return t->sec1 + (i - t->count0) * t->stride1;
        }
        return nullptr;
    }
    return t->sparse[id - t->dense_cnt].rec;
}

template <typename EntryT, typename IdxT, IdxT Sentinel>
__declspec(noinline) void* db2_get_record_field(const Db2LookupTable* t, const i32* pid) noexcept {
    i32 id = *pid;
    if (id < t->dense_cnt) {
        IdxT i = static_cast<const EntryT*>(t->idx_arr)[id].idx;
        if (i < Sentinel) {
            IdxT c0 = static_cast<IdxT>(t->count0);
            if (i < c0) return t->sec0 + static_cast<u32>(i) * t->stride0;
            if (static_cast<IdxT>(i - c0) < t->count1) return t->sec1 + static_cast<u32>(static_cast<IdxT>(i - c0)) * t->stride1;
        }
        return nullptr;
    }
    return t->sparse[id - t->dense_cnt].rec;
}

template <typename EntryT>
__declspec(noinline) u32 db2_get_id_by_row(const Db2LookupTable* t, const i32* pid) noexcept {
    i32 id = *pid;
    if (id < t->dense_cnt) {
        return t->id_base + static_cast<const EntryT*>(t->idx_arr)[id].id;
    }
    return t->sparse[id - t->dense_cnt].id;
}

template <typename PairT, typename IdT, typename IdxT>
struct Db2InsertSubTable {
    struct EntryVec {
        PairT* data;
        u64 size;
        u64 cap : 63;
        u64 is_inline : 1;
        __declspec(noinline) void reserve(u64 new_cap) noexcept;
        __forceinline void push_back(const PairT& val) noexcept {
            ptrdiff_t off = &val - data;
            if (size == cap) reserve(cap + 1);
            PairT* dst = data + size;
            if (static_cast<u64>(off) < size) *dst = data[off];
            else *dst = val;
            ++size;
        }
    };
    u8 pad0[0x38];
    IdT min_id;                                       // +0x38
    u8 pad1[0x40 - sizeof(IdT)];
    EntryVec entries;                                 // +0x78

    __declspec(noinline) void insert_entry(IdT id, IdxT idx) noexcept {
        PairT p;
        p.id = static_cast<IdT>(id - min_id);
        p.idx = idx;
        entries.push_back(p);
    }
};

// Verified 100.00% mm=0 (18 new exact Tier 1 DBCTypes.h functions = +2,134B, zero overlap):
extern "C" {
void dbc_flatmap_def_1404256D0(DbcFlatMap64Init0* a) noexcept { new (a) DbcFlatMap64Init0(); }
void dbc_vec_reserve_16b_1408841E0(DbcVector<DbcRawBytes<16>, 0x24u, 0xFB, 0xFF, true, false>* v, u64 n) noexcept { v->reserve(n); }
void* db2_get_record_u8_140882EA0(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_idx<u8, 0xFE>(t, p); }
void* db2_get_record_u16_140882F10(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_idx<u16, 0xFFFE>(t, p); }
void* db2_get_record_pair2_1408776A0(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_field<Db2IdxPair2, u8, 0xFE>(t, p); }
void* db2_get_record_p4b_140878070(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_field<Db2IdxPair4B, u8, 0xFE>(t, p); }
void* db2_get_record_pair4_140882F80(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_field<Db2IdxPair4, u16, 0xFFFE>(t, p); }
void* db2_get_record_p8b_140879300(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_field<Db2IdxQuad8B, u8, 0xFE>(t, p); }
void* db2_get_record_quad8_140882FF0(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_field<Db2IdxQuad8, u16, 0xFFFE>(t, p); }
void* db2_get_record_p8d_14087A4F0(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_record_field<Db2IdxQuad8D, u32, 0xFFFFFFFEu>(t, p); }
u32 db2_get_id_pair2_140877710(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_id_by_row<Db2IdxPair2>(t, p); }
u32 db2_get_id_pair4_1408780E0(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_id_by_row<Db2IdxPair4>(t, p); }
u32 db2_get_id_quad8_140879370(const Db2LookupTable* t, const i32* p) noexcept { return db2_get_id_by_row<Db2IdxQuad8>(t, p); }
void db2_insert_entry_u8_u8_140876FE0(Db2InsertSubTable<Db2IdxPair2, u8, u8>* t, u8 id, u8 idx) noexcept { t->insert_entry(id, idx); }
void db2_insert_entry_u16_u16_140878330(Db2InsertSubTable<Db2IdxPair4, u16, u16>* t, u16 id, u16 idx) noexcept { t->insert_entry(id, idx); }
void db2_insert_entry_u32_u8_140878C30(Db2InsertSubTable<Db2IdxQuad8B, u32, u8>* t, u32 id, u8 idx) noexcept { t->insert_entry(id, idx); }
void db2_insert_entry_u32_u16_1408795B0(Db2InsertSubTable<Db2IdxQuad8, u32, u16>* t, u32 id, u16 idx) noexcept { t->insert_entry(id, idx); }
void db2_insert_entry_u32_u32_140879E50(Db2InsertSubTable<Db2IdxQuad8D, u32, u32>* t, u32 id, u32 idx) noexcept { t->insert_entry(id, idx); }
}

// Verified 100.00% mm=0 DB2 index destructors, scalar deleting destructors, and fill_n:
extern "C" void dbc_delete(void* ptr, size_t sz);
extern const void* kDb2BaseVtbl[];
extern const void* kDb2SubVtbl[];

struct Db2VecFree {
    void* data;
    u64 size;
    u64 cap : 63;
    u64 is_inline : 1;
    __forceinline ~Db2VecFree() noexcept {
        if (!is_inline) {
            dbc_free(data, kDbcTypesFile, 0xFF, 0);
            data = nullptr;
        }
    }
};

struct Db2IndexBase {
    const void** vtbl;
    u8 pad08[0x70];
    __forceinline ~Db2IndexBase() noexcept { vtbl = kDb2BaseVtbl; }
};

struct Db2IndexDtor : Db2IndexBase {
    Db2VecFree entries;
    __declspec(noinline) ~Db2IndexDtor() noexcept {
        vtbl = kDb2SubVtbl;
    }
};

struct Db2IndexScalarDel : Db2IndexBase {
    Db2VecFree entries;
    __declspec(noinline) void* scalar_del(unsigned int flags) noexcept {
        vtbl = kDb2SubVtbl;
        entries.~Db2VecFree();
        vtbl = kDb2BaseVtbl;
        if (flags & 1) dbc_delete(this, 0x90);
        return this;
    }
};

struct Db2SortedIndexScalarDel : Db2IndexBase {
    Db2VecFree entries;
    Db2VecFree sorted;
    __declspec(noinline) void* scalar_del(unsigned int flags) noexcept {
        sorted.~Db2VecFree();
        vtbl = kDb2SubVtbl;
        entries.~Db2VecFree();
        vtbl = kDb2BaseVtbl;
        if (flags & 1) dbc_delete(this, 0xA8);
        return this;
    }
};

struct DbcFlatMap40Free {
    u64 cap;
    void* buckets;
    u64 size;
    u64 tombstones;
    float max_load;
    __forceinline ~DbcFlatMap40Free() noexcept {
        dbc_free(buckets, kDbcTypesFile, 0x103, 0);
    }
};

struct DbcVecFlatMap40Free {
    DbcFlatMap40Free* data;
    u64 size;
    u64 cap : 63;
    u64 is_inline : 1;
    __declspec(noinline) ~DbcVecFlatMap40Free() noexcept {
        for (DbcFlatMap40Free* p = data, *e = data + size; p != e; ++p) {
            p->~DbcFlatMap40Free();
        }
        if (!is_inline) {
            dbc_free(data, kDbcTagExt, -6, 0);
            data = nullptr;
        }
    }
};

// Verified 100.00% mm=0 (9 new exact Tier 1 DBCTypes.h functions = +1,060B, zero overlap):
extern "C" {
void dbc_vec_flatmap40_dtor_140860BB0(DbcVecFlatMap40Free* v) noexcept { v->~DbcVecFlatMap40Free(); }
void dbc_vec_flatmap40_dtor_140860C40(DbcVecFlatMap40Free* v) noexcept { v->~DbcVecFlatMap40Free(); }
void* db2_sorted_index_scalar_del_140870C10(Db2SortedIndexScalarDel* o, unsigned int f) noexcept { return o->scalar_del(f); }
void* db2_sorted_index_scalar_del_1408733E0(Db2SortedIndexScalarDel* o, unsigned int f) noexcept { return o->scalar_del(f); }
void* db2_index_scalar_del_140874640(Db2IndexScalarDel* o, unsigned int f) noexcept { return o->scalar_del(f); }
void* db2_index_scalar_del_140875720(Db2IndexScalarDel* o, unsigned int f) noexcept { return o->scalar_del(f); }
void db2_index_dtor_140882A70(Db2IndexDtor* o) noexcept { o->~Db2IndexDtor(); }
void db2_index_dtor_140882AD0(Db2IndexDtor* o) noexcept { o->~Db2IndexDtor(); }
u8* db2_fill_n_u8_1408808C0(u8* dst, ptrdiff_t n, u8 val) noexcept {
    if (n <= 0) return dst;
    std::memset(dst, val, static_cast<size_t>(n));
    return dst + n;
}
}

// Verified 100.00% mm=0 nested Blz::Vector<Inner> destructors & clear helpers:
template <size_t ElemSz, size_t PtrOff, int FLine, bool Lit>
struct DbcInnerVecElem {
    u8 raw[ElemSz];
    __forceinline ~DbcInnerVecElem() noexcept {
        if (*reinterpret_cast<int64_t*>(raw + PtrOff + 0x10) < 0) return;
        void** pp = reinterpret_cast<void**>(raw + PtrOff);
        const char* f = Lit ? kDbcTypesFile : kDbcTagExt;
        dbc_free(*pp, f, FLine, 0);
        *pp = nullptr;
    }
};

template <size_t ElemSz, size_t Off1, size_t Off2, int FLine, bool Lit>
struct DbcTwoVecElem {
    u8 raw[ElemSz];
    __forceinline ~DbcTwoVecElem() noexcept {
        const char* f = Lit ? kDbcTypesFile : kDbcTagExt;
        if (*reinterpret_cast<int64_t*>(raw + Off2 + 0x10) >= 0) {
            void** p2 = reinterpret_cast<void**>(raw + Off2);
            dbc_free(*p2, f, FLine, 0);
            *p2 = nullptr;
        }
        if (*reinterpret_cast<int64_t*>(raw + Off1 + 0x10) >= 0) {
            void** p1 = reinterpret_cast<void**>(raw + Off1);
            dbc_free(*p1, f, FLine, 0);
            *p1 = nullptr;
        }
    }
};

template <size_t ElemSz, size_t PtrOff, int FLine, bool Lit>
struct DbcSimplePtrElem {
    u8 raw[ElemSz];
    __forceinline ~DbcSimplePtrElem() noexcept {
        void** pp = reinterpret_cast<void**>(raw + PtrOff);
        const char* f = Lit ? kDbcTypesFile : kDbcTagExt;
        dbc_free(*pp, f, FLine, 0);
    }
};

template <typename InnerT>
struct DbcOuterVec {
    InnerT* data;
    u64 size;
    u64 cap_bits;
    __declspec(noinline) ~DbcOuterVec() noexcept {
        for (InnerT* p = data, *e = data + size; p != e; ++p) p->~InnerT();
        if (static_cast<int64_t>(cap_bits) >= 0) {
            dbc_free(data, kDbcTagExt, -6, 0);
            data = nullptr;
        }
    }
    __declspec(noinline) void clear() noexcept {
        for (InnerT* p = data, *e = data + size; p != e; ++p) p->~InnerT();
        size = 0;
    }
};

// Verified 100.00% mm=0 (16 new exact Tier 1 nested Blz::Vector dtors/clears = +2,202B, zero overlap):
extern "C" {
void dbc_vec_twovec_38_8_20_dtor_1424A9AC0(DbcOuterVec<DbcTwoVecElem<0x38, 0x08, 0x20, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_f8_e0_dtor_140B67EC0(DbcOuterVec<DbcInnerVecElem<0xF8, 0xE0, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_88_50_dtor_1424A8AD0(DbcOuterVec<DbcInnerVecElem<0x88, 0x50, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_c8_30_dtor_140A42BA0(DbcOuterVec<DbcInnerVecElem<0xC8, 0x30, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_18_00_dtor_140860A00(DbcOuterVec<DbcInnerVecElem<0x18, 0x00, 0xFF, true>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_38_08_dtor_140B67CC0(DbcOuterVec<DbcInnerVecElem<0x38, 0x08, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_38_20_dtor_140B68390(DbcOuterVec<DbcInnerVecElem<0x38, 0x20, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_58_40_dtor_140B67910(DbcOuterVec<DbcInnerVecElem<0x58, 0x40, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_70_48_dtor_140BCA3A0(DbcOuterVec<DbcInnerVecElem<0x70, 0x48, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_simple_28_08_dtor_140427A50(DbcOuterVec<DbcSimplePtrElem<0x28, 0x08, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_flatmap40_clear_14086C920(DbcOuterVec<DbcSimplePtrElem<0x28, 0x08, 0x103, true>>* v) noexcept { v->clear(); }
void dbc_vec_inner_30_18_clear_140B902F0(DbcOuterVec<DbcInnerVecElem<0x30, 0x18, -6, false>>* v) noexcept { v->clear(); }
void dbc_vec_inner_18_00_clear_14086C8A0(DbcOuterVec<DbcInnerVecElem<0x18, 0x00, 0xFF, true>>* v) noexcept { v->clear(); }
void dbc_vec_inner_20_08_clear_140BE2180(DbcOuterVec<DbcInnerVecElem<0x20, 0x08, -6, false>>* v) noexcept { v->clear(); }
void dbc_vec_inner_28_10_clear_14049A8A0(DbcOuterVec<DbcInnerVecElem<0x28, 0x10, -6, false>>* v) noexcept { v->clear(); }
void dbc_vec_inner_48_20_clear_1411053D0(DbcOuterVec<DbcInnerVecElem<0x48, 0x20, -6, false>>* v) noexcept { v->clear(); }
}

// Verified 100.00% mm=0 nested Blz::Vector<Inner> clear helpers (NullAfter=false):
template <size_t ElemSz, size_t PtrOff, int FLine, bool Lit>
struct DbcInnerVecNoNullElem {
    u8 raw[ElemSz];
    __forceinline ~DbcInnerVecNoNullElem() noexcept {
        if (*reinterpret_cast<int64_t*>(raw + PtrOff + 0x10) < 0) return;
        void** pp = reinterpret_cast<void**>(raw + PtrOff);
        const char* f = Lit ? kDbcTypesFile : kDbcTagExt;
        dbc_free(*pp, f, FLine, 0);
    }
};

// Verified 100.00% mm=0 DB2Table iterator advance, clone, and copy-ctor families:
extern "C" void* db2_lookup_stub(const void* self, i32* pid);
extern "C" void db2_copy_vec90_stub(void* dst, const void* src);
extern "C" void* db2_copy_ctor_stub(void* dst, const void* src);
struct Db2IterTable {
    u8 pad00[0x18];
    void* default_rec;
    u8 pad20[0x60];
    i32 dense_cnt;
    u8 pad84[0x14];
    i32 sparse_cnt;

    __declspec(noinline) void advance_iter(i32* pid) const noexcept {
        ++(*pid);
        i32 limit = dense_cnt + sparse_cnt;
        for (i32 id = *pid; id < limit; ) {
            void* rec = db2_lookup_stub(this, pid);
            if (rec && rec != default_rec) return;
            ++id;
            *pid = id;
        }
        *pid = -2;
    }
};

struct Db2Cloneable {
    void (*const* vtbl)();
    u8 pad08[0x69];
    u8 flag_71;
    u8 pad72[2];
    volatile u32 refcount_74;

    __declspec(noinline) Db2Cloneable* clone() const noexcept {
        void* mem = dbc_alloc(0xA8, 0x24u, kDbcTypesFile, dbc_fnv1a(kDbcTypesFile), 0x61, 0);
        Db2Cloneable* obj = static_cast<Db2Cloneable*>(db2_copy_ctor_stub(mem, this));
        u32 rc = obj->refcount_74;
        obj->flag_71 = 1;
        obj->refcount_74 = rc;
        if (rc == 0) {
            using Fn = void(*)(Db2Cloneable*);
            reinterpret_cast<Fn>(obj->vtbl[0x80 / 8])(obj);
        }
        return obj;
    }
};

struct Db2TableBlob50 { u8 d[0x50]; };
struct Db2TableWrapDbl { double v; };
struct Db2TableBase {
    const void** vtbl;
    Db2TableBlob50 b;
    Db2TableWrapDbl f58;
    u32 f60, f64, f68, f6c;
    u8 flag_70, flag_71, pad72[2];
    u32 refcount_74;
    __forceinline Db2TableBase(const Db2TableBase& src) noexcept
        : vtbl(kDb2BaseVtbl), b(src.b), f58(src.f58), f60(src.f60), f64(src.f64), f68(src.f68), f6c(src.f6c),
          flag_70(src.flag_70), flag_71(1), refcount_74(src.refcount_74) {}
};

struct Db2TablePtrVec {
    void** data;
    u64 size;
    u64 cap_bits;
    __forceinline Db2TablePtrVec(const Db2TablePtrVec& src) noexcept : data(nullptr), size(0), cap_bits(0) {
        void** b = src.data;
        void** e = b + src.size;
        u64 cnt = static_cast<u64>(e - b);
        void** mem = static_cast<void**>(dbc_alloc(cnt * 8, 0x24u, kDbcTypesFile, dbc_fnv1a(kDbcTypesFile), 0xFB, 0));
        data = mem;
        cap_bits = cnt & 0x7FFFFFFFFFFFFFFFULL;
        while (b != e) *mem++ = *b++;
        size = cnt;
    }
};

struct Db2TableSub : Db2TableBase {
    Db2TablePtrVec entries;
    u8 vec90[0x18];
    __declspec(noinline) Db2TableSub(const Db2TableSub& src) noexcept
        : Db2TableBase(src), entries((vtbl = kDb2SubVtbl, src.entries)) {
        db2_copy_vec90_stub(vec90, src.vec90);
    }
};

// Verified 100.00% mm=0 (27 new exact Tier 1 functions = +4,296B, zero overlap):
extern "C" {
void db2_table_advance_iter_1408762B0(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_1408767C0(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_140876CA0(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_140877630(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_140878000(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_140878970(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_140879290(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_140879BF0(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
void db2_table_advance_iter_14087A480(const Db2IterTable* t, i32* pid) noexcept { t->advance_iter(pid); }
Db2Cloneable* db2_table_clone_1408746B0(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140875EE0(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140876390(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_1408768A0(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140876DE0(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140877790(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140878160(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140878A30(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_1408793F0(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2Cloneable* db2_table_clone_140879CB0(const Db2Cloneable* t) noexcept { return t->clone(); }
Db2TableSub* db2_table_copy_ctor_140881C60(void* m, const Db2TableSub* s) noexcept { return new (m) Db2TableSub(*s); }
Db2TableSub* db2_table_copy_ctor_140881DE0(void* m, const Db2TableSub* s) noexcept { return new (m) Db2TableSub(*s); }
Db2TableSub* db2_table_copy_ctor_140881F60(void* m, const Db2TableSub* s) noexcept { return new (m) Db2TableSub(*s); }
Db2TableSub* db2_table_copy_ctor_140882450(void* m, const Db2TableSub* s) noexcept { return new (m) Db2TableSub(*s); }
Db2TableBase* db2_table_base_copy_ctor_1408821E0(void* m, const Db2TableBase* s) noexcept { return new (m) Db2TableBase(*s); }
void dbc_vec_inner_28_00_clear_141C3F970(DbcOuterVec<DbcInnerVecNoNullElem<0x28, 0x00, -6, false>>* v) noexcept { v->clear(); }
void dbc_vec_inner_30_08_clear_141942710(DbcOuterVec<DbcInnerVecNoNullElem<0x30, 0x08, -6, false>>* v) noexcept { v->clear(); }
void dbc_vec_inner_38_08_clear_1419427A0(DbcOuterVec<DbcInnerVecNoNullElem<0x38, 0x08, -6, false>>* v) noexcept { v->clear(); }
}

// Verified 100.00% mm=0 DB2SortedIndex::clone() and u8/u32 DB2Table copy ctors:
extern "C" void db2_rebuild_stub(void* self);

template <size_t AllocSz, size_t VecOff>
struct Db2SortedClone {
    const void** vtbl;
    u8 pad08[0x69];
    u8 flag_71;
    u8 pad72[2];
    volatile u32 refcount_74;
    u8 pad78[VecOff - 0x78];
    u8 vec[0x18];

    __forceinline void call_v80() noexcept {
        using Fn = void(*)(Db2SortedClone*);
        Fn fn = reinterpret_cast<Fn>(vtbl[0x80 / 8]);
        if (fn == reinterpret_cast<Fn>(&db2_rebuild_stub)) {
            db2_rebuild_stub(this);
        } else {
            fn(this);
        }
    }

    __declspec(noinline) Db2SortedClone* clone() const noexcept {
        void* mem = dbc_alloc(AllocSz, 0x24u, kDbcTypesFile, dbc_fnv1a(kDbcTypesFile), 0x61, 0);
        Db2SortedClone* obj = static_cast<Db2SortedClone*>(mem);
        db2_copy_ctor_stub(obj, this);
        obj->vtbl = kDb2SubVtbl;
        db2_copy_vec90_stub(obj->vec, this->vec);
        u32 rc = obj->refcount_74;
        obj->flag_71 = 1;
        obj->refcount_74 = rc;
        if (rc == 0) {
            obj->call_v80();
        }
        return obj;
    }
};

template <typename T, bool SizeFirst>
struct Db2TableTypedVec {
    T* data;
    u64 size;
    u64 cap_bits;
    __forceinline Db2TableTypedVec(const Db2TableTypedVec& src) noexcept : data(nullptr), size(0), cap_bits(0) {
        u64 cnt;
        T* b;
        T* e;
        if constexpr (SizeFirst) {
            cnt = src.size;
            b = src.data;
            e = b + cnt;
        } else {
            b = src.data;
            e = b + src.size;
            cnt = static_cast<u64>(e - b);
        }
        T* mem = static_cast<T*>(dbc_alloc(cnt * sizeof(T), 0x24u, kDbcTypesFile, dbc_fnv1a(kDbcTypesFile), 0xFB, 0));
        data = mem;
        cap_bits = cnt & 0x7FFFFFFFFFFFFFFFULL;
        while (b != e) *mem++ = *b++;
        size = cnt;
    }
};

template <typename T, bool SizeFirst>
struct Db2TableSubTyped : Db2TableBase {
    Db2TableTypedVec<T, SizeFirst> entries;
    u8 vec90[0x18];
    __declspec(noinline) Db2TableSubTyped(const Db2TableSubTyped& src) noexcept
        : Db2TableBase(src), entries((vtbl = kDb2SubVtbl, src.entries)) {
        db2_copy_vec90_stub(vec90, src.vec90);
    }
};

// Verified 100.00% mm=0 (14 new exact Tier 1 DB2Table functions = +3,190B, zero overlap):
extern "C" {
Db2SortedClone<0xA8, 0x90>* db2_sorted_clone_140870960(const Db2SortedClone<0xA8, 0x90>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140870CB0(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140871090(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140871450(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140871830(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140871C10(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140871FD0(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_1408723A0(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140872780(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140872B50(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xC0, 0xA8>* db2_sorted_clone_140872F30(const Db2SortedClone<0xC0, 0xA8>* t) noexcept { return t->clone(); }
Db2SortedClone<0xA8, 0x90>* db2_sorted_clone_1408732F0(const Db2SortedClone<0xA8, 0x90>* t) noexcept { return t->clone(); }
Db2TableSubTyped<u8, true>* db2_table_copy_ctor_u8_140881360(void* m, const Db2TableSubTyped<u8, true>* s) noexcept { return new (m) Db2TableSubTyped<u8, true>(*s); }
Db2TableSubTyped<u32, false>* db2_table_copy_ctor_u32_140881AE0(void* m, const Db2TableSubTyped<u32, false>* s) noexcept { return new (m) Db2TableSubTyped<u32, false>(*s); }
}

// Verified 100.00% mm=0 DB2TableSimpleSub & DB2TableVec16Sub copy constructors:
struct Db2TableSimpleSub : Db2TableBase {
    u8 vec78[0x18];
    __declspec(noinline) Db2TableSimpleSub(const Db2TableSimpleSub& src) noexcept
        : Db2TableBase(src) {
        vtbl = kDb2SubVtbl;
        db2_copy_vec90_stub(vec78, src.vec78);
    }
};

struct Db2Elem16Copy { u64 a, b; };
struct Db2TableVec16 {
    Db2Elem16Copy* data;
    u64 size;
    u64 cap_bits;
    __forceinline Db2TableVec16(const Db2TableVec16& src) noexcept : data(nullptr), size(0), cap_bits(0) {
        const char* f = kDbcTypesFile;
        Db2Elem16Copy* e = src.data + src.size;
        Db2Elem16Copy* b = src.data;
        u64 cnt = static_cast<u64>(e - b);
        Db2Elem16Copy* mem = static_cast<Db2Elem16Copy*>(dbc_alloc(cnt * sizeof(Db2Elem16Copy), 0x24u, f, dbc_fnv1a(f), 0xFB, 0));
        data = mem;
        cap_bits = cnt & 0x7FFFFFFFFFFFFFFFULL;
        while (b != e) *mem++ = *b++;
        size = cnt;
    }
};

struct Db2TableVec16Sub : Db2TableBase {
    Db2TableVec16 entries;
    __declspec(noinline) Db2TableVec16Sub(const Db2TableVec16Sub& src) noexcept
        : Db2TableBase(src), entries((vtbl = kDb2SubVtbl, src.entries)) {}
};

// Verified 100.00% mm=0 (4 new exact Tier 1 DB2/container functions = +663B, zero overlap):
extern "C" {
Db2TableSimpleSub* db2_table_simple_copy_ctor_140882250(void* m, const Db2TableSimpleSub* s) noexcept { return new (m) Db2TableSimpleSub(*s); }
Db2TableVec16Sub* db2_table_vec16_copy_ctor_1408822E0(void* m, const Db2TableVec16Sub* s) noexcept { return new (m) Db2TableVec16Sub(*s); }
void dbc_vec_inner_50_28_clear_1402A9AB0(DbcOuterVec<DbcInnerVecNoNullElem<0x50, 0x28, -6, false>>* v) noexcept { v->clear(); }
void dbc_inner_vec_80_08_dtor_1418F8750(DbcInnerVecNoNullElem<0x80, 0x08, -6, false>* v) noexcept { v->~DbcInnerVecNoNullElem(); }
}

// Verified 100.00% mm=0 (10 new giant nested Blz::Vector<Inner> dtors = +1,522B, zero overlap):
extern "C" {
void dbc_vec_inner_3a8_370_dtor_140AEE3E0(DbcOuterVec<DbcInnerVecElem<0x3A8, 0x370, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_460_448_dtor_140B67620(DbcOuterVec<DbcInnerVecElem<0x460, 0x448, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_5430_3460_dtor_140B676C0(DbcOuterVec<DbcInnerVecElem<0x5430, 0x3460, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_5420_3450_dtor_140B67870(DbcOuterVec<DbcInnerVecElem<0x5420, 0x3450, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_258_240_dtor_140B682F0(DbcOuterVec<DbcInnerVecElem<0x258, 0x240, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_350_338_dtor_140BCA5C0(DbcOuterVec<DbcInnerVecElem<0x350, 0x338, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_17a8_1788_dtor_140C2ACC0(DbcOuterVec<DbcInnerVecElem<0x17A8, 0x1788, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_138_120_dtor_140C2AD60(DbcOuterVec<DbcInnerVecElem<0x138, 0x120, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_88_50_dtor_1424A8B70(DbcOuterVec<DbcInnerVecElem<0x88, 0x50, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
void dbc_vec_inner_490_60_dtor_1424E2DD0(DbcOuterVec<DbcInnerVecElem<0x490, 0x60, -6, false>>* v) noexcept { v->~DbcOuterVec(); }
}

} // namespace wow
