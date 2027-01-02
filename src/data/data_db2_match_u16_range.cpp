#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct Db2KeyedU16Entry {
    std::int32_t key;
    std::uint16_t value;
    std::uint16_t pad06;
};

struct Db2SparseMap {
    std::uint64_t capacity;
    Db2KeyedU16Entry* entries;
    std::uint64_t pad10;
    std::uint64_t hasTombstones;
};

struct Db2ColumnDef {
    std::uint8_t pad0[0x08];
    std::uint32_t mode;
    std::uint32_t bitOffsetOrDefault;
    std::uint32_t bitCount;
};

struct Db2PaletteDesc {
    const std::uint32_t* values;
};

struct Db2SectionSpan {
    std::uint8_t pad0[0x08];
    const std::uint8_t* start;
    std::uint8_t pad1[0x20];
    std::uint32_t recordSize;
    std::uint8_t pad2[0x0C];
    std::uint32_t recordCount;
};

struct Db2LayoutDesc {
    std::uint32_t fieldOffset;
};

struct Db2PrimaryMeta {
    std::uint8_t pad0[0x20];
    const Db2LayoutDesc* layout;
};

struct Db2TableMeta {
    std::uint8_t pad0[0x08];
    const Db2PrimaryMeta* primary;
    const Db2ColumnDef* colDef;
    std::uint8_t pad1[0x10];
    const Db2PaletteDesc* palette;
    std::uint8_t pad2[0x28];
    const Db2SparseMap* sparseMap;
    std::uint8_t pad3[0xE0];
    const Db2SectionSpan* section;
};

struct Db2IterVtbl {
    void* pad[5];
    const std::uint8_t* (__fastcall* getRecord)(void* self, std::int32_t* key);
    void* pad2;
    void (__fastcall* advance)(void* self, std::int32_t* key);
};

struct Db2Iter {
    Db2IterVtbl* vtbl;
};

struct Db2RangeQuery {
    std::int32_t sentinel;
    std::uint32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    void* tablePtr;
    std::uint32_t tableKey;
};

struct Db2RangeResult {
    std::int32_t currentKey;
    std::int32_t pad0;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    Db2Iter* iter;
};

struct Db2RangeScratch {
    std::int32_t sentinel;
    std::int32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
};

inline std::uint64_t read_bits(const std::uint8_t* rec, std::uint32_t bitOffset, std::uint32_t bitCount) {
    const std::uint32_t shiftR = 64u - bitCount;
    const std::uint32_t shiftL = shiftR - (bitOffset & 7u);
    std::uint64_t word = 0;
    std::memcpy(&word, rec + (bitOffset >> 3), sizeof(word));
    return (word << shiftL) >> shiftR;
}

inline void free_range_buf(void*& data, std::uint64_t capacity);

} // namespace

extern "C" {
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x1407018F0
void w91_db2_range_open_140700cf0(void* q, void* iter);
// 0x1407F4CE0
Db2TableMeta* w91b_tbl_1407f40e0();
// 0x140864340
std::uint64_t db2_get_bitfield_64(const void* meta, const void* row);
// 0x14237A3C0
std::uint16_t db2_w5_upg_cu16b_14237a3c0(const void* rec);
// 0x142D00D08
extern void* g_db2_upgrade_range_tbl_142d00d08;
}

namespace {
inline void free_range_buf(void*& data, std::uint64_t capacity) {
    if (static_cast<std::int64_t>(capacity) >= 0) {
        w57a_SMemFree(data, "WowClient_GameWorld.cpp", 0xFF);
        data = nullptr;
    }
}
} // namespace

