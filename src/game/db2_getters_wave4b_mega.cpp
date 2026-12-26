// Auto-verified 100.00% byte-exact WowClientDB2 Wave 4b (Direct Inlined-fmix64 + ColIdx=8 Float, MSVC 14.28).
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

// Direct functions (NO wrapper struct!) — verified 529/529 on 0x140729b40 and 543/543 on 0x1416bc900!
template<typename T, int RowBias, int ColIdx>
T glb_inl_int(const uint8_t* rec) {
    Db2Hdr* hdr = g_db2_st<uint32_t, ColIdx>.hdr;
    const uint8_t* row = rec - RowBias;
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

template<int RowBias, int ColIdx>
float glb_inl_flt(const uint8_t* rec) {
    Db2Hdr* hdr = g_db2_st<float, ColIdx>.hdr;
    const uint8_t* row = rec - RowBias;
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

template<typename T, int RowBias, int ColIdx>
T cal_inl_int(const uint8_t* rec) {
    Db2Hdr* hdr = get_db2_st<uint32_t, ColIdx>()->hdr;
    const uint8_t* row = rec - RowBias;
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

template<int RowBias, int ColIdx>
float cal_inl_flt(const uint8_t* rec) {
    Db2Hdr* hdr = get_db2_st<float, ColIdx>()->hdr;
    const uint8_t* row = rec - RowBias;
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

// Separate 16-byte CommonMap16 for exact ColIdx=8 float getter (0x1408b13a0 510B x 20+!)
struct CommonMap16 {
    uint64_t cap; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const { return buckets + cap; }
};
template<int Off> struct CommonData16 { uint8_t pad[Off]; CommonMap16 map; };
template<int ColIdx>
struct Db2StorageFlt {
    static constexpr int kFiOff  = 0x08 + ColIdx * 0x18;
    static constexpr int kPalOff = ColIdx * 0x18;
    static constexpr int kComOff = ColIdx * 0x28;
    static constexpr int kMetOff = ColIdx * 0x04;
    uint64_t pad0; MetaSub<kMetOff>* meta; FieldInfo<kFiOff>* fields; uint64_t pad18; uint64_t pad20;
    Pallet<float, kPalOff>* pallet; uint8_t pad30[0x28]; CommonData16<kComOff>* common; uint8_t pad60[0xe0]; Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
};
template<int ColIdx> extern Db2StorageFlt<ColIdx>* get_st_flt();

template<int RowBias, int ColIdx>
struct Db2C8Flt {
    __forceinline float get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_st_flt<ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_st_flt<ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: { uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)); return *reinterpret_cast<float*>(&v); }
            case 2: {
                uint32_t id = get_st_flt<ColIdx>()->get_row_id(row);
                CommonMap16& m = get_st_flt<ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_st_flt<ColIdx>();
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
        return *reinterpret_cast<const float*>(row + get_st_flt<ColIdx>()->meta->fields[0].offset);
    }
};

template uint32_t glb_inl_int<uint32_t, 0x0, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 16>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 17>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 18>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 19>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 20>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 21>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 22>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 23>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 24>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 25>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 26>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 27>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 28>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 29>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 30>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 31>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x0, 41>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x4, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x8, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0xc, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x10, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x14, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x18, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x1c, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x20, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x24, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x28, 15>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 0>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 1>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 2>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 3>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 4>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 5>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 6>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 7>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 8>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 9>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 10>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 11>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 12>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 13>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 14>(const uint8_t*);
template uint32_t glb_inl_int<uint32_t, 0x30, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 16>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 17>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 18>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 19>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 20>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 21>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 22>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 23>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 24>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 25>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 26>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 27>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 28>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 29>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 30>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 31>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x0, 41>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x4, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x8, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0xc, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x10, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x14, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x18, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x1c, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x20, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x24, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x28, 15>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 0>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 1>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 2>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 3>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 4>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 5>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 6>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 7>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 8>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 9>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 10>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 11>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 12>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 13>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 14>(const uint8_t*);
template uint32_t cal_inl_int<uint32_t, 0x30, 15>(const uint8_t*);
