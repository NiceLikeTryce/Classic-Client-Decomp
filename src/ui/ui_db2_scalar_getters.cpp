#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_14075D290();
void* sub_14075FFD0();
void* sub_140770520();
void* sub_140781F30();
void* sub_1407F2B50();
void* sub_140818970();
void* sub_14083C170();
void* sub_140842E50();
void* sub_140849560();
void* sub_140898720();
void* sub_140899580();
void* sub_140899CB0();
void* sub_1408A32E0();
void* sub_142386050();
void* sub_142386A10();
}

namespace {
struct Db2ColMetaR7 {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
struct Db2RowTableR7 {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};
struct Db2SparseBucketR7 { uint64_t count; uintptr_t entries; };
struct Db2SparseIterR7 { uint64_t hash; uintptr_t entryPtr; };
struct Db2FallbackInfoR7 { uint8_t pad00[0x20]; const uint32_t* offsets; };
struct Db2StorageR7 {
    uint8_t pad00[0x08];
    const Db2FallbackInfoR7* fallback;
    const uint8_t* fieldMetaBase;
    uint8_t pad18[0x10];
    const uintptr_t* palettePtr;
    uint8_t pad30[0x28];
    Db2SparseBucketR7* sparseMap;
    uint8_t pad60[0xE0];
    const Db2RowTableR7* table;
};
template <typename T>
T read_db2_scalar_f0(void* (*getStorage)(), const uint8_t* row, uint32_t metaBase) {
    auto* storage = static_cast<Db2StorageR7*>(getStorage());
    const Db2RowTableR7* table = storage->table;
    if (table != nullptr && (reinterpret_cast<uintptr_t>(row) - table->rowBase) < static_cast<uint64_t>(table->rowCount * table->rowStride)) {
        storage = static_cast<Db2StorageR7*>(getStorage());
        const auto* meta = reinterpret_cast<const Db2ColMetaR7*>(storage->fieldMetaBase + metaBase);
        switch (meta->storageType) {
        case 1: {
            uint32_t shiftR = 64u - meta->bitWidth;
            uint32_t shiftL = shiftR - (meta->bitOffset & 7u);
            uint64_t rawWord = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset >> 3));
            return static_cast<T>((rawWord << shiftL) >> shiftR);
        }
        case 2: {
            storage = static_cast<Db2StorageR7*>(getStorage());
            uint32_t key = sub_140863740(storage, row);
            storage = static_cast<Db2StorageR7*>(getStorage());
            Db2SparseBucketR7* map = storage->sparseMap;
            Db2SparseIterR7 iter{};
            sub_14022D8A0(map, &iter, &key);
            uintptr_t sentinel = map->entries + map->count * 8u;
            if (iter.entryPtr != sentinel) {
                return static_cast<T>(*reinterpret_cast<const uint32_t*>(iter.entryPtr + 4));
            }
            return static_cast<T>(meta->bitOffset);
        }
        case 3: {
            uint32_t shiftR = 64u - meta->bitWidth;
            uint32_t shiftL = shiftR - (meta->bitOffset & 7u);
            uint64_t rawWord = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset >> 3));
            uint32_t palIdx = static_cast<uint32_t>((rawWord << shiftL) >> shiftR);
            storage = static_cast<Db2StorageR7*>(getStorage());
            const auto* palette = reinterpret_cast<const uint32_t*>(*storage->palettePtr);
            return static_cast<T>(palette[palIdx]);
        }
        case 5: {
            uint32_t shiftR = 64u - meta->bitWidth;
            uint32_t shiftL = shiftR - (meta->bitOffset & 7u);
            uint64_t rawWord = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset >> 3));
            uint32_t val = static_cast<uint32_t>((rawWord << shiftL) >> shiftR);
            uint32_t signBit = 1u << (meta->bitWidth - 1u);
            return static_cast<T>((val ^ signBit) - signBit);
        }
        default: return static_cast<T>(0);
        }
    }
    storage = static_cast<Db2StorageR7*>(getStorage());
    uint32_t offset = storage->fallback->offsets[0];
    return *reinterpret_cast<const T*>(row + offset);
}
} // namespace

// 0x14167EAF0 (441B) - ui_db2_get_field0_14167EAF0
extern "C" uint32_t ui_db2_get_field0_14167EAF0(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_142386050, row, 0x0u);
}

// 0x14167ECB0 (441B) - ui_db2_get_field0_14167ECB0
extern "C" uint32_t ui_db2_get_field0_14167ECB0(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_142386A10, row, 0x0u);
}

// 0x141694250 (441B) - ui_db2_get_field0_141694250
extern "C" uint32_t ui_db2_get_field0_141694250(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_1407F2B50, row, 0x0u);
}

// 0x1416DF280 (444B) - ui_db2_get_field0_1416DF280
extern "C" uint8_t ui_db2_get_field0_1416DF280(const uint8_t* row) {
    return read_db2_scalar_f0<uint8_t>(sub_140818970, row, 0x0u);
}

// 0x14177B010 (447B) - ui_db2_get_field0_14177B010
extern "C" uint16_t ui_db2_get_field0_14177B010(const uint8_t* row) {
    return read_db2_scalar_f0<uint16_t>(sub_14075D290, row, 0x0u);
}

// 0x1417CB910 (441B) - ui_db2_get_field0_1417CB910
extern "C" uint32_t ui_db2_get_field0_1417CB910(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_140781F30, row, 0x0u);
}

// 0x1417D0430 (441B) - ui_db2_get_field0_1417D0430
extern "C" uint32_t ui_db2_get_field0_1417D0430(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_140842E50, row, 0x0u);
}

// 0x14180B290 (441B) - ui_db2_get_field0_14180B290
extern "C" uint32_t ui_db2_get_field0_14180B290(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_14075FFD0, row, 0x0u);
}

// 0x1418B9590 (441B) - ui_db2_get_field0_1418B9590
extern "C" uint32_t ui_db2_get_field0_1418B9590(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_140770520, row, 0x0u);
}

// 0x1418BDBB0 (441B) - ui_db2_get_field0_1418BDBB0
extern "C" uint32_t ui_db2_get_field0_1418BDBB0(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_14083C170, row, 0x0u);
}

// 0x1418EB420 (444B) - ui_db2_get_field0_1418EB420
extern "C" uint8_t ui_db2_get_field0_1418EB420(const uint8_t* row) {
    return read_db2_scalar_f0<uint8_t>(sub_140849560, row, 0x0u);
}

// 0x141A79210 (441B) - ui_db2_get_field0_141A79210
extern "C" uint32_t ui_db2_get_field0_141A79210(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_140899580, row, 0x0u);
}

// 0x141A7F420 (444B) - ui_db2_get_field0_141A7F420
extern "C" uint8_t ui_db2_get_field0_141A7F420(const uint8_t* row) {
    return read_db2_scalar_f0<uint8_t>(sub_140899CB0, row, 0x0u);
}

// 0x141AF6620 (441B) - ui_db2_get_field0_141AF6620
extern "C" uint32_t ui_db2_get_field0_141AF6620(const uint8_t* row) {
    return read_db2_scalar_f0<uint32_t>(sub_140898720, row, 0x0u);
}

// 0x141B1C670 (444B) - ui_db2_get_field0_141B1C670
extern "C" uint8_t ui_db2_get_field0_141B1C670(const uint8_t* row) {
    return read_db2_scalar_f0<uint8_t>(sub_1408A32E0, row, 0x0u);
}
