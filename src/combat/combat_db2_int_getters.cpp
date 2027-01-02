#include "wow/combat.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (combat): reconstructed DB2 integer/byte/word scalar field getters

struct Db2TableMeta;
struct UiDb2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_14071CF80(void); // 0x14071cf80
extern UiDb2TableMeta* sub_14078A960(void); // 0x14078a960
extern void* sub_1407D48E0(void); // 0x1407d48e0
extern void* sub_1407F3280(void); // 0x1407f3280
extern void* sub_140841190(void); // 0x140841190
extern void* sub_14084AD10(void); // 0x14084ad10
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

inline void* get_14078A960_void(void) { return sub_14078A960(); }
} // namespace

// 0x1410b3570 (317B) - sub_1410B3570
uint32_t sub_1410B3570(const void* row) {
    return read_db2_int<uint32_t>(&sub_14084AD10, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1410b3730 (317B) - sub_1410B3730
uint32_t sub_1410B3730(const void* row) {
    return read_db2_int<uint32_t>(&get_14078A960_void, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1410b38f0 (317B) - sub_1410B38F0
uint32_t sub_1410B38F0(const void* row) {
    return read_db2_int<uint32_t>(&sub_1407D48E0, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1410b3ab0 (317B) - sub_1410B3AB0
uint32_t sub_1410B3AB0(const void* row) {
    return read_db2_int<uint32_t>(&sub_140841190, static_cast<const uint8_t*>(row), 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1410b3c70 (317B) - sub_1410B3C70
uint32_t sub_1410B3C70(const void* row) {
    return read_db2_int<uint32_t>(&sub_14084AD10, static_cast<const uint8_t*>(row), 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1410b7d40 (317B) - sub_1410B7D40
uint32_t sub_1410B7D40(const void* row) {
    return read_db2_int<uint32_t>(&sub_1407F3280, static_cast<const uint8_t*>(row), 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1410b8460 (320B) - sub_1410B8460
uint32_t sub_1410B8460(const void* row) {
    return read_db2_int<uint32_t>(&sub_14071CF80, static_cast<const uint8_t*>(row), 0x38u, 0x30u, 0x50u, 0x8u);
}
