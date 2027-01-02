#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters verified against orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_1407431C0();
void* sub_140777E40();
void* sub_140778CA0();
void* sub_140780710();
void* sub_140783030();
void* sub_1407A5420();
void* sub_1407B5F70();
void* sub_1407B9A70();
void* sub_1407CE250();
void* sub_1407D5EB0();
void* sub_1407D7B90();
void* sub_1407D89F0();
void* sub_1407D9A20();
void* sub_1407DEE20();
void* sub_1407E0D70();
void* sub_140802700();
void* sub_140814950();
void* sub_14081C230();
void* sub_140838C50();
void* sub_14084B660();
void* sub_140889180();
void* sub_142386050();
void* sub_142387AB0();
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

// 0x1415CE910 (516B) - ui_db2_get_1415CE910
uint8_t ui_db2_get_1415CE910(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407B9A70, row, 0x28u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x141605A20 (480B) - ui_db2_get_141605A20
uint32_t ui_db2_get_141605A20(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140777E40, row, 0x8u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x141605C00 (513B) - ui_db2_get_141605C00
uint32_t ui_db2_get_141605C00(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407A5420, row, 0xCu, 0xF8u, 0xF0u, 0x190u, 0x28u);
}

// 0x141605E10 (477B) - ui_db2_get_141605E10
uint32_t ui_db2_get_141605E10(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D7B90, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141630480 (445B) - ui_db2_get_141630480
uint32_t ui_db2_get_141630480(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14084B660, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141645470 (448B) - ui_db2_get_141645470
uint8_t ui_db2_get_141645470(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407D89F0, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141645630 (516B) - ui_db2_get_141645630
uint8_t ui_db2_get_141645630(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140814950, row, 0x10u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x14165BBD0 (510B) - ui_db2_get_14165BBD0
uint32_t ui_db2_get_14165BBD0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407CE250, row, 0x4u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x14166D5C0 (516B) - ui_db2_get_14166D5C0
uint8_t ui_db2_get_14166D5C0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407D5EB0, row, 0x8u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x14166D7D0 (448B) - ui_db2_get_14166D7D0
uint8_t ui_db2_get_14166D7D0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407DEE20, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x14166DF70 (477B) - ui_db2_get_14166DF70
uint32_t ui_db2_get_14166DF70(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D5EB0, row, 0x8u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14167E930 (445B) - ui_db2_get_14167E930
uint32_t ui_db2_get_14167E930(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_142386050, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1416C5120 (448B) - ui_db2_get_1416C5120
uint8_t ui_db2_get_1416C5120(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407B5F70, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1416DF440 (445B) - ui_db2_get_1416DF440
uint32_t ui_db2_get_1416DF440(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14081C230, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1416DF600 (445B) - ui_db2_get_1416DF600
uint32_t ui_db2_get_1416DF600(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_14081C230, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1416F75F0 (483B) - ui_db2_get_1416F75F0
uint8_t ui_db2_get_1416F75F0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140814950, row, 0x10u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x14176B100 (516B) - ui_db2_get_14176B100
uint8_t ui_db2_get_14176B100(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140889180, row, 0x8u, 0x110u, 0x108u, 0x1B8u, 0x2Cu);
}

// 0x14176B310 (480B) - ui_db2_get_14176B310
uint8_t ui_db2_get_14176B310(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140838C50, row, 0x4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14176B4F0 (480B) - ui_db2_get_14176B4F0
uint32_t ui_db2_get_14176B4F0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140838C50, row, 0x4u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1417801A0 (448B) - ui_db2_get_1417801A0
uint8_t ui_db2_get_1417801A0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_142387AB0, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141780540 (480B) - ui_db2_get_141780540
uint8_t ui_db2_get_141780540(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407E0D70, row, 0x8u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141792AA0 (483B) - ui_db2_get_141792AA0
uint8_t ui_db2_get_141792AA0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140778CA0, row, 0x8u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x141792C90 (480B) - ui_db2_get_141792C90
uint8_t ui_db2_get_141792C90(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140780710, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141792E70 (480B) - ui_db2_get_141792E70
uint8_t ui_db2_get_141792E70(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140783030, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141793050 (480B) - ui_db2_get_141793050
uint8_t ui_db2_get_141793050(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_140778CA0, row, 0x8u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1417A0FB0 (478B) - ui_db2_get_1417A0FB0
uint32_t ui_db2_get_1417A0FB0(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D9A20, row, 0x0u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1417A1190 (481B) - ui_db2_get_1417A1190
uint32_t ui_db2_get_1417A1190(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D9A20, row, 0x0u, 0x98u, 0x90u, 0xF0u, 0x18u);
}

// 0x1417A1380 (481B) - ui_db2_get_1417A1380
uint32_t ui_db2_get_1417A1380(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_1407D9A20, row, 0x0u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}

// 0x1417A72E0 (457B) - ui_db2_get_1417A72E0
uint8_t ui_db2_get_1417A72E0(const uint8_t* row) {
    return read_db2_scalar<uint8_t, false>(sub_1407431C0, row, 0x0u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x1417B6800 (445B) - ui_db2_get_1417B6800
uint32_t ui_db2_get_1417B6800(const uint8_t* row) {
    return read_db2_scalar<uint32_t, false>(sub_140802700, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}
