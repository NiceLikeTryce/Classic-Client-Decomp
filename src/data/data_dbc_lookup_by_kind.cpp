// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1408D03A0 (3,410B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

struct Db2SectionRange {
    u64 pad00;
    u64 basePtr;    // +0x08
    u64 pad10[4];
    u32 recordSize; // +0x30
    u32 pad34[3];
    u32 recordCount;// +0x40
};

struct Db2ColumnMeta {
    u32 pad00[2];
    u32 compression; // +0x08 (1=bitpacked, 2=common, 3=pallet, 5=signed bitpacked)
    u32 bitOffset;   // +0x0C (or default value for common)
    u32 bitWidth;    // +0x10
};

struct Db2CommonEntry {
    i32 key;
    u32 value;
};

struct Db2CommonMap {
    u64 capacity;            // +0x00
    Db2CommonEntry* entries; // +0x08
    u64 pad10;
    u64 hasTombstones;       // +0x18
};

struct Db2PalletArray {
    u32** tables; // +0x00
};

struct Db2RecordLayout {
    u64 pad00[4];
    u32* fieldOffsets; // +0x20
};

struct Db2Storage {
    u64 pad00;
    Db2RecordLayout* layout;    // +0x08
    Db2ColumnMeta* colMeta;     // +0x10
    u64 pad18[2];
    Db2PalletArray* pallet;     // +0x28
    u64 pad30[5];
    Db2CommonMap* commonMap;    // +0x58
    u64 pad60[28];
    Db2SectionRange* section;   // +0x140
};

struct Db2IndexIterVtbl {
    void* slots[5];
    const u8* (*getRecord)(void* ctx, const void* iter); // +0x28
    void* slot30;
    void (*next)(void* ctx, void* iter);                 // +0x38
};

struct Db2IndexIterCtx {
    Db2IndexIterVtbl* vtbl;
};

struct Db2IndexIter {
    u32 id;               // +0x00
    u32 pad04;
    u8* data;             // +0x08
    u64 size;             // +0x10
    std::int64_t capacityAndFlag;  // +0x18 (negative = inline)
    u8 inlineBuf[0x2000]; // +0x20
};

struct Db2IndexQuery {
    i32 curId;            // +0x00
    u32 targetKey;        // +0x04
    u8* data;             // +0x08
    u64 size;             // +0x10
    std::int64_t capacityAndFlag;  // +0x18
    u8 inlineBuf[0x2000]; // +0x20
    Db2IndexIterCtx* ctx; // +0x2020
    u32 keyCopy;          // +0x2028
};

struct Db2CommonFindResult {
    u64 pad00;
    Db2CommonEntry* entry; // +0x08
};

extern const u32 g_dbc_kind_table_14276fa30[]; // 0x14276FA30
extern const char g_dbc_gameworld_tag[];       // 0x1425E7A50
extern u8 g_db2_idx_142d16310[];               // 0x142D16310
extern Db2IndexIterCtx* g_db2_ctx_142d163a8;   // 0x142D163A8
extern u8 g_db2_sub_142d15580[];               // 0x142D15580

extern "C" u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern "C" void w91_db2_range_open_140700cf0(void* query, void* out); // 0x1407018F0
struct W93cDb2TableRuntime;
extern "C" W93cDb2TableRuntime* w93c_tbl_14084df40(); // 0x14084DF40
extern "C" Db2Storage* db2_get_store_b_14084a890(); // 0x14084A890
extern "C" u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" u32 w93c_q_item_a_1408ce9b0(const void* row); // 0x1408CE9B0
extern "C" bool dbc_is_valid_id_1405ab920(u32 id); // 0x1405AB920
extern "C" void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key); // 0x14022E4A0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

static inline u64 db2_murmur_fmix64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static inline u64 db2_read_bits(const u8* rec, u32 bitOffset, u32 bitWidth) {
    u32 byteOffset = bitOffset >> 3;
    u32 shiftRight = 64u - bitWidth;
    u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 word = *reinterpret_cast<const u64*>(rec + byteOffset);
    return (word << shiftLeft) >> shiftRight;
}

