// Auto-verified 100.00% byte-exact WowClientDB2 scalar column getters (MSVC 14.28).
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
    uint32_t get_row_id(const uint8_t* row) const;
};

template<typename PalT, int ColIdx>
extern Db2Storage<PalT, ColIdx>* get_storage();

__forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<typename T, int RowBias, int ColIdx>
struct Db2GetInt {
    __forceinline T get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<uint32_t, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<uint32_t, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1:
                return static_cast<T>(read_bits(rec, fi->bitOffset, fi->bitWidth));
            case 2: {
                uint32_t id = get_storage<uint32_t, ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<uint32_t, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return static_cast<T>(fi->bitOffset);
                return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<uint32_t, ColIdx>();
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(st->pallet->data[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return static_cast<T>((v ^ m) - m);
            }
            default:
                return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + get_storage<uint32_t, ColIdx>()->meta->fields[0].offset);
    }
};

template<int RowBias, int ColIdx>
struct Db2GetFlt {
    __forceinline float get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<float, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<float, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: {
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                return *reinterpret_cast<float*>(&v);
            }
            case 2: {
                uint32_t id = get_storage<float, ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<float, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) return *reinterpret_cast<const float*>(&fi->bitOffset);
                return *reinterpret_cast<const float*>(&it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<float, ColIdx>();
                uint64_t i = static_cast<uint32_t>(v);
                return st->pallet->data[i];
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                return *reinterpret_cast<float*>(&v);
            }
            default:
                return 0.0f;
            }
        }
        return *reinterpret_cast<const float*>(row + get_storage<float, ColIdx>()->meta->fields[0].offset);
    }
};

