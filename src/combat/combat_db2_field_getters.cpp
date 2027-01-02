#include "wow/combat.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Tier 3-5 (combat): reconstructed DB2 scalar field getters verified against orig/wow_ida_clean.exe

struct Db2TableMeta;

extern "C" {
extern void sub_14022D8A0(const void*, void*, const uint32_t*); // 0x14022d8a0
extern int32_t sub_140863740(Db2TableMeta*, const void*); // 0x140863740
extern void* sub_14071CF80(void); // 0x14071cf80
extern void* sub_140740150(void); // 0x140740150
extern void* sub_140797540(void); // 0x140797540
extern void* sub_1407A9D00(void); // 0x1407a9d00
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

// 0x1410b9ad0 (510B) - sub_1410B9AD0
uint64_t sub_1410B9AD0(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_1407A9D00, static_cast<const uint8_t*>(row), 0u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x1410b9cd0 (510B) - sub_1410B9CD0
uint64_t sub_1410B9CD0(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_14071CF80, static_cast<const uint8_t*>(row), 0u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x1410b9ed0 (510B) - sub_1410B9ED0
uint64_t sub_1410B9ED0(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_1407A9D00, static_cast<const uint8_t*>(row), 0u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x1410ba0d0 (510B) - sub_1410BA0D0
uint64_t sub_1410BA0D0(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_1407A9D00, static_cast<const uint8_t*>(row), 0u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x1410ba2d0 (510B) - sub_1410BA2D0
uint64_t sub_1410BA2D0(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_14071CF80, static_cast<const uint8_t*>(row), 0u, 0x188u, 0x180u, 0x280u, 0x40u);
}

// 0x1410f0010 (510B) - sub_1410F0010
uint64_t sub_1410F0010(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140797540, static_cast<const uint8_t*>(row), 0u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1410f0210 (510B) - sub_1410F0210
uint64_t sub_1410F0210(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140797540, static_cast<const uint8_t*>(row), 0u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x14110d2a0 (477B) - sub_14110D2A0
uint64_t sub_14110D2A0(const void* row) {
    return read_db2_scalar<uint64_t, false>(&sub_140740150, static_cast<const uint8_t*>(row), 0u, 0x110u, 0x108u, 0x1B8u, 0x2Cu);
}
