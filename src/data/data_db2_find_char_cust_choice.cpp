#include <cstdint>
#include <cstring>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct Db2RangeBuffer {
    std::int32_t frontKey;
    std::int32_t queryKey;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t inlineStorage[0x2000];
};

struct Db2IteratorVtbl {
    void* pad[5];
    void* (__fastcall* getRecord)(void* self, std::int32_t* key);
    void* pad2;
    void (__fastcall* advance)(void* self, std::int32_t* key);
};

struct Db2Iterator {
    Db2IteratorVtbl* vtbl;
};

struct Db2RangeResult {
    std::int32_t currentKey;
    std::int32_t pad0;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    Db2Iterator* iter;
};

struct Db2RangeQuery {
    std::int32_t sentinel;
    std::int32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    void* tablePtr;
    std::int32_t tableKey;
};

struct Db2KeyedValueEntry {
    std::int32_t key;
    std::int32_t value;
};

struct Db2SparseMap {
    std::uint64_t pad0[5];
    std::uint64_t capacity;
    Db2KeyedValueEntry* entries;
    std::uint64_t pad1;
    std::uint64_t hasTombstones;
};

struct Db2ColumnDef {
    std::uint8_t pad0[0x20];
    std::uint32_t mode;
    std::uint32_t bitOffsetOrDefault;
    std::uint32_t bitCount;
};

struct Db2CompactPalette {
    std::uint8_t pad0[0x18];
    const std::int32_t* values;
};

struct Db2CompactArrayInfo {
    std::uint8_t pad0[0x28];
    const std::int32_t* values;
};

struct Db2ArrayMeta {
    std::uint8_t pad0[0x80];
    std::uint32_t mode;
    std::uint32_t bitOffset;
    std::uint32_t bitCount;
};

struct Db2SectionSpan {
    std::uint8_t pad0[0x08];
    const std::uint8_t* start;
    std::uint8_t pad1[0x20];
    std::uint32_t recordSize;
    std::uint8_t pad2[0x0C];
    std::uint32_t recordCount;
};

struct Db2LayoutInfo {
    std::uint8_t pad0[0x04];
    std::uint32_t fieldByteOffset;
};

struct Db2PrimaryDesc {
    std::uint8_t pad0[0x20];
    const Db2LayoutInfo* layout;
};

struct Db2TableMeta {
    std::uint8_t pad0[0x08];
    const Db2PrimaryDesc* primary;
    const Db2ArrayMeta* arrayMeta;
    const Db2ColumnDef* colDef;
    std::uint8_t pad1[0x08];
    const Db2CompactPalette* palette;
    std::uint8_t pad2[0x10];
    const Db2CompactArrayInfo* arrayInfo;
    std::uint8_t pad3[0x10];
    Db2SparseMap* sparseMap;
    std::uint8_t pad4[0xE0];
    const Db2SectionSpan* section;
};

struct Db2FallbackMeta {
    std::uint8_t pad0[0x14];
    std::int32_t arrayByteOffset;
};

struct CharCustChoiceTable {
    void* slotRows[16][3];
};

struct CharCustTargetFilter {
    std::uint8_t pad0[0x64];
    std::int8_t expectedCategory;
};

struct Db2FindOut {
    void* mapPtr;
    Db2KeyedValueEntry* entry;
};

inline std::uint64_t read_bit_field(const std::uint8_t* base, std::uint32_t bitOffset, std::uint32_t bitCount) {
    const std::uint32_t shiftR = 64u - bitCount;
    const std::uint32_t bitInByte = bitOffset & 7u;
    const std::uint32_t shiftL = shiftR - bitInByte;
    std::uint64_t word = 0;
    std::memcpy(&word, base + (bitOffset >> 3), sizeof(word));
    return (word << shiftL) >> shiftR;
}

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, int line);
void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key);
std::uint64_t db2_get_bitfield_64(const void* meta, const void* row);
}