float    g_flt_0_0(const Db2GetFlt<0x0, 0>* r) { return r->get_impl(); }
float    g_flt_0_1(const Db2GetFlt<0x0, 1>* r) { return r->get_impl(); }
float    g_flt_0_2(const Db2GetFlt<0x0, 2>* r) { return r->get_impl(); }
float    g_flt_0_3(const Db2GetFlt<0x0, 3>* r) { return r->get_impl(); }
float    g_flt_0_4(const Db2GetFlt<0x0, 4>* r) { return r->get_impl(); }
float    g_flt_0_5(const Db2GetFlt<0x0, 5>* r) { return r->get_impl(); }
float    g_flt_0_6(const Db2GetFlt<0x0, 6>* r) { return r->get_impl(); }
float    g_flt_4_1(const Db2GetFlt<0x4, 1>* r) { return r->get_impl(); }
float    g_flt_4_2(const Db2GetFlt<0x4, 2>* r) { return r->get_impl(); }
float    g_flt_4_3(const Db2GetFlt<0x4, 3>* r) { return r->get_impl(); }
float    g_flt_4_4(const Db2GetFlt<0x4, 4>* r) { return r->get_impl(); }
float    g_flt_4_5(const Db2GetFlt<0x4, 5>* r) { return r->get_impl(); }
float    g_flt_4_6(const Db2GetFlt<0x4, 6>* r) { return r->get_impl(); }
float    g_flt_8_4(const Db2GetFlt<0x8, 4>* r) { return r->get_impl(); }
float    g_flt_c_1(const Db2GetFlt<0xc, 1>* r) { return r->get_impl(); }
float    g_flt_c_2(const Db2GetFlt<0xc, 2>* r) { return r->get_impl(); }
float    g_flt_c_3(const Db2GetFlt<0xc, 3>* r) { return r->get_impl(); }
float    g_flt_c_4(const Db2GetFlt<0xc, 4>* r) { return r->get_impl(); }
float    g_flt_c_5(const Db2GetFlt<0xc, 5>* r) { return r->get_impl(); }
float    g_flt_c_6(const Db2GetFlt<0xc, 6>* r) { return r->get_impl(); }
float    g_flt_10_5(const Db2GetFlt<0x10, 5>* r) { return r->get_impl(); }
float    g_flt_10_6(const Db2GetFlt<0x10, 6>* r) { return r->get_impl(); }
float    g_flt_14_2(const Db2GetFlt<0x14, 2>* r) { return r->get_impl(); }
float    g_flt_14_3(const Db2GetFlt<0x14, 3>* r) { return r->get_impl(); }
float    g_flt_14_4(const Db2GetFlt<0x14, 4>* r) { return r->get_impl(); }
float    g_flt_14_5(const Db2GetFlt<0x14, 5>* r) { return r->get_impl(); }
float    g_flt_14_6(const Db2GetFlt<0x14, 6>* r) { return r->get_impl(); }
float    g_flt_18_4(const Db2GetFlt<0x18, 4>* r) { return r->get_impl(); }
float    g_flt_18_5(const Db2GetFlt<0x18, 5>* r) { return r->get_impl(); }
float    g_flt_18_6(const Db2GetFlt<0x18, 6>* r) { return r->get_impl(); }
float    g_flt_1c_4(const Db2GetFlt<0x1c, 4>* r) { return r->get_impl(); }
float    g_flt_1c_6(const Db2GetFlt<0x1c, 6>* r) { return r->get_impl(); }
float    g_flt_20_6(const Db2GetFlt<0x20, 6>* r) { return r->get_impl(); }
float    g_flt_24_3(const Db2GetFlt<0x24, 3>* r) { return r->get_impl(); }
float    g_flt_24_4(const Db2GetFlt<0x24, 4>* r) { return r->get_impl(); }
float    g_flt_24_5(const Db2GetFlt<0x24, 5>* r) { return r->get_impl(); }
float    g_flt_24_6(const Db2GetFlt<0x24, 6>* r) { return r->get_impl(); }
uint16_t g_u16_0_0(const Db2GetInt<uint16_t, 0x0, 0>* r) { return r->get_impl(); }
uint16_t g_u16_0_1(const Db2GetInt<uint16_t, 0x0, 1>* r) { return r->get_impl(); }
uint16_t g_u16_0_2(const Db2GetInt<uint16_t, 0x0, 2>* r) { return r->get_impl(); }
uint16_t g_u16_0_3(const Db2GetInt<uint16_t, 0x0, 3>* r) { return r->get_impl(); }
uint16_t g_u16_0_4(const Db2GetInt<uint16_t, 0x0, 4>* r) { return r->get_impl(); }
uint16_t g_u16_0_5(const Db2GetInt<uint16_t, 0x0, 5>* r) { return r->get_impl(); }
uint16_t g_u16_0_6(const Db2GetInt<uint16_t, 0x0, 6>* r) { return r->get_impl(); }
uint16_t g_u16_4_1(const Db2GetInt<uint16_t, 0x4, 1>* r) { return r->get_impl(); }
uint16_t g_u16_4_2(const Db2GetInt<uint16_t, 0x4, 2>* r) { return r->get_impl(); }
uint16_t g_u16_4_3(const Db2GetInt<uint16_t, 0x4, 3>* r) { return r->get_impl(); }
uint16_t g_u16_4_4(const Db2GetInt<uint16_t, 0x4, 4>* r) { return r->get_impl(); }
uint16_t g_u16_4_5(const Db2GetInt<uint16_t, 0x4, 5>* r) { return r->get_impl(); }
uint16_t g_u16_4_6(const Db2GetInt<uint16_t, 0x4, 6>* r) { return r->get_impl(); }
uint16_t g_u16_8_1(const Db2GetInt<uint16_t, 0x8, 1>* r) { return r->get_impl(); }
uint16_t g_u16_8_2(const Db2GetInt<uint16_t, 0x8, 2>* r) { return r->get_impl(); }
uint16_t g_u16_8_3(const Db2GetInt<uint16_t, 0x8, 3>* r) { return r->get_impl(); }
uint16_t g_u16_8_4(const Db2GetInt<uint16_t, 0x8, 4>* r) { return r->get_impl(); }
uint16_t g_u16_8_5(const Db2GetInt<uint16_t, 0x8, 5>* r) { return r->get_impl(); }
uint16_t g_u16_8_6(const Db2GetInt<uint16_t, 0x8, 6>* r) { return r->get_impl(); }
uint16_t g_u16_c_1(const Db2GetInt<uint16_t, 0xc, 1>* r) { return r->get_impl(); }
uint16_t g_u16_c_2(const Db2GetInt<uint16_t, 0xc, 2>* r) { return r->get_impl(); }
uint16_t g_u16_c_3(const Db2GetInt<uint16_t, 0xc, 3>* r) { return r->get_impl(); }
uint16_t g_u16_c_4(const Db2GetInt<uint16_t, 0xc, 4>* r) { return r->get_impl(); }
uint16_t g_u16_c_5(const Db2GetInt<uint16_t, 0xc, 5>* r) { return r->get_impl(); }
uint16_t g_u16_c_6(const Db2GetInt<uint16_t, 0xc, 6>* r) { return r->get_impl(); }
uint16_t g_u16_10_4(const Db2GetInt<uint16_t, 0x10, 4>* r) { return r->get_impl(); }
uint16_t g_u16_10_5(const Db2GetInt<uint16_t, 0x10, 5>* r) { return r->get_impl(); }
uint16_t g_u16_10_6(const Db2GetInt<uint16_t, 0x10, 6>* r) { return r->get_impl(); }
uint16_t g_u16_14_4(const Db2GetInt<uint16_t, 0x14, 4>* r) { return r->get_impl(); }
uint16_t g_u16_14_5(const Db2GetInt<uint16_t, 0x14, 5>* r) { return r->get_impl(); }
uint16_t g_u16_14_6(const Db2GetInt<uint16_t, 0x14, 6>* r) { return r->get_impl(); }
uint16_t g_u16_18_3(const Db2GetInt<uint16_t, 0x18, 3>* r) { return r->get_impl(); }
uint16_t g_u16_18_5(const Db2GetInt<uint16_t, 0x18, 5>* r) { return r->get_impl(); }
uint16_t g_u16_1c_2(const Db2GetInt<uint16_t, 0x1c, 2>* r) { return r->get_impl(); }
uint16_t g_u16_1c_3(const Db2GetInt<uint16_t, 0x1c, 3>* r) { return r->get_impl(); }
uint16_t g_u16_1c_5(const Db2GetInt<uint16_t, 0x1c, 5>* r) { return r->get_impl(); }
uint16_t g_u16_20_4(const Db2GetInt<uint16_t, 0x20, 4>* r) { return r->get_impl(); }
uint16_t g_u16_20_6(const Db2GetInt<uint16_t, 0x20, 6>* r) { return r->get_impl(); }
uint16_t g_u16_28_4(const Db2GetInt<uint16_t, 0x28, 4>* r) { return r->get_impl(); }
uint16_t g_u16_28_5(const Db2GetInt<uint16_t, 0x28, 5>* r) { return r->get_impl(); }
uint16_t g_u16_28_6(const Db2GetInt<uint16_t, 0x28, 6>* r) { return r->get_impl(); }
uint32_t g_u32_0_0(const Db2GetInt<uint32_t, 0x0, 0>* r) { return r->get_impl(); }
uint32_t g_u32_0_1(const Db2GetInt<uint32_t, 0x0, 1>* r) { return r->get_impl(); }
uint32_t g_u32_2_1(const Db2GetInt<uint32_t, 0x2, 1>* r) { return r->get_impl(); }
uint32_t g_u32_4_1(const Db2GetInt<uint32_t, 0x4, 1>* r) { return r->get_impl(); }
uint32_t g_u32_8_1(const Db2GetInt<uint32_t, 0x8, 1>* r) { return r->get_impl(); }
uint32_t g_u32_c_1(const Db2GetInt<uint32_t, 0xc, 1>* r) { return r->get_impl(); }
uint32_t g_u32_10_1(const Db2GetInt<uint32_t, 0x10, 1>* r) { return r->get_impl(); }
uint32_t g_u32_18_1(const Db2GetInt<uint32_t, 0x18, 1>* r) { return r->get_impl(); }
uint8_t  g_u8_0_0(const Db2GetInt<uint8_t,  0x0, 0>* r) { return r->get_impl(); }
uint8_t  g_u8_0_1(const Db2GetInt<uint8_t,  0x0, 1>* r) { return r->get_impl(); }
uint8_t  g_u8_0_2(const Db2GetInt<uint8_t,  0x0, 2>* r) { return r->get_impl(); }
uint8_t  g_u8_0_3(const Db2GetInt<uint8_t,  0x0, 3>* r) { return r->get_impl(); }
uint8_t  g_u8_0_4(const Db2GetInt<uint8_t,  0x0, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_0_5(const Db2GetInt<uint8_t,  0x0, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_0_6(const Db2GetInt<uint8_t,  0x0, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_4_1(const Db2GetInt<uint8_t,  0x4, 1>* r) { return r->get_impl(); }
uint8_t  g_u8_4_2(const Db2GetInt<uint8_t,  0x4, 2>* r) { return r->get_impl(); }
uint8_t  g_u8_4_3(const Db2GetInt<uint8_t,  0x4, 3>* r) { return r->get_impl(); }
uint8_t  g_u8_4_4(const Db2GetInt<uint8_t,  0x4, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_4_5(const Db2GetInt<uint8_t,  0x4, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_4_6(const Db2GetInt<uint8_t,  0x4, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_8_2(const Db2GetInt<uint8_t,  0x8, 2>* r) { return r->get_impl(); }
uint8_t  g_u8_8_3(const Db2GetInt<uint8_t,  0x8, 3>* r) { return r->get_impl(); }
uint8_t  g_u8_8_4(const Db2GetInt<uint8_t,  0x8, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_8_5(const Db2GetInt<uint8_t,  0x8, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_8_6(const Db2GetInt<uint8_t,  0x8, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_c_1(const Db2GetInt<uint8_t,  0xc, 1>* r) { return r->get_impl(); }
uint8_t  g_u8_c_2(const Db2GetInt<uint8_t,  0xc, 2>* r) { return r->get_impl(); }
uint8_t  g_u8_c_3(const Db2GetInt<uint8_t,  0xc, 3>* r) { return r->get_impl(); }
uint8_t  g_u8_c_4(const Db2GetInt<uint8_t,  0xc, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_c_5(const Db2GetInt<uint8_t,  0xc, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_c_6(const Db2GetInt<uint8_t,  0xc, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_10_3(const Db2GetInt<uint8_t,  0x10, 3>* r) { return r->get_impl(); }
uint8_t  g_u8_10_4(const Db2GetInt<uint8_t,  0x10, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_10_5(const Db2GetInt<uint8_t,  0x10, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_10_6(const Db2GetInt<uint8_t,  0x10, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_14_5(const Db2GetInt<uint8_t,  0x14, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_14_6(const Db2GetInt<uint8_t,  0x14, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_18_2(const Db2GetInt<uint8_t,  0x18, 2>* r) { return r->get_impl(); }
uint8_t  g_u8_18_4(const Db2GetInt<uint8_t,  0x18, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_18_5(const Db2GetInt<uint8_t,  0x18, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_18_6(const Db2GetInt<uint8_t,  0x18, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_1c_4(const Db2GetInt<uint8_t,  0x1c, 4>* r) { return r->get_impl(); }
uint8_t  g_u8_1c_5(const Db2GetInt<uint8_t,  0x1c, 5>* r) { return r->get_impl(); }
uint8_t  g_u8_1c_6(const Db2GetInt<uint8_t,  0x1c, 6>* r) { return r->get_impl(); }
uint8_t  g_u8_24_1(const Db2GetInt<uint8_t,  0x24, 1>* r) { return r->get_impl(); }
uint8_t  g_u8_28_2(const Db2GetInt<uint8_t,  0x28, 2>* r) { return r->get_impl(); }
uint8_t  g_u8_28_6(const Db2GetInt<uint8_t,  0x28, 6>* r) { return r->get_impl(); }
