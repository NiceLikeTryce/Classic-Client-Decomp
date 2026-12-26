// Auto-verified 100.00% byte-exact WowClientDB2 raw-cast column getters Wave 3 (MSVC 14.28).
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

struct MapNode { uint32_t key; uint32_t val; };
struct MapIter { uint64_t bucket; MapNode* node; uint64_t endPtr; };
struct CommonMap {
    uint64_t bucketCount; MapNode* buckets;
    MapIter find(const uint32_t& key) const;
    MapNode* end() const { return buckets + bucketCount; }
};
template<int Off> struct CommonData { uint8_t pad[Off]; CommonMap map; };
template<> struct CommonData<0> { CommonMap map; };

template<int ColIdx>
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
    Pallet<uint32_t, kPalOff>* pallet;
    uint8_t pad30[0x28];
    CommonData<kComOff>* common;
    uint8_t pad60[0xe0];
    Db2Hdr* hdr;
    uint32_t get_row_id(const uint8_t* row) const;
};

template<int ColIdx> extern Db2Storage<ColIdx>* get_storage();
template<int ColIdx> extern Db2Storage<ColIdx> g_db2_storage;

__forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<int RowBias, int ColIdx>
struct Db2Raw {
    __forceinline uint32_t get_raw() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: return static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = get_storage<ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return fi->bitOffset;
                return it.node->val;
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<ColIdx>();
                auto* p = st->pallet;
                uint32_t* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return d[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return (v ^ m) - m;
            }
            default: return 0;
            }
        }
        return *reinterpret_cast<const uint32_t*>(row + get_storage<ColIdx>()->meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct Db2RawGlb {
    __forceinline uint32_t get_raw() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_db2_storage<ColIdx>.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_db2_storage<ColIdx>.fields[0];
            switch (fi->type) {
            case 1: return static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = g_db2_storage<ColIdx>.get_row_id(row);
                CommonMap& m = g_db2_storage<ColIdx>.common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return fi->bitOffset;
                return it.node->val;
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                uint64_t i = static_cast<uint32_t>(v);
                return g_db2_storage<ColIdx>.pallet->data[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return (v ^ m) - m;
            }
            default: return 0;
            }
        }
        return *reinterpret_cast<const uint32_t*>(row + g_db2_storage<ColIdx>.meta->fields[0].offset);
    }
};

uint16_t g_ru16_0_0(const Db2Raw<0x0, 0>* r) { return static_cast<uint16_t>(r->get_raw()); }
uint16_t g_ru16_0_5(const Db2Raw<0x0, 5>* r) { return static_cast<uint16_t>(r->get_raw()); }
uint8_t  g_ru8_0_0(const Db2Raw<0x0, 0>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_0_1(const Db2Raw<0x0, 1>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_0_2(const Db2Raw<0x0, 2>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_0_3(const Db2Raw<0x0, 3>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_0_6(const Db2Raw<0x0, 6>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_4_1(const Db2Raw<0x4, 1>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_4_2(const Db2Raw<0x4, 2>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_4_5(const Db2Raw<0x4, 5>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_4_6(const Db2Raw<0x4, 6>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_10_3(const Db2Raw<0x10, 3>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_10_4(const Db2Raw<0x10, 4>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_14_2(const Db2Raw<0x14, 2>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_18_5(const Db2Raw<0x18, 5>* r) { return static_cast<uint8_t>(r->get_raw()); }
uint8_t  g_ru8_18_6(const Db2Raw<0x18, 6>* r) { return static_cast<uint8_t>(r->get_raw()); }
