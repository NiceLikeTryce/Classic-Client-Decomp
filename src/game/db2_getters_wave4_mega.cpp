// Auto-verified 100.00% byte-exact WowClientDB2 Wave 4 (Inlined-fmix64 Global/Call + ColIdx=8, MSVC 14.28).
#include <cstdint>
#include <cstddef>

struct Db2Hdr {
    uint64_t pad0; uint8_t* data; uint8_t pad10[0x20]; uint32_t stride; uint8_t pad34[0x0c]; uint32_t count;
};
template<int Off> struct FieldInfo { uint8_t pad[Off]; int32_t type; uint32_t bitOffset; uint32_t bitWidth; };
template<> struct FieldInfo<0> { int32_t type; uint32_t bitOffset; uint32_t bitWidth; };
template<typename T, int Off> struct Pallet { uint8_t pad[Off]; T* data; };
template<typename T> struct Pallet<T, 0> { T* data; };
template<int Off> struct MetaField { uint8_t pad[Off]; uint32_t offset; };
template<> struct MetaField<0> { uint32_t offset; };
template<int Off> struct MetaSub { uint8_t pad0[0x20]; MetaField<Off>* fields; };

struct MapNode { int32_t key; uint32_t val; };
struct MapIter { uint64_t bucket; MapNode* node; uint64_t endPtr; };
struct CommonMap {
    uint64_t cap;
    MapNode* buckets;
    uint64_t count;
    uint64_t tombstones;
    MapIter find(const uint32_t& key) const;
    __forceinline MapNode* end_ptr() const { return buckets + cap; }
};
template<int Off> struct CommonData { uint8_t pad[Off]; CommonMap map; };
template<> struct CommonData<0> { CommonMap map; };

template<typename PalT, int ColIdx>
struct Db2Storage {
    static constexpr int kFiOff  = 0x08 + ColIdx * 0x18;
    static constexpr int kPalOff = ColIdx * 0x18;
    static constexpr int kComOff = ColIdx * 0x28;
    static constexpr int kMetOff = ColIdx * 0x04;
    uint64_t pad0;
    MetaSub<kMetOff>* meta;
    FieldInfo<kFiOff>* fields;
    uint64_t pad18;
    uint64_t pad20;
    Pallet<PalT, kPalOff>* pallet;
    uint8_t pad30[0x28];
    CommonData<kComOff>* common;
    uint8_t pad60[0xe0];
    Db2Hdr* hdr;
    int32_t get_row_id(const uint8_t* row) const;
};

template<typename PalT, int ColIdx> extern Db2Storage<PalT, ColIdx> g_db2_st;
template<typename PalT, int ColIdx> extern Db2Storage<PalT, ColIdx>* get_db2_st();

