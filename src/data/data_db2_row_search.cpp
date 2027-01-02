#include "wow/data.h"

#include <cstdint>

struct Db2RangeQuery;
struct Db2RangeResult;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Db2SearchFieldMeta {
    u32 storageType;
    u32 bitOffset;
    u32 bitSize;
};

struct Db2SearchCommonEntry {
    i32 key;
    i32 value;
};

struct Db2SearchCommonMap {
    u64 bucketCount;
    Db2SearchCommonEntry* buckets;
    u64 pad10;
    u64 hasTombstones;
};

struct Db2SearchTable {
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

struct Db2SearchIterVtbl {
    u8 pad00[0x28];
    u8* (*getRow)(void* self, i32* state);
    void* slot30;
    void (*next)(void* self, i32* state);
};

static u64 HashDb2RowId(i32 id) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(id));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static u32 ReadSearchPackedU32(const u8* row, u32 bitOffset, u32 bitSize) {
    const u32 shiftRight = 64u - bitSize;
    const u32 shiftLeft = shiftRight - (bitOffset & 7u);
    const u64 raw = *reinterpret_cast<const u64*>(row + (bitOffset >> 3));
    return static_cast<u32>((raw << shiftLeft) >> shiftRight);
}

static i32 ReadPrimaryKeyField(
    const Db2SearchTable* table,
    const u8* row,
    u64 (*getIdFn)(void*, const void*)) {
    const auto* range = table->copyRange;
    if (range != nullptr) {
        const u64 rel = reinterpret_cast<u64>(row) - range->baseOffset;
        if (rel < static_cast<u64>(range->recordCount) * range->recordSize) {
            const auto* meta = reinterpret_cast<const Db2SearchFieldMeta*>(table->fieldMetaBase + 0x08);
            switch (meta->storageType) {
            case 1:
                return static_cast<i32>(ReadSearchPackedU32(row, meta->bitOffset, meta->bitSize));
            case 2: {
                const i32 rowId = static_cast<i32>(getIdFn(const_cast<Db2SearchTable*>(table), row));
                const auto* map = reinterpret_cast<const Db2SearchCommonMap*>(table->commonMapsBase);
                const u64 mask = map->bucketCount - 1u;
                u64 slot = HashDb2RowId(rowId) & mask;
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
                const u32 idx = ReadSearchPackedU32(row, meta->bitOffset, meta->bitSize);
                return static_cast<i32>(table->palletArrays[0][idx]);
            }
            case 5: {
                const u32 raw = ReadSearchPackedU32(row, meta->bitOffset, meta->bitSize);
                const u32 signBit = 1u << (meta->bitSize - 1u);
                return static_cast<i32>((raw ^ signBit) - signBit);
            }
            default:
                return 0;
            }
        }
    }
    return *reinterpret_cast<const i32*>(row + table->layout->fieldOffsets[0]);
}

} // namespace

extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern u64 db2_get_bitfield_64(void* meta, const void* row);                         // 0x140864340
extern Db2SearchTable* Db2GetSearchTable();                                          // 0x140759EB0

static Db2SearchIterVtbl** gDb2SearchIter = nullptr;

// 0x1412C8890 (2478B) - Find a DB2 row matching a target key or fall back to default key 0
u8* Db2FindRowByKeyOrDefault(u32 groupKey, i32 targetValue) {
    u8 queryA[0x20]{};
    u8 resA[0x20]{};
    *reinterpret_cast<i32*>(queryA) = -1;
    *reinterpret_cast<u32*>(queryA + 4) = groupKey;
    db2_range_copy_140238650(
        reinterpret_cast<const Db2RangeQuery*>(queryA),
        reinterpret_cast<Db2RangeResult*>(resA));

    Db2SearchTable* table = Db2GetSearchTable();
    u8* firstZeroRow = nullptr;
    i32 state = *reinterpret_cast<i32*>(resA);
    while (state != -1) {
        u8* row = (*gDb2SearchIter)->getRow(gDb2SearchIter, &state);
        const i32 keyVal = ReadPrimaryKeyField(table, row, db2_get_bitfield_64);
        if (keyVal == targetValue) {
            return row;
        }
        if (keyVal == 0 && firstZeroRow == nullptr) {
            firstZeroRow = row;
        }
        (*gDb2SearchIter)->next(gDb2SearchIter, &state);
    }

    u8 queryB[0x20]{};
    u8 resB[0x20]{};
    *reinterpret_cast<i32*>(queryB) = -1;
    *reinterpret_cast<u32*>(queryB + 4) = 0;
    db2_range_copy_140238650(
        reinterpret_cast<const Db2RangeQuery*>(queryB),
        reinterpret_cast<Db2RangeResult*>(resB));

    state = *reinterpret_cast<i32*>(resB);
    while (state != -1) {
        u8* row = (*gDb2SearchIter)->getRow(gDb2SearchIter, &state);
        if (ReadPrimaryKeyField(table, row, db2_get_bitfield_64) == targetValue) {
            return row;
        }
        (*gDb2SearchIter)->next(gDb2SearchIter, &state);
    }

    return firstZeroRow;
}
