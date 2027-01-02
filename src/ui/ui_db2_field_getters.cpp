#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (ui): reconstructed DB2 scalar field getters verified against orig/wow_ida_clean.exe

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_140811320(void); // 0x140811320
extern void* sub_140842E50(void); // 0x140842e50
}

namespace {

struct Db2ScalarMeta {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2RowTable {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};

struct Db2SparseBucket {
    uint64_t count;
    uintptr_t entries;
};

struct Db2SparseResult {
    uint64_t hash;
    uintptr_t entryPtr;
};

struct Db2FallbackInfo {
    uint8_t pad00[0x20];
    const uint32_t* offsets;
};

struct Db2ScalarStorage {
    uint8_t pad00[0x08];
    const Db2FallbackInfo* fallback;
    const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10];
    const uint8_t* paletteBase;
    uint8_t pad30[0x28];
    uint8_t* sparseBase;
    uint8_t pad60[0xE0];
    const Db2RowTable* table;
};

template <typename T>
inline T load_at(const uint8_t* basePtr, size_t off) {
    T out{};
    std::memcpy(&out, basePtr + off, sizeof(T));
    return out;
}

inline uint64_t extract_bits(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = load_at<uint64_t>(row, bitOff >> 3);
    return (word << shiftL) >> shiftR;
}

template <typename T, bool FloatCast>
T read_db2_scalar(void* (*getStorage)(), const uint8_t* row, uint32_t rowAdj,
                  uint32_t metaOff, uint32_t palOff, uint32_t sparseOff, uint32_t fbOff) {
    auto* st = static_cast<Db2ScalarStorage*>(getStorage());
    const uint8_t* baseRow = row - rowAdj;
    const Db2RowTable* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(baseRow) - tbl->rowBase) >=
                    static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fbSt = static_cast<Db2ScalarStorage*>(getStorage());
        uint32_t off = load_at<uint32_t>(reinterpret_cast<const uint8_t*>(fbSt->fallback->offsets), fbOff);
        return load_at<T>(baseRow, off);
    }
    auto* metaSt = static_cast<Db2ScalarStorage*>(getStorage());
    Db2ScalarMeta meta = load_at<Db2ScalarMeta>(metaSt->fieldMetaBase, metaOff);
    switch (meta.storageType) {
        case 1: {
            uint64_t v = extract_bits(row, meta.bitOffset, meta.bitWidth);
            if constexpr (FloatCast) {
                return static_cast<T>(static_cast<uint32_t>(v));
            } else {
                uint32_t u = static_cast<uint32_t>(v);
                T out{};
                std::memcpy(&out, &u, sizeof(T));
                return out;
            }
        }
        case 2: {
            uint32_t key = sub_140863740(reinterpret_cast<Db2TableMeta*>(metaSt), baseRow);
            auto* spSt = static_cast<Db2ScalarStorage*>(getStorage());
            Db2SparseBucket sp = load_at<Db2SparseBucket>(spSt->sparseBase, sparseOff);
            Db2SparseResult res{};
            sub_14022D8A0(spSt->sparseBase + sparseOff, &res, const_cast<uint32_t*>(&key));
            uintptr_t end = sp.entries + static_cast<uintptr_t>(sp.count * 8u);
            if (res.entryPtr == end) {
                T out{};
                std::memcpy(&out, &meta.bitOffset, sizeof(T));
                return out;
            }
            return load_at<T>(reinterpret_cast<const uint8_t*>(res.entryPtr), 4u);
        }
        case 3: {
            uint64_t idx = extract_bits(row, meta.bitOffset, meta.bitWidth);
            auto* palSt = static_cast<Db2ScalarStorage*>(getStorage());
            const uint8_t* pal = load_at<const uint8_t*>(palSt->paletteBase, palOff);
            return load_at<T>(pal, idx * 4u);
        }
        case 5: {
            uint64_t v = extract_bits(row, meta.bitOffset, meta.bitWidth);
            uint32_t signBit = 1u << (meta.bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ signBit) - signBit;
            if constexpr (FloatCast) {
                return static_cast<T>(static_cast<int32_t>(s));
            } else {
                T out{};
                std::memcpy(&out, &s, sizeof(T));
                return out;
            }
        }
        default:
            return T{};
    }
}

} // namespace

// 0x1417d1950 (510B) - sub_1417D1950
uint64_t sub_1417D1950(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140842E50, static_cast<const uint8_t*>(row), 0u, 0xF8u, 0xF0u, 0x190u, 0x28u);
}

// 0x1417d1b50 (510B) - sub_1417D1B50
uint64_t sub_1417D1B50(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140842E50, static_cast<const uint8_t*>(row), 0u, 0x188u, 0x180u, 0x280u, 0x40u);
}

// 0x1417d1d50 (510B) - sub_1417D1D50
uint64_t sub_1417D1D50(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140842E50, static_cast<const uint8_t*>(row), 0u, 0x110u, 0x108u, 0x1B8u, 0x2Cu);
}

// 0x1417d1f50 (510B) - sub_1417D1F50
uint64_t sub_1417D1F50(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140842E50, static_cast<const uint8_t*>(row), 0u, 0x128u, 0x120u, 0x1E0u, 0x30u);
}

// 0x1417d2150 (510B) - sub_1417D2150
uint64_t sub_1417D2150(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140842E50, static_cast<const uint8_t*>(row), 0u, 0x140u, 0x138u, 0x208u, 0x34u);
}

// 0x141a34680 (510B) - sub_141A34680
uint64_t sub_141A34680(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140811320, static_cast<const uint8_t*>(row), 0u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x141a34880 (510B) - sub_141A34880
uint64_t sub_141A34880(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140811320, static_cast<const uint8_t*>(row), 0u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}
