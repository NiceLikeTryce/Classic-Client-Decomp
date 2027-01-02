// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x14110C68D (2,030B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct FilterColMeta {
    u8 pad00[0x08];
    u32 compression; // +0x08
    u32 bitOffset;   // +0x0C
    u32 bitWidth;    // +0x10
};

struct FilterCommonEntry {
    i32 key;
    u32 value;
};

struct FilterCommonMap {
    u64 capacity;
    const FilterCommonEntry* entries;
    u64 pad10;
    u64 hasTombstones;
};

struct FilterPalette {
    const u32* const* tables;
};

struct FilterLayoutHdr {
    u8 pad00[0x20];
    const u32* offsets;
};

struct FilterSectionHdr {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct FilterDb2Meta {
    u8 pad00[0x08];
    const FilterLayoutHdr* layout;  // +0x08
    const FilterColMeta* cols;      // +0x10
    u8 pad18[0x10];
    const FilterPalette* palette;   // +0x28
    u8 pad30[0x28];
    const FilterCommonMap* common;  // +0x58
    u8 pad60[0xE0];
    const FilterSectionHdr* section;// +0x140
};

struct FilterOutEntry {
    u32 categoryId; // +0x00
    u32 pad04;
    const void* srcRec; // +0x08
    const void* refRec; // +0x10
    u64 matchLo;        // +0x18
    u64 matchHi;        // +0x20
};

struct FilterCatList {
    u8 pad00[0x14];
    u8 count; // +0x14
};

struct FilterCollector {
    u64 pad00;
    FilterOutEntry* items; // +0x08
    u64 size;              // +0x10
    u64 capAndFlag;        // +0x18
    u8 pad20[0x500];
    const FilterCatList* catList; // +0x520
    u8 pad528[0x08];
    u8 matcherA[0x10];     // +0x530
    u8 matcherB[0x10];     // +0x540
    u8 useMatcher;         // +0x550
};

struct FilterCatSlot {
    u32 categoryId;
    u32 pad04;
    u32 mask;
};

struct FilterRangeBuf {
    i32 cur;
    u32 key;
    u32* data;
    u64 size;
    u64 capAndFlag;
    u32 inlineBuf[1024];
    void* dbHandle;
    u32 dbKey;
    u32 pad;
};

struct Db2RangeQuery {
    u8 opaque[1];
};

struct Db2RangeResult {
    u8 opaque[1];
};

} // namespace wow

extern "C" {
void* w57a_AllocTagged(wow::u64 sz, wow::u32 tag, const char* file, wow::u32 hash, wow::i32 line, wow::u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
void db2_range_copy_140238650(const wow::Db2RangeQuery* src, wow::Db2RangeResult* dst); // 0x140239250
wow::u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
void* w90_spell_get_record_1408644b0(void* tbl, wow::u32 id, wow::u64 zero, char* out); // 0x1408644B0
wow::FilterDb2Meta* w93b_tbl_140844fe0(); // 0x140844FE0
wow::u8 w93a_sv_match2_1410f1530(const void* a, const void* b, void* c); // 0x1410F1530
wow::u32 db2_w5_cu32_1410f84c0(const void* rec); // 0x1410F84C0
void db2_eval_match_key_1410fad10(wow::u64 out[2], const void* a, const void* b, wow::u32 key, wow::u8 flag); // 0x1410FAD10
}

namespace wow {

static constexpr u64 kFilterCapMask = 0x7FFFFFFFFFFFFFFFULL;

static u32 flt_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    for (const char* p = s; *p; ++p) h = (static_cast<unsigned char>(*p) ^ h) * 0x01000193U;
    return h;
}

static u32 flt_read_bits(const void* row, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 w = *reinterpret_cast<const u64*>(static_cast<const u8*>(row) + (bitOff >> 3));
    return static_cast<u32>((w << (shift - (bitOff & 7U))) >> shift);
}

static u32 flt_read_col(FilterDb2Meta* meta, const u8* rec, u32 colIdx, u32 mapIdx, u32 palIdx, u32 layoutIdx) {
    const FilterSectionHdr* sec = meta->section;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const FilterColMeta* col = &meta->cols[colIdx];
        switch (col->compression) {
        case 1:
            return flt_read_bits(rec, col->bitOffset, col->bitWidth);
        case 2: {
            const i32 key = static_cast<i32>(db2_get_bitfield_64(meta, rec));
            u64 h = static_cast<u64>(static_cast<i64>(key));
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDULL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            const FilterCommonMap* map = &meta->common[mapIdx];
            const u64 mask = map->capacity - 1;
            u64 slot = h & mask;
            u64 step = 0;
            while (map->entries[slot].key != -2) {
                if (!(map->hasTombstones && map->entries[slot].key == -3) && map->entries[slot].key == key) {
                    return map->entries[slot].value;
                }
                ++step;
                slot = (slot + step) & mask;
            }
            return col->bitOffset;
        }
        case 3:
            return meta->palette->tables[palIdx][flt_read_bits(rec, col->bitOffset, col->bitWidth)];
        case 5: {
            const u32 sign = 1U << (col->bitWidth - 1);
            return (flt_read_bits(rec, col->bitOffset, col->bitWidth) ^ sign) - sign;
        }
        default:
            return 0;
        }
    }
    return *reinterpret_cast<const u32*>(rec + meta->layout->offsets[layoutIdx]);
}