static inline const Db2CommonEntry* db2_common_lookup_inline(const Db2CommonMap* map, i32 key) {
    u64 cap = map->capacity;
    u64 mask = cap - 1;
    u64 idx = db2_murmur_fmix64(static_cast<u64>(static_cast<std::int64_t>(key))) & mask;
    u64 step = 0;
    Db2CommonEntry* entries = map->entries;
    for (;;) {
        i32 curKey = entries[idx].key;
        if (curKey == -2) {
            return entries + cap;
        }
        if ((map->hasTombstones == 0 || curKey != -3) && curKey == key) {
            return entries + idx;
        }
        ++step;
        idx = (idx + step) & mask;
    }
}

static inline bool db2_in_section(const Db2Storage* store, const u8* rec) {
    const Db2SectionRange* sec = store->section;
    if (!sec) {
        return false;
    }
    u64 span = static_cast<u64>(sec->recordCount * sec->recordSize);
    u64 delta = reinterpret_cast<u64>(rec) - sec->basePtr;
    return delta < span;
}

static u32 db2_read_field_u32_inline(Db2Storage* store, const u8* rec) {
    if (!db2_in_section(store, rec)) {
        u32 off = store->layout->fieldOffsets[0];
        return *reinterpret_cast<const u32*>(rec + off);
    }
    const Db2ColumnMeta* col = store->colMeta;
    switch (col->compression) {
        case 1:
            return static_cast<u32>(db2_read_bits(rec, col->bitOffset, col->bitWidth));
        case 2: {
            i32 id = static_cast<i32>(db2_get_bitfield_64(store, const_cast<u8*>(rec)));
            const Db2CommonMap* map = store->commonMap;
            const Db2CommonEntry* found = db2_common_lookup_inline(map, id);
            return (found != map->entries + map->capacity) ? found->value : col->bitOffset;
        }
        case 3: {
            u32 palIdx = static_cast<u32>(db2_read_bits(rec, col->bitOffset, col->bitWidth));
            return store->pallet->tables[0][palIdx];
        }
        case 5: {
            u32 signBit = 1u << (col->bitWidth - 1u);
            u32 raw = static_cast<u32>(db2_read_bits(rec, col->bitOffset, col->bitWidth));
            return (raw ^ signBit) - signBit;
        }
        default:
            return 0;
    }
}

static u16 db2_read_field_u16_hash(Db2Storage* store, const u8* rec) {
    if (!db2_in_section(store, rec)) {
        u32 off = store->layout->fieldOffsets[0];
        return *reinterpret_cast<const u16*>(rec + off);
    }
    const Db2ColumnMeta* col = store->colMeta;
    switch (col->compression) {
        case 1:
            return static_cast<u16>(db2_read_bits(rec, col->bitOffset, col->bitWidth));
        case 2: {
            i32 id = static_cast<i32>(db2_get_bitfield_64(store, const_cast<u8*>(rec)));
            const Db2CommonMap* map = store->commonMap;
            Db2CommonFindResult res{};
            w97aq_db2_find_14022d8a0(const_cast<Db2CommonMap*>(map), &res, &id);
            const Db2CommonEntry* end = map->entries + map->capacity;
            return (res.entry != end) ? static_cast<u16>(res.entry->value)
                                      : static_cast<u16>(col->bitOffset);
        }
        case 3: {
            u32 palIdx = static_cast<u32>(db2_read_bits(rec, col->bitOffset, col->bitWidth));
            return static_cast<u16>(store->pallet->tables[0][palIdx]);
        }
        case 5: {
            u16 signBit = static_cast<u16>(1u << (col->bitWidth - 1u));
            u16 raw = static_cast<u16>(db2_read_bits(rec, col->bitOffset, col->bitWidth));
            return static_cast<u16>((raw ^ signBit) - signBit);
        }
        default:
            return 0;
    }
}