inline std::int32_t decode_choice_col(Db2TableMeta* meta, const std::uint8_t* recBody, const std::uint8_t* recBase, bool useFastHash) {
    const Db2SectionSpan* span = meta->section;
    if (span != nullptr) {
        const std::uint64_t spanBytes = static_cast<std::uint64_t>(span->recordCount) * span->recordSize;
        if (static_cast<std::uint64_t>(recBase - span->start) < spanBytes) {
            const Db2ColumnDef* col = meta->colDef;
            switch (col->mode) {
            case 1:
                return static_cast<std::int32_t>(read_bit_field(recBody, col->bitOffsetOrDefault, col->bitCount));
            case 2: {
                const std::int64_t key = static_cast<std::int32_t>(db2_get_bitfield_64(meta, recBase));
                if (useFastHash) {
                    std::uint64_t h = static_cast<std::uint64_t>(key);
                    h ^= h >> 33;
                    h *= 0xFF51AFD7ED558CCDULL;
                    h ^= h >> 33;
                    h *= 0xC4CEB9FE1A85EC53ULL;
                    h ^= h >> 33;
                    const Db2SparseMap* map = meta->sparseMap;
                    const std::uint64_t cap = map->capacity;
                    const std::uint64_t mask = cap - 1;
                    Db2KeyedValueEntry* entries = map->entries;
                    std::uint64_t idx = h & mask;
                    std::uint64_t step = 0;
                    Db2KeyedValueEntry* found = entries + cap;
                    while (entries[idx].key != -2) {
                        if ((!map->hasTombstones || entries[idx].key != -3) &&
                            entries[idx].key == static_cast<std::int32_t>(key)) {
                            found = &entries[idx];
                            break;
                        }
                        ++step;
                        idx = (idx + step) & mask;
                    }
                    return (found == entries + cap) ? static_cast<std::int32_t>(col->bitOffsetOrDefault) : found->value;
                } else {
                    std::int32_t searchKey = static_cast<std::int32_t>(key);
                    Db2FindOut out{};
                    w97aq_db2_find_14022d8a0(&meta->sparseMap->capacity, &out, &searchKey);
                    Db2KeyedValueEntry* end = meta->sparseMap->entries + meta->sparseMap->capacity;
                    return (out.entry == end) ? static_cast<std::int32_t>(col->bitOffsetOrDefault) : out.entry->value;
                }
            }
            case 3: {
                const std::uint64_t idx = read_bit_field(recBody, col->bitOffsetOrDefault, col->bitCount);
                return meta->palette->values[idx];
            }
            case 5: {
                const std::uint32_t raw = static_cast<std::uint32_t>(read_bit_field(recBody, col->bitOffsetOrDefault, col->bitCount));
                const std::uint32_t signBit = 1u << (col->bitCount - 1u);
                return static_cast<std::int32_t>((raw ^ signBit) - signBit);
            }
            default:
                return 0;
            }
        }
    }
    const std::uint32_t off = meta->primary->layout->fieldByteOffset;
    std::int32_t val = 0;
    std::memcpy(&val, recBase + off, sizeof(val));
    return val;
}

inline void free_range_buffer(void*& data, std::uint64_t capacity) {
    if ((capacity & 0x8000000000000000ULL) == 0) {
        w57a_SMemFree(data, "WowClient_GameWorld.cpp", 0xFF);
        data = nullptr;
    }
}

} // namespace

extern "C" {
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x14022E4A0
void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key);
// 0x140239250
void db2_range_copy_140238650(const void* src, void* dst);
// 0x1405C9ED0
std::uint32_t db2_get_m2u32_1405c9ed0(const void* recBody);
// 0x140724950
Db2TableMeta* db2_char_cust_meta_140724950();
// 0x140864340
std::uint64_t db2_get_bitfield_64(void* meta, const void* row);
// 0x142CCE7A8
extern void* g_db2_char_cust_table_142cce7a8;
// 0x1426FA150
extern const Db2FallbackMeta* g_db2_char_cust_fallback_1426fa150;
}