static __forceinline uint64_t fmix64(uint64_t x) {
    x ^= x >> 33; x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33; x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33; return x;
}
static __forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<typename T, int RowBias, int ColIdx>
struct GlbInlInt {
    __forceinline T get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = g_db2_st<uint32_t, ColIdx>.hdr;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_db2_st<uint32_t, ColIdx>.fields[0];
            switch (fi->type) {
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                int32_t id = g_db2_st<uint32_t, ColIdx>.get_row_id(row);
                CommonMap& m = g_db2_st<uint32_t, ColIdx>.common->map;
                uint64_t h = fmix64(static_cast<int64_t>(id));
                uint64_t mask = m.cap - 1;
                uint64_t step = 0;
                MapNode* it;
                for (;;) {
                    h = (h + step) & mask;
                    MapNode* cur = &m.buckets[h];
                    if (cur->key == -2) { it = m.buckets + m.cap; break; }
                    if (!m.tombstones || cur->key != -3) {
                        if (cur->key == id) { it = cur; break; }
                    }
                    ++step;
                }
                if (it == m.end_ptr()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(g_db2_st<uint32_t, ColIdx>.pallet->data[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            }
            default: return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + g_db2_st<uint32_t, ColIdx>.meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct GlbInlFlt {
    __forceinline float get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = g_db2_st<float, ColIdx>.hdr;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_db2_st<float, ColIdx>.fields[0];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                int32_t id = g_db2_st<float, ColIdx>.get_row_id(row);
                CommonMap& m = g_db2_st<float, ColIdx>.common->map;
                uint64_t h = fmix64(static_cast<int64_t>(id));
                uint64_t mask = m.cap - 1;
                uint64_t step = 0;
                MapNode* it;
                for (;;) {
                    h = (h + step) & mask;
                    MapNode* cur = &m.buckets[h];
                    if (cur->key == -2) { it = m.buckets + m.cap; break; }
                    if (!m.tombstones || cur->key != -3) {
                        if (cur->key == id) { it = cur; break; }
                    }
                    ++step;
                }
                if (it == m.end_ptr()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                uint64_t i = static_cast<uint32_t>(v);
                return g_db2_st<float, ColIdx>.pallet->data[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                return *reinterpret_cast<float*>(&v);
            }
            default: return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + g_db2_st<float, ColIdx>.meta->fields[0].offset);
    }
};

template<typename T, int RowBias, int ColIdx>
struct CalInlInt {
    __forceinline T get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = get_db2_st<uint32_t, ColIdx>()->hdr;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_db2_st<uint32_t, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                int32_t id = get_db2_st<uint32_t, ColIdx>()->get_row_id(row);
                CommonMap& m = get_db2_st<uint32_t, ColIdx>()->common->map;
                uint64_t h = fmix64(static_cast<int64_t>(id));
                uint64_t mask = m.cap - 1;
                uint64_t step = 0;
                MapNode* it;
                for (;;) {
                    h = (h + step) & mask;
                    MapNode* cur = &m.buckets[h];
                    if (cur->key == -2) { it = m.buckets + m.cap; break; }
                    if (!m.tombstones || cur->key != -3) {
                        if (cur->key == id) { it = cur; break; }
                    }
                    ++step;
                }
                if (it == m.end_ptr()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_db2_st<uint32_t, ColIdx>();
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(st->pallet->data[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            }
            default: return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + get_db2_st<uint32_t, ColIdx>()->meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct CalInlFlt {
    __forceinline float get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        const uint8_t* row = rec - RowBias;
        Db2Hdr* hdr = get_db2_st<float, ColIdx>()->hdr;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_db2_st<float, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                int32_t id = get_db2_st<float, ColIdx>()->get_row_id(row);
                CommonMap& m = get_db2_st<float, ColIdx>()->common->map;
                uint64_t h = fmix64(static_cast<int64_t>(id));
                uint64_t mask = m.cap - 1;
                uint64_t step = 0;
                MapNode* it;
                for (;;) {
                    h = (h + step) & mask;
                    MapNode* cur = &m.buckets[h];
                    if (cur->key == -2) { it = m.buckets + m.cap; break; }
                    if (!m.tombstones || cur->key != -3) {
                        if (cur->key == id) { it = cur; break; }
                    }
                    ++step;
                }
                if (it == m.end_ptr()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_db2_st<float, ColIdx>();
                uint64_t i = static_cast<uint32_t>(v);
                return st->pallet->data[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                return *reinterpret_cast<float*>(&v);
            }
            default: return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + get_db2_st<float, ColIdx>()->meta->fields[0].offset);
    }
};

template<typename T, int RowBias, int ColIdx>
struct Db2C8Int {
    __forceinline T get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_db2_st<uint32_t, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_db2_st<uint32_t, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = static_cast<uint32_t>(get_db2_st<uint32_t, ColIdx>()->get_row_id(row));
                CommonMap& m = get_db2_st<uint32_t, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end_ptr()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_db2_st<uint32_t, ColIdx>();
                auto* p = st->pallet;
                uint32_t* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            }
            default: return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + get_db2_st<uint32_t, ColIdx>()->meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct Db2C8Flt {
    __forceinline float get() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_db2_st<float, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_db2_st<float, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                uint32_t id = static_cast<uint32_t>(get_db2_st<float, ColIdx>()->get_row_id(row));
                CommonMap& m = get_db2_st<float, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end_ptr()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_db2_st<float, ColIdx>();
                auto* p = st->pallet;
                float* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                return *reinterpret_cast<float*>(&v);
            }
            default: return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + get_db2_st<float, ColIdx>()->meta->fields[0].offset);
    }
};

uint16_t g_c8u16_0_8(const Db2C8Int<uint16_t, 0x0, 8>* r) { return r->get(); }
uint16_t g_c8u16_4_8(const Db2C8Int<uint16_t, 0x4, 8>* r) { return r->get(); }
uint16_t g_c8u16_8_8(const Db2C8Int<uint16_t, 0x8, 8>* r) { return r->get(); }
uint16_t g_c8u16_c_8(const Db2C8Int<uint16_t, 0xc, 8>* r) { return r->get(); }
uint16_t g_c8u16_18_8(const Db2C8Int<uint16_t, 0x18, 8>* r) { return r->get(); }
uint16_t g_c8u16_20_8(const Db2C8Int<uint16_t, 0x20, 8>* r) { return r->get(); }
uint8_t  g_c8u8_0_8(const Db2C8Int<uint8_t,   0x0, 8>* r) { return r->get(); }
uint8_t  g_c8u8_4_8(const Db2C8Int<uint8_t,   0x4, 8>* r) { return r->get(); }
uint8_t  g_c8u8_8_8(const Db2C8Int<uint8_t,   0x8, 8>* r) { return r->get(); }
uint8_t  g_c8u8_c_8(const Db2C8Int<uint8_t,   0xc, 8>* r) { return r->get(); }
uint8_t  g_c8u8_10_8(const Db2C8Int<uint8_t,   0x10, 8>* r) { return r->get(); }
uint8_t  g_c8u8_18_8(const Db2C8Int<uint8_t,   0x18, 8>* r) { return r->get(); }
uint8_t  g_c8u8_20_8(const Db2C8Int<uint8_t,   0x20, 8>* r) { return r->get(); }
uint8_t  g_c8u8_28_8(const Db2C8Int<uint8_t,   0x28, 8>* r) { return r->get(); }
float    g_ciflt_1c_5(const CalInlFlt<0x1c, 5>* r) { return r->get(); }
