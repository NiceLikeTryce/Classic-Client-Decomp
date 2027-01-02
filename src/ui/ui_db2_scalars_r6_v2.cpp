#include "wow/ui.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Reconstructed exact DB2 scalar field getters (v2: u16/u32/u8/float) verified vs orig/wow_ida_clean.exe

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_140744750();
void* sub_1407599E0();
void* sub_14075A110();
void* sub_14075D290();
void* sub_140766570();
void* sub_1407BD6A0();
void* sub_1407CF270();
void* sub_1407D0F30();
void* sub_1407D48E0();
void* sub_14082C6C0();
void* sub_14082DC50();
void* sub_14084C4E0();
void* sub_140888A50();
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

// 0x141605620 (483B) - ui_db2_get_141605620
uint16_t ui_db2_get_141605620(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14082DC50, row, 0x4u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141605810 (519B) - ui_db2_get_141605810
uint16_t ui_db2_get_141605810(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14084C4E0, row, 0x28u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}

// 0x1416C1350 (483B) - ui_db2_get_1416C1350
uint16_t ui_db2_get_1416C1350(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14075A110, row, 0x4u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x1416F2510 (516B) - ui_db2_get_1416F2510
uint16_t ui_db2_get_1416F2510(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140766570, row, 0x4u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x14177AE40 (451B) - ui_db2_get_14177AE40
uint16_t ui_db2_get_14177AE40(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14075D290, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14177C5D0 (451B) - ui_db2_get_14177C5D0
uint16_t ui_db2_get_14177C5D0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140744750, row, 0x0u, 0x38u, 0x30u, 0x50u, 0x8u);
}

// 0x14177C7A0 (454B) - ui_db2_get_14177C7A0
uint16_t ui_db2_get_14177C7A0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140744750, row, 0x0u, 0x50u, 0x48u, 0x78u, 0xCu);
}

// 0x1417F0F40 (451B) - ui_db2_get_1417F0F40
uint16_t ui_db2_get_1417F0F40(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_1407BD6A0, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x1417F1110 (460B) - ui_db2_get_1417F1110
uint16_t ui_db2_get_1417F1110(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_1407D48E0, row, 0x0u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x1418089F0 (519B) - ui_db2_get_1418089F0
uint16_t ui_db2_get_1418089F0(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_1407CF270, row, 0x8u, 0xC8u, 0xC0u, 0x140u, 0x20u);
}

// 0x14184DD40 (451B) - ui_db2_get_14184DD40
uint16_t ui_db2_get_14184DD40(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_14082C6C0, row, 0x0u, 0x20u, 0x18u, 0x28u, 0x4u);
}

// 0x141863250 (484B) - ui_db2_get_141863250
uint16_t ui_db2_get_141863250(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_1407D0F30, row, 0x0u, 0x80u, 0x78u, 0xC8u, 0x14u);
}

// 0x1419FCF10 (492B) - ui_db2_get_1419FCF10
uint16_t ui_db2_get_1419FCF10(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_1407599E0, row, 0x4u, 0x68u, 0x60u, 0xA0u, 0x10u);
}

// 0x141AB3D70 (519B) - ui_db2_get_141AB3D70
uint16_t ui_db2_get_141AB3D70(const uint8_t* row) {
    return read_db2_scalar_v2<uint16_t, false>(sub_140888A50, row, 0x18u, 0xE0u, 0xD8u, 0x168u, 0x24u);
}