static inline void db2_free_iter(Db2IndexIter* iter) {
    if (iter->capacityAndFlag >= 0) {
        w57a_SMemFree(iter->data, g_dbc_gameworld_tag, 0xFF);
        iter->data = nullptr;
    }
}

static inline void db2_free_query(Db2IndexQuery* query) {
    if (query->capacityAndFlag >= 0) {
        w57a_SMemFree(query->data, g_dbc_gameworld_tag, 0xFF);
        query->data = nullptr;
    }
}

// 0x1408D03A0 (3,410B) — Find first valid DB2 record matching target kind (with fallback kind 0x400)
bool DbcLookupRecordByKind(u32 key, i32 kindIdx, u32* outId) {
    u32 targetKind = g_dbc_kind_table_14276fa30[kindIdx];
    if (w91b_db2_fk_count_140863810(g_db2_idx_142d16310, key) == 0) {
        return false;
    }

    Db2IndexQuery query{};
    query.curId = -1;
    query.targetKey = key;
    query.data = query.inlineBuf;
    query.size = 0;
    query.capacityAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
    query.ctx = g_db2_ctx_142d163a8;
    query.keyCopy = key;

    Db2IndexIter iter{};
    w91_db2_range_open_140700cf0(&query, &iter);

    while (static_cast<i32>(iter.id) != -1) {
        const u8* rec = query.ctx->vtbl->getRecord(query.ctx, &iter);
        u32 fk = db2_read_field_u32_inline(reinterpret_cast<Db2Storage*>(w93c_tbl_14084df40()), rec);
        char foundFlag = 0;
        const u8* sub = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_db2_sub_142d15580, fk, 0, &foundFlag));
        if (sub && db2_read_field_u16_hash(db2_get_store_b_14084a890(), sub) == targetKind) {
            u32 recId = w93c_q_item_a_1408ce9b0(rec);
            if (dbc_is_valid_id_1405ab920(recId)) {
                *outId = recId;
                db2_free_iter(&iter);
                db2_free_query(&query);
                return true;
            }
        }
        query.ctx->vtbl->next(query.ctx, &iter);
    }

    db2_free_iter(&iter);
    db2_free_query(&query);

    if (kindIdx != 1) {
        return false;
    }

    Db2IndexQuery fallbackQuery{};
    fallbackQuery.curId = -1;
    fallbackQuery.targetKey = key;
    fallbackQuery.data = fallbackQuery.inlineBuf;
    fallbackQuery.size = 0;
    fallbackQuery.capacityAndFlag = static_cast<std::int64_t>(0x8000000000000400ULL);
    fallbackQuery.ctx = g_db2_ctx_142d163a8;
    fallbackQuery.keyCopy = key;

    Db2IndexIter fallbackIter{};
    w91_db2_range_open_140700cf0(&fallbackQuery, &fallbackIter);

    while (static_cast<i32>(fallbackIter.id) != -1) {
        const u8* rec = fallbackQuery.ctx->vtbl->getRecord(fallbackQuery.ctx, &fallbackIter);
        u32 fk = db2_read_field_u32_inline(reinterpret_cast<Db2Storage*>(w93c_tbl_14084df40()), rec);
        char foundFlag = 0;
        const u8* sub = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_db2_sub_142d15580, fk, 0, &foundFlag));
        if (sub && db2_read_field_u16_hash(db2_get_store_b_14084a890(), sub) == 0x400u) {
            u32 fkCheck = db2_read_field_u32_inline(reinterpret_cast<Db2Storage*>(w93c_tbl_14084df40()), rec);
            if (dbc_is_valid_id_1405ab920(fkCheck)) {
                *outId = w93c_q_item_a_1408ce9b0(rec);
                db2_free_iter(&fallbackIter);
                db2_free_query(&fallbackQuery);
                return true;
            }
        }
        fallbackQuery.ctx->vtbl->next(fallbackQuery.ctx, &fallbackIter);
    }

    db2_free_iter(&fallbackIter);
    db2_free_query(&fallbackQuery);
    return false;
}

} // namespace wow
