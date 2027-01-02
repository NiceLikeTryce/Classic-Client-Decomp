#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters verified against orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_140716BC0();
void* sub_14071A460();
void* sub_14071AB90();
void* sub_14071B9F0();
void* sub_14071C120();
void* sub_140729980();
void* sub_14073CCD0();
void* sub_14075F680();
void* sub_140772AD0();
void* sub_140784770();
void* sub_14078CD90();
void* sub_1407B73F0();
void* sub_1407D5030();
void* sub_1407DC060();
void* sub_1407E5660();
void* sub_1407E64C0();
void* sub_1407EF780();
void* sub_140814220();
void* sub_140820390();
void* sub_140822370();
void* sub_14083DB50();
void* sub_14083FC00();
void* sub_140888A50();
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

// 0x1412AAEC0 (451B) - unit_db2_get_1412AAEC0
uint8_t unit_db2_get_1412AAEC0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14083DB50, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1412AB090 (489B) - unit_db2_get_1412AB090
uint8_t unit_db2_get_1412AB090(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407DC060, row, 0x8u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x1412AB280 (513B) - unit_db2_get_1412AB280
uint8_t unit_db2_get_1412AB280(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407EF780, row, 0x8u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1412AB490 (513B) - unit_db2_get_1412AB490
uint8_t unit_db2_get_1412AB490(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407DC060, row, 0x8u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1412FB1B0 (474B) - unit_db2_get_1412FB1B0
float unit_db2_get_1412FB1B0(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_140820390, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141302560 (516B) - unit_db2_get_141302560
uint8_t unit_db2_get_141302560(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140772AD0, row, 0x20u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x14131DF50 (445B) - unit_db2_get_14131DF50
uint32_t unit_db2_get_14131DF50(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D5030, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14131E2D0 (448B) - unit_db2_get_14131E2D0
uint32_t unit_db2_get_14131E2D0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D5030, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x14133BEB0 (481B) - unit_db2_get_14133BEB0
uint32_t unit_db2_get_14133BEB0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14073CCD0, row, 0x0u, 0x128u, 0x120u, 0x1E0u, 0x30u);
}

// 0x14133C0A0 (445B) - unit_db2_get_14133C0A0
uint32_t unit_db2_get_14133C0A0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407E5660, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14134E070 (484B) - unit_db2_get_14134E070
uint8_t unit_db2_get_14134E070(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407E64C0, row, 0x0u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x1413BCE10 (510B) - unit_db2_get_1413BCE10
float unit_db2_get_1413BCE10(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14071B9F0, row, 0x0u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x1413C03D0 (519B) - unit_db2_get_1413C03D0
uint8_t unit_db2_get_1413C03D0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14071C120, row, 0x18u, 0x338u, 0x330u, 0x550u, 0x88u);
}

// 0x1413C4180 (513B) - unit_db2_get_1413C4180
uint32_t unit_db2_get_1413C4180(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14071C120, row, 0x18u, 0x188u, 0x180u, 0x280u, 0x40u);
}

// 0x1413C45A0 (513B) - unit_db2_get_1413C45A0
uint32_t unit_db2_get_1413C45A0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14071C120, row, 0x18u, 0x1B8u, 0x1B0u, 0x2D0u, 0x48u);
}

// 0x1413DC1B0 (451B) - unit_db2_get_1413DC1B0
uint8_t unit_db2_get_1413DC1B0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14071A460, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1413DC380 (484B) - unit_db2_get_1413DC380
uint8_t unit_db2_get_1413DC380(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140729980, row, 0x0u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x1413DC760 (484B) - unit_db2_get_1413DC760
uint8_t unit_db2_get_1413DC760(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407B73F0, row, 0x0u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x1413F9BD0 (481B) - unit_db2_get_1413F9BD0
uint32_t unit_db2_get_1413F9BD0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14078CD90, row, 0x0u, 0x2F0u, 0x2E8u, 0x4D8u, 0x7Cu);
}

// 0x1413FCB80 (448B) - unit_db2_get_1413FCB80
uint8_t unit_db2_get_1413FCB80(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14071B9F0, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1413FD0F0 (513B) - unit_db2_get_1413FD0F0
uint32_t unit_db2_get_1413FD0F0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140822370, row, 0xCu, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x141407110 (487B) - unit_db2_get_141407110
uint8_t unit_db2_get_141407110(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14078CD90, row, 0x0u, 0x338u, 0x330u, 0x550u, 0x88u);
}

// 0x141407300 (448B) - unit_db2_get_141407300
uint32_t unit_db2_get_141407300(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140784770, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x14140D510 (448B) - unit_db2_get_14140D510
uint8_t unit_db2_get_14140D510(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_14075F680, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14140DC60 (521B) - unit_db2_get_14140DC60
float unit_db2_get_14140DC60(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14071AB90, row, 0x18u, 0x1A0u, 0x198u, 0x2A8u, 0x44u);
}

// 0x141423200 (513B) - unit_db2_get_141423200
uint8_t unit_db2_get_141423200(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140716BC0, row, 0xCu, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x141423410 (516B) - unit_db2_get_141423410
uint8_t unit_db2_get_141423410(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140888A50, row, 0x18u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x141425400 (474B) - unit_db2_get_141425400
float unit_db2_get_141425400(const uint8_t* row) {
    return read_db2_scalar<float, false>(sub_14083FC00, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14142C600 (484B) - unit_db2_get_14142C600
uint8_t unit_db2_get_14142C600(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140814220, row, 0x0u, 0x1A0u, 0x198u, 0x2A8u, 0x44u);
}

// 0x14142C7F0 (484B) - unit_db2_get_14142C7F0
uint8_t unit_db2_get_14142C7F0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140814220, row, 0x0u, 0x140u, 0x138u, 0x208u, 0x34u);
}
