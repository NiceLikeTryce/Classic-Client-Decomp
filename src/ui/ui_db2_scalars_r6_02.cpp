#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters verified against orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_14071B9F0();
void* sub_1407684A0();
void* sub_140781800();
void* sub_1407905B0();
void* sub_1407A9D00();
void* sub_140801680();
void* sub_140806510();
void* sub_14088A8C0();
void* sub_14088EBA0();
void* sub_14089FB60();
void* sub_1408A32E0();
void* sub_1408A4140();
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

// 0x141956A20 (510B) - ui_db2_get_141956A20
float ui_db2_get_141956A20(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14071B9F0, row, 0x0u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x141968450 (445B) - ui_db2_get_141968450
uint32_t ui_db2_get_141968450(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140806510, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1419DE970 (477B) - ui_db2_get_1419DE970
uint32_t ui_db2_get_1419DE970(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140801680, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1419FC980 (516B) - ui_db2_get_1419FC980
uint8_t ui_db2_get_1419FC980(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407905B0, row, 0x8u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x1419FCB90 (448B) - ui_db2_get_1419FCB90
uint8_t ui_db2_get_1419FCB90(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407A9D00, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1419FCD50 (448B) - ui_db2_get_1419FCD50
uint8_t ui_db2_get_1419FCD50(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140781800, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1419FD100 (477B) - ui_db2_get_1419FD100
uint32_t ui_db2_get_1419FD100(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407684A0, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141A70B90 (510B) - ui_db2_get_141A70B90
uint32_t ui_db2_get_141A70B90(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14088A8C0, row, 0xCu, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x141AAB390 (448B) - ui_db2_get_141AAB390
uint8_t ui_db2_get_141AAB390(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1408A32E0, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141AC8250 (516B) - ui_db2_get_141AC8250
uint8_t ui_db2_get_141AC8250(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14089FB60, row, 0x24u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x141AC8460 (488B) - ui_db2_get_141AC8460
float ui_db2_get_141AC8460(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14089FB60, row, 0x24u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x141AC8840 (518B) - ui_db2_get_141AC8840
float ui_db2_get_141AC8840(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14089FB60, row, 0x24u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x141AC8A50 (521B) - ui_db2_get_141AC8A50
float ui_db2_get_141AC8A50(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14089FB60, row, 0x24u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x141AEA930 (521B) - ui_db2_get_141AEA930
float ui_db2_get_141AEA930(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_1408A4140, row, 0x1Cu, 0x110u, 0x108u, 0x1B8u, 0x2Cu);
}

// 0x141B2E120 (445B) - ui_db2_get_141B2E120
uint32_t ui_db2_get_141B2E120(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14088EBA0, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141B2E2E0 (445B) - ui_db2_get_141B2E2E0
uint32_t ui_db2_get_141B2E2E0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14088EBA0, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141B2E4A0 (448B) - ui_db2_get_141B2E4A0
uint32_t ui_db2_get_141B2E4A0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14088EBA0, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x141B2E660 (454B) - ui_db2_get_141B2E660
uint32_t ui_db2_get_141B2E660(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14088EBA0, row, 0x0u, 0x68u, 0x60u, 0xA0u, 0x10u);
}