static void flt_push_entry(FilterCollector* out, const FilterOutEntry& entry) {
    const u64 cap = out->capAndFlag & kFilterCapMask;
    if (out->size == cap) {
        const u64 grow = cap / 2;
        const u64 newCap = cap + (grow > 0 ? grow : 1);
        auto* buf = static_cast<FilterOutEntry*>(
            w57a_AllocTagged(newCap * sizeof(FilterOutEntry), 0x0B, "DBCTypes.h", flt_fnv1a("DBCTypes.h"), -6, 0));
        for (u64 i = 0; i < out->size; ++i) buf[i] = out->items[i];
        if ((out->capAndFlag & (1ULL << 63)) == 0 && out->items) {
            w57a_SMemFree(out->items, "DBCTypes.h", -6);
        }
        out->items = buf;
        out->capAndFlag = newCap;
    }
    out->items[out->size++] = entry;
}

// 0x14110C68D (2030B) - Gather matching DB2 category records using bitmask and matcher
void DbcCollectFilteredCategoryEntries(FilterCollector* out, const FilterCatSlot* slots, u32 filterMask) {
    static u8 sRefDb[8] = {};
    u32 idx = 0;
    while (idx < out->catList->count) {
        if ((slots[idx].mask & filterMask) != 0) {
            const u32 catId = slots[idx].categoryId;
            FilterRangeBuf q = {};
            q.cur = -1;
            q.key = catId;
            q.data = q.inlineBuf;
            q.capAndFlag = 0x8000000000000400ULL;
            q.dbKey = catId;

            FilterRangeBuf res = {};
            db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&res));

            using IterFn = const u8*(*)(void*, void*);
            while (res.cur != -1 && res.dbHandle) {
                const auto* vt = *static_cast<IterFn* const*>(res.dbHandle);
                const u8* rec = vt[5](res.dbHandle, &res);
                FilterDb2Meta* meta = w93b_tbl_140844fe0();
                const u32 bitIdx = flt_read_col(meta, rec, 0, 0, 0, 0);
                if ((filterMask & (1U << (bitIdx & 31U))) != 0) {
                    const u32 refId = flt_read_col(meta, rec, 7, 4, 21, 7);
                    char refFlag = 0;
                    void* refRec = w90_spell_get_record_1408644b0(sRefDb, refId, 0, &refFlag);
                    if (refRec) {
                        u64 matchKey[2] = {};
                        bool keep = true;
                        if (out->useMatcher) {
                            if (!w93a_sv_match2_1410f1530(out->matcherA, out->matcherB, refRec)) {
                                keep = false;
                            } else {
                                const u32 keyVal = db2_w5_cu32_1410f84c0(rec);
                                db2_eval_match_key_1410fad10(matchKey, out->matcherA, out->matcherB, keyVal, static_cast<u8>(refFlag));
                                if ((matchKey[1] >> 58) == 0) keep = false;
                            }
                        }
                        if (keep) {
                            FilterOutEntry e = { catId, 0, rec, refRec, matchKey[0], matchKey[1] };
                            flt_push_entry(out, e);
                        }
                    }
                }
                vt[7](res.dbHandle, &res);
            }
            if (static_cast<i64>(res.capAndFlag) >= 0 && res.data) w57a_SMemFree(res.data, "DBCTypes.h", 0xFF);
            if (static_cast<i64>(q.capAndFlag) >= 0 && q.data) w57a_SMemFree(q.data, "DBCTypes.h", 0xFF);
        }
        ++idx;
    }
}

} // namespace wow