// 0x14237A9F0 (1057B) - Db2MatchUpgradeU16Range
extern "C" bool __fastcall Db2MatchUpgradeU16Range(const std::uint8_t* rec, std::uint32_t key, std::uint32_t target) {
    if (db2_w5_upg_cu16b_14237a3c0(rec + 8) == target) {
        return true;
    }

    Db2RangeQuery query{};
    query.sentinel = -1;
    query.key = key;
    query.data = query.storage;
    query.size = 0;
    query.capacity = 0x8000000000000400ULL;
    query.tablePtr = g_db2_upgrade_range_tbl_142d00d08;
    query.tableKey = key;

    Db2RangeResult range{};
    w91_db2_range_open_140700cf0(&query, &range);

    Db2RangeScratch scratch{};
    scratch.sentinel = -1;
    scratch.key = -1;
    scratch.data = scratch.storage;
    scratch.size = 0;
    scratch.capacity = 0x8000000000000400ULL;

    bool matched = false;
    if (range.currentKey != -1) {
        do {
            const std::uint8_t* row = range.iter->vtbl->getRecord(range.iter, &range.currentKey);
            Db2TableMeta* meta = w91b_tbl_1407f40e0();
            const Db2SectionSpan* span = meta->section;
            std::uint16_t val = 0;
            if (span != nullptr &&
                static_cast<std::uint64_t>(row - span->start) <
                    static_cast<std::uint64_t>(span->recordCount) * span->recordSize) {
                const Db2ColumnDef* col = w91b_tbl_1407f40e0()->colDef;
                switch (col->mode) {
                case 1:
                    val = static_cast<std::uint16_t>(read_bits(row, col->bitOffsetOrDefault, col->bitCount));
                    break;
                case 2: {
                    const std::int64_t id = static_cast<std::int32_t>(db2_get_bitfield_64(w91b_tbl_1407f40e0(), row));
                    std::uint64_t h = static_cast<std::uint64_t>(id);
                    h ^= h >> 33;
                    h *= 0xFF51AFD7ED558CCDULL;
                    h ^= h >> 33;
                    h *= 0xC4CEB9FE1A85EC53ULL;
                    h ^= h >> 33;
                    const Db2SparseMap* map = w91b_tbl_1407f40e0()->sparseMap;
                    const std::uint64_t cap = map->capacity;
                    const std::uint64_t mask = cap - 1;
                    std::uint64_t idx = h & mask;
                    std::uint64_t step = 0;
                    const Db2KeyedU16Entry* found = map->entries + cap;
                    while (map->entries[idx].key != -2) {
                        if ((!map->hasTombstones || map->entries[idx].key != -3) &&
                            map->entries[idx].key == static_cast<std::int32_t>(id)) {
                            found = &map->entries[idx];
                            break;
                        }
                        ++step;
                        idx = (idx + step) & mask;
                    }
                    val = (found == map->entries + cap) ? static_cast<std::uint16_t>(col->bitOffsetOrDefault) : found->value;
                    break;
                }
                case 3: {
                    const std::uint64_t pIdx = read_bits(row, col->bitOffsetOrDefault, col->bitCount);
                    val = static_cast<std::uint16_t>(w91b_tbl_1407f40e0()->palette->values[pIdx]);
                    break;
                }
                case 5: {
                    const std::uint16_t raw = static_cast<std::uint16_t>(read_bits(row, col->bitOffsetOrDefault, col->bitCount));
                    const std::uint16_t signBit = static_cast<std::uint16_t>(1u << (col->bitCount - 1u));
                    val = static_cast<std::uint16_t>((raw ^ signBit) - signBit);
                    break;
                }
                default:
                    val = 0;
                    break;
                }
            } else {
                const std::uint32_t off = w91b_tbl_1407f40e0()->primary->layout->fieldOffset;
                std::memcpy(&val, row + off, sizeof(val));
            }
            if (val == target) {
                matched = true;
                break;
            }
            range.iter->vtbl->advance(range.iter, &range.currentKey);
        } while (range.currentKey != scratch.sentinel);
    }

    free_range_buf(scratch.data, scratch.capacity);
    free_range_buf(range.data, range.capacity);
    free_range_buf(query.data, query.capacity);
    return matched;
}
