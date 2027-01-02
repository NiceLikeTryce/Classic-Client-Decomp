#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (unit): reconstructed DB2 integer/byte/word scalar field getters

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_1407592B0(void); // 0x1407592b0
extern void* sub_14076C730(void); // 0x14076c730
extern void* sub_140779B20(void); // 0x140779b20
extern void* sub_1407B1A70(void); // 0x1407b1a70
extern void* sub_1407E3080(void); // 0x1407e3080
extern void* sub_1408A4A90(void); // 0x1408a4a90
}

namespace {

struct Db2IntMeta {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2IntRowTable {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};

struct Db2IntSparseBucket {
    uint64_t count;
    uintptr_t entries;
};

struct Db2IntSparseResult {
    uint64_t hash;
    uintptr_t entryPtr;
};

struct Db2IntFallback {
    uint8_t pad00[0x20];
    const uint32_t* offsets;
};

struct Db2IntStorage {
    uint8_t pad00[0x08];
    const Db2IntFallback* fallback;
    const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10];
    const uint8_t* paletteBase;
    uint8_t pad30[0x28];
    uint8_t* sparseBase;
    uint8_t pad60[0xE0];
    const Db2IntRowTable* table;
};

template <typename T>
inline T load_at_int(const uint8_t* basePtr, size_t off) {
    T out{};
    std::memcpy(&out, basePtr + off, sizeof(T));
    return out;
}

inline uint64_t extract_bits_int(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = load_at_int<uint64_t>(row, bitOff >> 3);
    return (word << shiftL) >> shiftR;
}

template <typename T>
T read_db2_int(void* (*getStorage)(), const uint8_t* row,
               uint32_t metaOff, uint32_t palOff, uint32_t sparseOff, uint32_t fbOff) {
    auto* st = static_cast<Db2IntStorage*>(getStorage());
    const Db2IntRowTable* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(row) - tbl->rowBase) >=
                    static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fbSt = static_cast<Db2IntStorage*>(getStorage());
        uint32_t off = load_at_int<uint32_t>(reinterpret_cast<const uint8_t*>(fbSt->fallback->offsets), fbOff);
        return load_at_int<T>(row, off);
    }
    auto* metaSt = static_cast<Db2IntStorage*>(getStorage());
    Db2IntMeta meta = load_at_int<Db2IntMeta>(metaSt->fieldMetaBase, metaOff);
    switch (meta.storageType) {
        case 1: {
            return static_cast<T>(extract_bits_int(row, meta.bitOffset, meta.bitWidth));
        }
        case 2: {
            uint32_t key = sub_140863740(reinterpret_cast<Db2TableMeta*>(metaSt), row);
            auto* spSt = static_cast<Db2IntStorage*>(getStorage());
            Db2IntSparseBucket sp = load_at_int<Db2IntSparseBucket>(spSt->sparseBase, sparseOff);
            Db2IntSparseResult res{};
            sub_14022D8A0(spSt->sparseBase + sparseOff, &res, const_cast<uint32_t*>(&key));
            uintptr_t end = sp.entries + static_cast<uintptr_t>(sp.count * 8u);
            if (res.entryPtr == end) {
                T out{};
                std::memcpy(&out, &meta.bitOffset, sizeof(T));
                return out;
            }
            return load_at_int<T>(reinterpret_cast<const uint8_t*>(res.entryPtr), 4u);
        }
        case 3: {
            uint64_t idx = extract_bits_int(row, meta.bitOffset, meta.bitWidth);
            auto* palSt = static_cast<Db2IntStorage*>(getStorage());
            const uint8_t* pal = load_at_int<const uint8_t*>(palSt->paletteBase, palOff);
            return load_at_int<T>(pal, idx * 4u);
        }
        case 5: {
            uint64_t v = extract_bits_int(row, meta.bitOffset, meta.bitWidth);
            uint32_t signBit = 1u << (meta.bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ signBit) - signBit;
            return static_cast<T>(s);
        }
        default:
            return T{};
    }
}

} // namespace

// 0x14128b550 (317B) - sub_14128B550
uint32_t sub_14128B550(const void* row) {
    return read_db2_int<uint32_t>(&sub_1407E3080, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14128b710 (317B) - sub_14128B710
uint32_t sub_14128B710(const void* row) {
    return read_db2_int<uint32_t>(&sub_1407B1A70, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14128be30 (320B) - sub_14128BE30
uint32_t sub_14128BE30(const void* row) {
    return read_db2_int<uint32_t>(&sub_1407B1A70, static_cast<const uint8_t*>(row), 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1412ac690 (320B) - sub_1412AC690
uint8_t sub_1412AC690(const void* row) {
    return read_db2_int<uint8_t>(&sub_14076C730, static_cast<const uint8_t*>(row), 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1412b1470 (317B) - sub_1412B1470
uint32_t sub_1412B1470(const void* row) {
    return read_db2_int<uint32_t>(&sub_14076C730, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1412b1b90 (384B) - sub_1412B1B90
uint32_t sub_1412B1B90(const void* row) {
    return read_db2_int<uint32_t>(&sub_1407592B0, static_cast<const uint8_t*>(row), 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1413dd0f0 (317B) - sub_1413DD0F0
uint32_t sub_1413DD0F0(const void* row) {
    return read_db2_int<uint32_t>(&sub_140779B20, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1413dd2b0 (320B) - sub_1413DD2B0
uint32_t sub_1413DD2B0(const void* row) {
    return read_db2_int<uint32_t>(&sub_1408A4A90, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}
