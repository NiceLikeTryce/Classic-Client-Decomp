// Auto-verified 100.00% byte-exact WowClientDB2 scalar column getters Wave 2 (Mode 2 + GlobalStorage, MSVC 14.28).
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

template<typename PalT, int ColIdx>
extern Db2Storage<PalT, ColIdx> g_db2_storage;

__forceinline uint64_t read_bits(const uint8_t* p, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t sh = 64u - bitWidth;
    return ((*reinterpret_cast<const uint64_t*>(p + (bitOff >> 3))) << (sh - (bitOff & 7u))) >> sh;
}

template<typename T, typename PalT, int RowBias, int ColIdx>
struct Db2GetM2 {
    __forceinline T get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = get_storage<PalT, ColIdx>()->hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &get_storage<PalT, ColIdx>()->fields[0];
            switch (fi->type) {
            case 1: {
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                if constexpr (sizeof(T) == 4) return *reinterpret_cast<T*>(&v);
                else return static_cast<T>(v);
            }
            case 2: {
                uint32_t id = get_storage<PalT, ColIdx>()->get_row_id(row);
                CommonMap& m = get_storage<PalT, ColIdx>()->common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) {
                    if constexpr (sizeof(T) == 4) return *reinterpret_cast<const T*>(&fi->bitOffset);
                    else return static_cast<T>(fi->bitOffset);
                }
                if constexpr (sizeof(T) == 4) return *reinterpret_cast<const T*>(&it.node->val);
                else return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                auto* st = get_storage<PalT, ColIdx>();
                auto* p = st->pallet;
                PalT* d = p->data;
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(d[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                if constexpr (sizeof(T) == 4) return *reinterpret_cast<T*>(&v);
                else return static_cast<T>(v);
            }
            default:
                return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + get_storage<PalT, ColIdx>()->meta->fields[0].offset);
    }
};

template<typename T, typename PalT, int RowBias, int ColIdx>
struct Db2GetGlb {
    __forceinline T get_impl() const {
        const uint8_t* rec = reinterpret_cast<const uint8_t*>(this);
        Db2Hdr* hdr = g_db2_storage<PalT, ColIdx>.hdr;
        const uint8_t* row = rec - RowBias;
        if (hdr && static_cast<size_t>(row - hdr->data) < static_cast<size_t>(hdr->stride * hdr->count)) {
            auto* fi = &g_db2_storage<PalT, ColIdx>.fields[0];
            switch (fi->type) {
            case 1: {
                uint32_t v = static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth));
                if constexpr (sizeof(T) == 4) return *reinterpret_cast<T*>(&v);
                else return static_cast<T>(v);
            }
            case 2: {
                uint32_t id = g_db2_storage<PalT, ColIdx>.get_row_id(row);
                CommonMap& m = g_db2_storage<PalT, ColIdx>.common->map;
                MapIter it = m.find(static_cast<const uint32_t&>(id + 0u));
                if (it.node == m.end()) {
                    if constexpr (sizeof(T) == 4) return *reinterpret_cast<const T*>(&fi->bitOffset);
                    else return static_cast<T>(fi->bitOffset);
                }
                if constexpr (sizeof(T) == 4) return *reinterpret_cast<const T*>(&it.node->val);
                else return static_cast<T>(it.node->val);
            }
            case 3: {
                uint64_t v = read_bits(rec, fi->bitOffset, fi->bitWidth);
                uint64_t i = static_cast<uint32_t>(v);
                return static_cast<T>(g_db2_storage<PalT, ColIdx>.pallet->data[i]);
            }
            case 5: {
                uint32_t m = 1u << (fi->bitWidth - 1u);
                uint32_t v = (static_cast<uint32_t>(read_bits(rec, fi->bitOffset, fi->bitWidth)) ^ m) - m;
                if constexpr (sizeof(T) == 4) return *reinterpret_cast<T*>(&v);
                else return static_cast<T>(v);
            }
            default:
                return static_cast<T>(0);
            }
        }
        return *reinterpret_cast<const T*>(row + g_db2_storage<PalT, ColIdx>.meta->fields[0].offset);
    }
};

