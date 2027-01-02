#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters (v2: u16/u32/u8/float) verified vs orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_14071C120();
void* sub_14073D400();
void* sub_140763610();
void* sub_140772AD0();
void* sub_140804F60();
void* sub_140817B10();
void* sub_14089AB10();
}

namespace {

struct Db2ScalarMetaV2 { uint8_t pad00[0x08]; uint32_t storageType; uint32_t bitOffset; uint32_t bitWidth; };
struct Db2RowTableV2 { uint8_t pad00[0x08]; uintptr_t rowBase; uint8_t pad10[0x20]; uint32_t rowStride; uint8_t pad34[0x0C]; uint32_t rowCount; };
struct Db2SparseBucketV2 { uint64_t count; uintptr_t entries; };
struct Db2SparseResultV2 { uint64_t hash; uintptr_t entryPtr; };
struct Db2FallbackInfoV2 { uint8_t pad00[0x20]; const uint32_t* offsets; };
struct Db2ScalarStorageV2 { uint8_t pad00[0x08]; const Db2FallbackInfoV2* fallback; const uint8_t* fieldMetaBase; uint8_t pad18[0x10]; const uint8_t* paletteBase; uint8_t pad30[0x28]; uint8_t* sparseBase; uint8_t pad60[0xE0]; const Db2RowTableV2* table; };

uint64_t extract_bits_v2(const uint8_t* row, uint32_t bitOff, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOff & 7u);
    uint64_t word = *reinterpret_cast<const uint64_t*>(row + (bitOff >> 3));
    return (word << shiftL) >> shiftR;
}

template <typename T, bool FloatCast>
T read_db2_scalar_v2(void* (*getStorage)(), const uint8_t* row, uint32_t rowAdj,
                     uint32_t metaOff, uint32_t palOff, uint32_t sparseOff, uint32_t fbOff) {
    auto* st = static_cast<Db2ScalarStorageV2*>(getStorage());
    const uint8_t* baseRow = row - rowAdj;
    const Db2RowTableV2* tbl = st->table;
    if (!tbl || (reinterpret_cast<uintptr_t>(baseRow) - tbl->rowBase) >=
                    static_cast<uint64_t>(tbl->rowCount * tbl->rowStride)) {
        auto* fbSt = static_cast<Db2ScalarStorageV2*>(getStorage());
        uint32_t off = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(fbSt->fallback->offsets) + fbOff);
        return *reinterpret_cast<const T*>(baseRow + off);
    }
    auto* metaSt = static_cast<Db2ScalarStorageV2*>(getStorage());
    const auto* meta = reinterpret_cast<const Db2ScalarMetaV2*>(metaSt->fieldMetaBase + metaOff);
    switch (meta->storageType) {
        case 1: {
            uint64_t v = extract_bits_v2(row, meta->bitOffset, meta->bitWidth);
            if constexpr (FloatCast) { return static_cast<T>(static_cast<uint32_t>(v)); }
            else { uint32_t u = static_cast<uint32_t>(v); T out{}; std::memcpy(&out, &u, sizeof(T)); return out; }
        }
        case 2: {
            uint32_t key = sub_140863740(metaSt, baseRow);
            auto* spSt = static_cast<Db2ScalarStorageV2*>(getStorage());
            auto* sp = reinterpret_cast<Db2SparseBucketV2*>(spSt->sparseBase + sparseOff);
            Db2SparseResultV2 res{};
            sub_14022D8A0(sp, &res, &key);
            uintptr_t end = sp->entries + static_cast<uintptr_t>(sp->count * 8u);
            if (res.entryPtr == end) { T out{}; std::memcpy(&out, &meta->bitOffset, sizeof(T)); return out; }
            return *reinterpret_cast<const T*>(res.entryPtr + 4u);
        }
        case 3: {
            uint64_t idx = extract_bits_v2(row, meta->bitOffset, meta->bitWidth);
            auto* palSt = static_cast<Db2ScalarStorageV2*>(getStorage());
            const auto* pal = *reinterpret_cast<const uint8_t* const*>(palSt->paletteBase + palOff);
            return *reinterpret_cast<const T*>(pal + idx * 4u);
        }
        case 5: {
            uint64_t v = extract_bits_v2(row, meta->bitOffset, meta->bitWidth);
            uint32_t signBit = 1u << (meta->bitWidth - 1u);
            uint32_t s = (static_cast<uint32_t>(v) ^ signBit) - signBit;
            if constexpr (FloatCast) { return static_cast<T>(static_cast<int32_t>(s)); }
            else { T out{}; std::memcpy(&out, &s, sizeof(T)); return out; }
        }
        default: return T{};
    }
}

}  // namespace

// 0x141302D80 (519B) - unit_db2_get_141302D80
uint16_t unit_db2_get_141302D80(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140772AD0, row, 0x20u, 0xF8u, 0xF0u, 0x190u, 0x28u);
}

// 0x141308700 (451B) - unit_db2_get_141308700
uint16_t unit_db2_get_141308700(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140804F60, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1413088D0 (451B) - unit_db2_get_1413088D0
uint16_t unit_db2_get_1413088D0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140817B10, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141308C70 (451B) - unit_db2_get_141308C70
uint16_t unit_db2_get_141308C70(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140817B10, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x141308E40 (454B) - unit_db2_get_141308E40
uint16_t unit_db2_get_141308E40(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140804F60, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x14133B910 (519B) - unit_db2_get_14133B910
uint16_t unit_db2_get_14133B910(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14073D400, row, 0x18u, 0x158u, 0x150u, 0x230u, 0x38u);
}

// 0x1413BCC00 (522B) - unit_db2_get_1413BCC00
uint16_t unit_db2_get_1413BCC00(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14071C120, row, 0x18u, 0x5A8u, 0x5A0u, 0x960u, 0xF0u);
}

// 0x1413C05E0 (519B) - unit_db2_get_1413C05E0
uint16_t unit_db2_get_1413C05E0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14071C120, row, 0x18u, 0x2C0u, 0x2B8u, 0x488u, 0x74u);
}

// 0x1413C07F0 (519B) - unit_db2_get_1413C07F0
uint16_t unit_db2_get_1413C07F0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14071C120, row, 0x18u, 0x2F0u, 0x2E8u, 0x4D8u, 0x7Cu);
}

// 0x1413DC950 (483B) - unit_db2_get_1413DC950
uint16_t unit_db2_get_1413DC950(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14089AB10, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141423BD0 (519B) - unit_db2_get_141423BD0
uint16_t unit_db2_get_141423BD0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140763610, row, 0x20u, 0xB0u, 0xA8u, 0x118u, 0x1Cu);
}