// 0x1405DE710 (1801B) - Db2FindCharCustChoice
extern "C" void* __fastcall Db2FindCharCustChoice(CharCustChoiceTable* table, std::uint32_t key, std::int32_t targetVal) {
    std::uint64_t retryKey = key;
    for (;;) {
        Db2RangeQuery query{};
        query.sentinel = -1;
        query.key = static_cast<std::int32_t>(retryKey);
        query.data = query.storage;
        query.size = 0;
        query.capacity = 0x8000000000000400ULL;
        query.tablePtr = g_db2_char_cust_table_142cce7a8;
        query.tableKey = static_cast<std::int32_t>(retryKey);

        Db2RangeResult range{};
        db2_range_copy_140238650(&query, &range);

        Db2RangeBuffer scratch{};
        scratch.frontKey = -1;
        scratch.queryKey = -1;
        scratch.data = scratch.inlineStorage;
        scratch.size = 0;
        scratch.capacity = 0x8000000000000400ULL;

        void* bestMatch = nullptr;
        if (range.currentKey != -1) {
            do {
                const std::uint8_t* recBase = static_cast<const std::uint8_t*>(range.iter->vtbl->getRecord(range.iter, &range.currentKey));
                const std::uint8_t* recBody = recBase + 4;
                const std::uint32_t slotKind = db2_get_m2u32_1405c9ed0(recBody);
                const std::uint8_t slotByte = static_cast<std::uint8_t>(slotKind);
                if (slotByte < 8) {
                    for (std::uint32_t sub = 0; sub < 3; ++sub) {
                        Db2TableMeta* meta = db2_char_cust_meta_140724950();
                        const Db2SectionSpan* span = meta->section;
                        std::int32_t colVal = 0;
                        if (span != nullptr &&
                            static_cast<std::uint64_t>(recBase - span->start) <
                                static_cast<std::uint64_t>(span->recordCount) * span->recordSize) {
                            const Db2ArrayMeta* am = db2_char_cust_meta_140724950()->arrayMeta;
                            if (am->mode == 4) {
                                const std::uint64_t pIdx = read_bit_field(recBody, am->bitOffset, am->bitCount);
                                colVal = db2_char_cust_meta_140724950()->arrayInfo->values[pIdx * 3 + sub];
                            }
                        } else {
                            std::memcpy(&colVal, recBase + g_db2_char_cust_fallback_1426fa150->arrayByteOffset + sub * 4, sizeof(colVal));
                        }
                        if (colVal != targetVal) {
                            continue;
                        }
                        void* candidate = table->slotRows[static_cast<std::int8_t>(slotByte) + 8][sub];
                        if (candidate == nullptr) {
                            continue;
                        }
                        const std::int32_t catVal = decode_choice_col(db2_char_cust_meta_140724950(), recBody, recBase, true);
                        const CharCustTargetFilter* filter = reinterpret_cast<const CharCustTargetFilter*>(table);
                        if (catVal == filter->expectedCategory) {
                            free_range_buffer(scratch.data, scratch.capacity);
                            free_range_buffer(range.data, range.capacity);
                            free_range_buffer(query.data, query.capacity);
                            return reinterpret_cast<void*>(retryKey);
                        }
                        const std::int32_t priority = decode_choice_col(db2_char_cust_meta_140724950(), recBody, recBase, false);
                        if (static_cast<std::uint32_t>(priority) > 2u) {
                            bestMatch = candidate;
                        }
                    }
                }
                range.iter->vtbl->advance(range.iter, &range.currentKey);
            } while (range.currentKey != scratch.frontKey);
        }

        free_range_buffer(scratch.data, scratch.capacity);
        free_range_buffer(range.data, range.capacity);
        free_range_buffer(query.data, query.capacity);

        if (bestMatch != nullptr) {
            return bestMatch;
        }
        if (retryKey == 0) {
            return nullptr;
        }
        retryKey = 0;
    }
}