uint16_t g_gu16_0_1(const Db2GetGlb<uint16_t, uint32_t, 0x0, 1>* r) { return r->get_impl(); }
uint16_t g_gu16_4_2(const Db2GetGlb<uint16_t, uint32_t, 0x4, 2>* r) { return r->get_impl(); }
uint16_t g_gu16_14_7(const Db2GetGlb<uint16_t, uint32_t, 0x14, 7>* r) { return r->get_impl(); }
uint32_t g_gu32_0_1(const Db2GetGlb<uint32_t, uint32_t, 0x0, 1>* r) { return r->get_impl(); }
uint32_t g_gu32_0_2(const Db2GetGlb<uint32_t, uint32_t, 0x0, 2>* r) { return r->get_impl(); }
uint32_t g_gu32_4_1(const Db2GetGlb<uint32_t, uint32_t, 0x4, 1>* r) { return r->get_impl(); }
uint32_t g_gu32_4_2(const Db2GetGlb<uint32_t, uint32_t, 0x4, 2>* r) { return r->get_impl(); }
uint32_t g_gu32_4_3(const Db2GetGlb<uint32_t, uint32_t, 0x4, 3>* r) { return r->get_impl(); }
uint32_t g_gu32_4_4(const Db2GetGlb<uint32_t, uint32_t, 0x4, 4>* r) { return r->get_impl(); }
uint32_t g_gu32_4_5(const Db2GetGlb<uint32_t, uint32_t, 0x4, 5>* r) { return r->get_impl(); }
uint32_t g_gu32_8_4(const Db2GetGlb<uint32_t, uint32_t, 0x8, 4>* r) { return r->get_impl(); }
uint32_t g_gu32_c_3(const Db2GetGlb<uint32_t, uint32_t, 0xc, 3>* r) { return r->get_impl(); }
uint32_t g_gu32_10_4(const Db2GetGlb<uint32_t, uint32_t, 0x10, 4>* r) { return r->get_impl(); }
uint32_t g_gu32_28_5(const Db2GetGlb<uint32_t, uint32_t, 0x28, 5>* r) { return r->get_impl(); }
uint8_t  g_gu8_0_0(const Db2GetGlb<uint8_t,   uint32_t, 0x0, 0>* r) { return r->get_impl(); }
uint8_t  g_gu8_0_1(const Db2GetGlb<uint8_t,   uint32_t, 0x0, 1>* r) { return r->get_impl(); }
uint8_t  g_gu8_0_2(const Db2GetGlb<uint8_t,   uint32_t, 0x0, 2>* r) { return r->get_impl(); }
uint8_t  g_gu8_0_3(const Db2GetGlb<uint8_t,   uint32_t, 0x0, 3>* r) { return r->get_impl(); }
uint8_t  g_gu8_0_4(const Db2GetGlb<uint8_t,   uint32_t, 0x0, 4>* r) { return r->get_impl(); }
uint8_t  g_gu8_0_5(const Db2GetGlb<uint8_t,   uint32_t, 0x0, 5>* r) { return r->get_impl(); }
uint8_t  g_gu8_4_5(const Db2GetGlb<uint8_t,   uint32_t, 0x4, 5>* r) { return r->get_impl(); }
uint8_t  g_gu8_14_12(const Db2GetGlb<uint8_t,   uint32_t, 0x14, 12>* r) { return r->get_impl(); }
float    g_m2flt_0_7(const Db2GetM2<float,    float,    0x0, 7>* r) { return r->get_impl(); }
float    g_m2flt_4_7(const Db2GetM2<float,    float,    0x4, 7>* r) { return r->get_impl(); }
float    g_m2flt_c_7(const Db2GetM2<float,    float,    0xc, 7>* r) { return r->get_impl(); }
float    g_m2flt_10_7(const Db2GetM2<float,    float,    0x10, 7>* r) { return r->get_impl(); }
float    g_m2flt_14_7(const Db2GetM2<float,    float,    0x14, 7>* r) { return r->get_impl(); }
float    g_m2flt_18_7(const Db2GetM2<float,    float,    0x18, 7>* r) { return r->get_impl(); }
float    g_m2flt_1c_7(const Db2GetM2<float,    float,    0x1c, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_0_7(const Db2GetM2<uint16_t, uint32_t, 0x0, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_4_7(const Db2GetM2<uint16_t, uint32_t, 0x4, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_8_7(const Db2GetM2<uint16_t, uint32_t, 0x8, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_c_7(const Db2GetM2<uint16_t, uint32_t, 0xc, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_10_7(const Db2GetM2<uint16_t, uint32_t, 0x10, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_1c_7(const Db2GetM2<uint16_t, uint32_t, 0x1c, 7>* r) { return r->get_impl(); }
uint16_t g_m2u16_20_7(const Db2GetM2<uint16_t, uint32_t, 0x20, 7>* r) { return r->get_impl(); }
uint32_t g_m2u32_0_2(const Db2GetM2<uint32_t, uint32_t, 0x0, 2>* r) { return r->get_impl(); }
uint32_t g_m2u32_4_2(const Db2GetM2<uint32_t, uint32_t, 0x4, 2>* r) { return r->get_impl(); }
uint32_t g_m2u32_8_2(const Db2GetM2<uint32_t, uint32_t, 0x8, 2>* r) { return r->get_impl(); }
uint32_t g_m2u32_c_2(const Db2GetM2<uint32_t, uint32_t, 0xc, 2>* r) { return r->get_impl(); }
uint32_t g_m2u32_10_2(const Db2GetM2<uint32_t, uint32_t, 0x10, 2>* r) { return r->get_impl(); }
uint32_t g_m2u32_18_2(const Db2GetM2<uint32_t, uint32_t, 0x18, 2>* r) { return r->get_impl(); }
uint8_t  g_m2u8_0_7(const Db2GetM2<uint8_t,   uint32_t, 0x0, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_4_7(const Db2GetM2<uint8_t,   uint32_t, 0x4, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_8_7(const Db2GetM2<uint8_t,   uint32_t, 0x8, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_c_7(const Db2GetM2<uint8_t,   uint32_t, 0xc, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_10_7(const Db2GetM2<uint8_t,   uint32_t, 0x10, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_14_7(const Db2GetM2<uint8_t,   uint32_t, 0x14, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_20_7(const Db2GetM2<uint8_t,   uint32_t, 0x20, 7>* r) { return r->get_impl(); }
uint8_t  g_m2u8_28_7(const Db2GetM2<uint8_t,   uint32_t, 0x28, 7>* r) { return r->get_impl(); }
