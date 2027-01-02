#include "wow/combat.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters verified against orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_140714140();
void* sub_14073F0C0();
void* sub_140740150();
void* sub_1407905B0();
void* sub_140797540();
void* sub_1407DC060();
void* sub_140807AC0();
void* sub_140829ED0();
void* sub_140832A00();
void* sub_14088A190();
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

uint64_t extract_bits(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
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
        uint32_t off = *reinterpret_cast<const uint32_t*>(
            reinterpret_cast<const uint8_t*>(fbSt->fallback->offsets) + fbOff);
        return *reinterpret_cast<const T*>(baseRow + off);
    }
    auto* metaSt = static_cast<Db2ScalarStorage*>(getStorage());
    const auto* meta = reinterpret_cast<const Db2ScalarMeta*>(metaSt->fieldMetaBase + metaOff);
    switch (meta->storageType) {
        case 1: {
            uint64_t v = extract_bits(row, meta->bitOffset, meta->bitWidth);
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
            uint32_t key = sub_140863740(metaSt, baseRow);
            auto* spSt = static_cast<Db2ScalarStorage*>(getStorage());
            auto* sp = reinterpret_cast<Db2SparseBucket*>(spSt->sparseBase + sparseOff);
            Db2SparseResult res{};
            sub_14022D8A0(sp, &res, &key);
            uintptr_t end = sp->entries + static_cast<uintptr_t>(sp->count * 8u);
            if (res.entryPtr == end) {
                T out{};
                std::memcpy(&out, &meta->bitOffset, sizeof(T));
                return out;
            }
            return *reinterpret_cast<const T*>(res.entryPtr + 4u);
        }
        case 3: {
            uint64_t idx = extract_bits(row, meta->bitOffset, meta->bitWidth);
            auto* palSt = static_cast<Db2ScalarStorage*>(getStorage());
            const auto* pal = *reinterpret_cast<const uint8_t* const*>(palSt->paletteBase + palOff);
            return *reinterpret_cast<const T*>(pal + idx * 4u);
        }
        case 5: {
            uint64_t v = extract_bits(row, meta->bitOffset, meta->bitWidth);
            uint32_t signBit = 1u << (meta->bitWidth - 1u);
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

}  // namespace

// 0x1410AE0F0 (448B) - combat_db2_get_1410AE0F0
uint8_t combat_db2_get_1410AE0F0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140829ED0, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1410AE2B0 (448B) - combat_db2_get_1410AE2B0
uint8_t combat_db2_get_1410AE2B0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140832A00, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1410AE470 (483B) - combat_db2_get_1410AE470
uint8_t combat_db2_get_1410AE470(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407905B0, row, 0x8u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1410AE660 (451B) - combat_db2_get_1410AE660
uint8_t combat_db2_get_1410AE660(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140832A00, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1410E1540 (484B) - combat_db2_get_1410E1540
uint32_t combat_db2_get_1410E1540(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14088A190, row, 0x0u, 0x4D0u, 0x4C8u, 0x7F8u, 0xCCu);
}

// 0x1410E1730 (477B) - combat_db2_get_1410E1730
float combat_db2_get_1410E1730(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_140807AC0, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1411058E0 (489B) - combat_db2_get_1411058E0
uint8_t combat_db2_get_1411058E0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140714140, row, 0x4u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x14110A4B0 (477B) - combat_db2_get_14110A4B0
uint32_t combat_db2_get_14110A4B0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14073F0C0, row, 0x18u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14110C950 (481B) - combat_db2_get_14110C950
uint32_t combat_db2_get_14110C950(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140740150, row, 0x0u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x14110CB40 (481B) - combat_db2_get_14110CB40
uint32_t combat_db2_get_14110CB40(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140797540, row, 0x0u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x141110A90 (477B) - combat_db2_get_141110A90
uint32_t combat_db2_get_141110A90(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407DC060, row, 0x8u, 0x38u, 0x30u, 0x50u, 0x8u);
}
