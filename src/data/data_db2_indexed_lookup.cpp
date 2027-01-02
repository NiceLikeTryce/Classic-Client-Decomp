#include "wow/data.h"

#include <cstdint>

struct Db2TableMeta;
struct Db2RangeQuery;
struct Db2RangeResult;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Db2IndexedFieldMeta {
    u32 storageType;
    u32 bitOffset;
    u32 bitSize;
};

struct Db2IndexedCommonEntry {
    i32 key;
    i32 value;
};

struct Db2IndexedCommonMap {
    u64 bucketCount;
    Db2IndexedCommonEntry* buckets;
    u64 pad10;
    u64 hasTombstones;
};

struct Db2IndexedTable {
    void* pad00;
    struct {
        u8 pad00[0x20];
        u32* fieldOffsets;
    }* layout;
    u8* fieldMetaBase;
    u8 pad18[0x10];
    u32** palletArrays;
    u8 pad30[0x28];
    u8* commonMapsBase;
    u8 pad60[0xE0];
    struct {
        u8 pad00[0x08];
        u64 baseOffset;
        u8 pad10[0x20];
        u32 recordSize;
        u8 pad34[0x0C];
        u32 recordCount;
    }* copyRange;
};

struct Db2IndexedIterVtbl {
    u8 pad00[0x28];
    u8* (*getRow)(void* self, i32* state);
    void* slot30;
    void (*next)(void* self, i32* state);
};

static u64 HashIndexedKey(i32 id) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(id));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static u32 ReadIndexedBits(const u8* row, u32 bitOffset, u32 bitSize) {
    const u32 shiftRight = 64u - bitSize;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    const u64 raw = *reinterpret_cast<const u64*>(row + (bitOffset >> 3));
    return static_cast<u32>((raw << shiftLeft) >> shiftRight);
}

static i32 ReadIndexedColumnValue(const Db2IndexedTable* table, const u8* row, u64 (*getIdFn)(void*, const void*)) {
    const auto* range = table->copyRange;
    if (range != nullptr) {
        const u64 rel = reinterpret_cast<u64>(row) - range->baseOffset;
        if (rel < static_cast<u64>(range->recordCount) * range->recordSize) {
            const auto* meta = reinterpret_cast<const Db2IndexedFieldMeta*>(table->fieldMetaBase + 0x50);
            switch (meta->storageType) {
            case 1:
                return static_cast<i32>(ReadIndexedBits(row + 4, meta->bitOffset, meta->bitSize));
            case 2: {
                const i32 rowId = static_cast<i32>(getIdFn(const_cast<Db2IndexedTable*>(table), row));
                const auto* map = reinterpret_cast<const Db2IndexedCommonMap*>(table->commonMapsBase + 0x78);
                const u64 mask = map->bucketCount - 1u;
                u64 slot = HashIndexedKey(rowId) & mask;
                u64 step = 0;
                while (map->buckets[slot].key != -2) {
                    if ((map->hasTombstones == 0 || map->buckets[slot].key != -3) && map->buckets[slot].key == rowId) {
                        return map->buckets[slot].value;
                    }
                    ++step;
                    slot = (slot + step) & mask;
                }
                return static_cast<i32>(meta->bitOffset);
            }
            case 3: {
                const u32 idx = ReadIndexedBits(row + 4, meta->bitOffset, meta->bitSize);
                return static_cast<i32>(table->palletArrays[0x48 / 4][idx]);
            }
            case 5: {
                const u32 raw = ReadIndexedBits(row + 4, meta->bitOffset, meta->bitSize);
                const u32 signBit = 1u << (meta->bitSize - 1u);
                return static_cast<i32>((raw ^ signBit) - signBit);
            }
            default:
                return 0;
            }
        }
    }
    return *reinterpret_cast<const i32*>(row + table->layout->fieldOffsets[0x0C / 4]);
}

} // namespace

extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst);       // 0x140239250
extern Db2TableMeta* db2_sb_meta_1407fbf80();                                              // 0x1407FCB80
extern u64 db2_get_bitfield_64(void* meta, const void* row);                               // 0x140864340
extern std::uint32_t db2_sb_count_1416e13e0(std::uint32_t id);                             // 0x1416E1FE0
extern std::int32_t db2_sb_key_1416e1db0(std::uint32_t idx, std::uint32_t id, std::uint64_t zero); // 0x1416E29B0

static Db2IndexedIterVtbl** gIndexedSearchIter = nullptr;

// 0x1416E69B0 (1190B) - Scan indexed sub-table rows matching target value and optional ordinal slot
u8* Db2FindIndexedSubRow(i32 targetVal, u32 tableKey, i32 desiredIndex) {
    const u32 count = db2_sb_count_1416e13e0(tableKey);
    u8* fallbackRow = nullptr;

    for (u32 i = 0; i < count; ++i) {
        const i32 subKey = db2_sb_key_1416e1db0(i, tableKey, 0);
        if (subKey == 0) {
            continue;
        }

        u8 queryBuf[0x20]{};
        u8 resBuf[0x20]{};
        *reinterpret_cast<i32*>(queryBuf) = -1;
        *reinterpret_cast<i32*>(queryBuf + 4) = subKey;
        db2_range_copy_140238650(
            reinterpret_cast<const Db2RangeQuery*>(queryBuf),
            reinterpret_cast<Db2RangeResult*>(resBuf));

        i32 state = *reinterpret_cast<i32*>(resBuf);
        while (state != -1) {
            u8* row = (*gIndexedSearchIter)->getRow(gIndexedSearchIter, &state);
            const auto* table = reinterpret_cast<const Db2IndexedTable*>(db2_sb_meta_1407fbf80());
            if (ReadIndexedColumnValue(table, row, db2_get_bitfield_64) == targetVal) {
                if (desiredIndex >= 0 && desiredIndex == static_cast<i32>(i)) {
                    return row;
                }
                fallbackRow = row;
            }
            (*gIndexedSearchIter)->next(gIndexedSearchIter, &state);
        }
    }
    return fallbackRow;
}
