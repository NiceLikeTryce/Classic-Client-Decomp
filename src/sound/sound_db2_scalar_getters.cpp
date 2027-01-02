#include "wow/sound.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
uint32_t sub_140863740(void* db, const void* row);
void* sub_1407A1510();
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

// 0x141577B50 (444B) - sound_db2_get_field0_141577B50
extern "C" uint8_t sound_db2_get_field0_141577B50(const uint8_t* row) {
    return read_db2_scalar_f0<uint8_t>(sub_1407A1510, row, 0x0u);
}
