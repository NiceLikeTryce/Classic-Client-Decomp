// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1409A9ECC (1,973B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;
using i16 = std::int16_t;
using i8 = std::int8_t;

struct ZoneColMeta {
    u8 pad00[0x08];
    u32 compression; // +0x08
    u32 bitOffset;   // +0x0C
    u32 bitWidth;    // +0x10
};

struct ZoneCommonEntry {
    i32 key;
    u32 value;
};

struct ZoneCommonMap {
    u64 capacity;
    const ZoneCommonEntry* entries;
    u64 pad10;
    u64 hasTombstones;
};

struct ZonePaletteTable {
    const u32* values;
};

struct ZoneLayoutHdr {
    u8 pad00[0x20];
    const u32* offsets;
};

struct ZoneSectionHdr {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct ZoneDb2Meta {
    u8 pad00[0x08];
    const ZoneLayoutHdr* layout;    // +0x08
    const ZoneColMeta* cols;        // +0x10
    u8 pad18[0x10];
    const ZonePaletteTable* palette;// +0x28
    u8 pad30[0x28];
    const ZoneCommonMap* common;    // +0x58
    u8 pad60[0xE0];
    const ZoneSectionHdr* section;  // +0x140
};

struct ZoneRangeQuery {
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

struct ZoneHierarchyCtx {
    u8 pad00[0x118];
    u16 baseLevel; // +0x118
};

struct Db2RangeQuery {
    u8 opaque[1];
};

struct Db2RangeResult {
    u8 opaque[1];
};

} // namespace wow

extern "C" {
void w57a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key); // 0x14022E4A0
void db2_range_copy_140238650(const wow::Db2RangeQuery* src, wow::Db2RangeResult* dst); // 0x140239250
wow::u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
void* w90_spell_get_record_1408644b0(void* tbl, wow::u32 id, wow::u64 zero, char* out); // 0x1408644B0
wow::ZoneDb2Meta* db2_zone_meta_a_14079fa60(); // 0x14079FA60
wow::ZoneDb2Meta* db2_zone_meta_b_140751640(); // 0x140751640
const void* db2_zone_upgrade_find_1408069d0(wow::u32 delta); // 0x1408069D0
wow::u16 db2_zone_tier_min_1409a6b90(const void* rec); // 0x1409A6B90
wow::u16 db2_zone_tier_mid_1409a6f30(const void* rec); // 0x1409A6F30
wow::u16 db2_zone_tier_ref_1409a70f0(const void* rec); // 0x1409A70F0
wow::u16 db2_zone_level_1409a7a40(const void* rec); // 0x1409A7A40
wow::u32 db2_zone_upgrade_id_1409a7c00(const void* rec); // 0x1409A7C00
wow::u32 db2_zone_reward_id_1409a84f0(const void* rec); // 0x1409A84F0
void db2_collect_zone_entries_1409a9360(wow::u32* outArr, wow::u32 entry, wow::u32* count, wow::u32* bestId); // 0x1409A9360
}

namespace wow {

static u32 zone_read_bits(const u8* rec, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 w = *reinterpret_cast<const u64*>(rec + (bitOff >> 3));
    return static_cast<u32>((w << (shift - (bitOff & 7U))) >> shift);
}

static u16 zone_read_u16_col(ZoneDb2Meta* meta, const u8* rec) {
    const ZoneSectionHdr* sec = meta->section;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const ZoneColMeta* col = meta->cols;
        switch (col->compression) {
        case 1:
            return static_cast<u16>(zone_read_bits(rec, col->bitOffset, col->bitWidth));
        case 2: {
            const i32 key = static_cast<i32>(db2_get_bitfield_64(meta, rec));
            u64 h = static_cast<u64>(static_cast<i64>(key));
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDULL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            const ZoneCommonMap* map = meta->common;
            const u64 mask = map->capacity - 1;
            u64 slot = h & mask;
            u64 step = 0;
            while (map->entries[slot].key != -2) {
                if (!(map->hasTombstones && map->entries[slot].key == -3) && map->entries[slot].key == key) {
                    return static_cast<u16>(map->entries[slot].value);
                }
                ++step;
                slot = (slot + step) & mask;
            }
            return static_cast<u16>(col->bitOffset);
        }
        case 3:
            return static_cast<u16>(meta->palette->values[zone_read_bits(rec, col->bitOffset, col->bitWidth)]);
        case 5: {
            const u16 sign = static_cast<u16>(1U << (col->bitWidth - 1));
            const u16 raw = static_cast<u16>(zone_read_bits(rec, col->bitOffset, col->bitWidth));
            return static_cast<u16>((raw ^ sign) - sign);
        }
        default:
            return 0;
        }
    }
    return *reinterpret_cast<const u16*>(rec + meta->layout->offsets[0]);
}

static u8 zone_read_tier_byte(ZoneDb2Meta* meta, const u8* rec) {
    const ZoneSectionHdr* sec = meta->section;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const ZoneColMeta* col = &meta->cols[2];
        switch (col->compression) {
        case 1:
            return static_cast<u8>(zone_read_bits(rec, col->bitOffset, col->bitWidth));
        case 2: {
            i32 key = static_cast<i32>(db2_get_bitfield_64(meta, rec));
            struct MapFindOut { u64 idx; const ZoneCommonEntry* entry; } out = {};
            const ZoneCommonMap* map = &meta->common[1];
            w97aq_db2_find_14022d8a0(const_cast<ZoneCommonMap*>(map), &out, &key);
            if (out.entry == map->entries + map->capacity) return static_cast<u8>(col->bitOffset);
            return static_cast<u8>(out.entry->value);
        }
        case 3:
            return static_cast<u8>(meta->palette->values[zone_read_bits(rec, col->bitOffset, col->bitWidth)]);
        case 5: {
            const u8 sign = static_cast<u8>(1U << (col->bitWidth - 1));
            const u8 raw = static_cast<u8>(zone_read_bits(rec, col->bitOffset, col->bitWidth));
            return static_cast<u8>((raw ^ sign) - sign);
        }
        default:
            return 0;
        }
    }
    return rec[meta->layout->offsets[1]];
}

// 0x1409A9ECC (1973B) - Collect zone hierarchy, upgrade, and tier reward IDs
void DbcBuildZoneRewardList(u32* outIds, const ZoneHierarchyCtx* ctx, u32 zoneId) {
    static u8 sZoneTierDb[8] = {};
    static u8 sTierMetaDb[8] = {};
    for (int i = 0; i < 16; ++i) outIds[i] = 0;
    outIds[0] = zoneId;
    outIds[1] = 0xD4FU;
    u32 count = 2;
    u32 bestId = 0;

    ZoneRangeQuery q = {};
    q.cur = -1;
    q.key = zoneId;
    q.data = q.inlineBuf;
    q.capAndFlag = 0x8000000000000400ULL;
    q.dbKey = zoneId;

    ZoneRangeQuery res = {};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&res));

    using IterFn = const u8*(*)(void*, void*);
    while (res.cur != -1 && res.dbHandle) {
        const auto* vt = *static_cast<IterFn* const*>(res.dbHandle);
        const u8* rec = vt[5](res.dbHandle, &res);
        const u16 entry = zone_read_u16_col(db2_zone_meta_a_14079fa60(), rec);
        db2_collect_zone_entries_1409a9360(outIds, entry, &count, &bestId);
        vt[7](res.dbHandle, &res);
    }

    if (static_cast<i64>(res.capAndFlag) >= 0 && res.data) w57a_SMemFree(res.data, "DBCTypes.h", 0xFF);
    if (static_cast<i64>(q.capAndFlag) >= 0 && q.data) w57a_SMemFree(q.data, "DBCTypes.h", 0xFF);

    char aux = 0;
    const void* bestRec = w90_spell_get_record_1408644b0(sZoneTierDb, bestId, 0, &aux);
    if (!bestRec) return;
    const u16 lvl = db2_zone_level_1409a7a40(bestRec);
    if (lvl == 0) return;

    const void* upgRec = db2_zone_upgrade_find_1408069d0(static_cast<u32>(lvl) - ctx->baseLevel);
    if (upgRec && count < 0x11U) {
        outIds[count++] = db2_zone_upgrade_id_1409a7c00(static_cast<const u8*>(upgRec) + 2);
    }

    const u16 tierRef = db2_zone_tier_ref_1409a70f0(bestRec);
    const void* tierRec = w90_spell_get_record_1408644b0(sTierMetaDb, tierRef, 0, &aux);
    if (!tierRec) return;

    u8 requiredTier = 2;
    if (static_cast<i32>(db2_zone_level_1409a7a40(bestRec)) >= static_cast<i16>(db2_zone_tier_min_1409a6b90(tierRec))) {
        requiredTier = 4;
    } else if (static_cast<i32>(db2_zone_level_1409a7a40(bestRec)) >= static_cast<i16>(db2_zone_tier_mid_1409a6f30(tierRec))) {
        requiredTier = 3;
    }

    ZoneRangeQuery q2 = {};
    q2.cur = -1;
    q2.key = tierRef;
    q2.data = q2.inlineBuf;
    q2.capAndFlag = 0x8000000000000400ULL;
    q2.dbKey = tierRef;

    ZoneRangeQuery res2 = {};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q2), reinterpret_cast<Db2RangeResult*>(&res2));

    u32 rewardId = 0;
    while (res2.cur != -1 && res2.dbHandle) {
        const auto* vt = *static_cast<IterFn* const*>(res2.dbHandle);
        const u8* rec = vt[5](res2.dbHandle, &res2);
        const u8 recTier = zone_read_tier_byte(db2_zone_meta_b_140751640(), rec);
        if (requiredTier >= static_cast<i8>(recTier)) {
            rewardId = db2_zone_reward_id_1409a84f0(rec);
        }
        vt[7](res2.dbHandle, &res2);
    }

    if (static_cast<i64>(res2.capAndFlag) >= 0 && res2.data) w57a_SMemFree(res2.data, "DBCTypes.h", 0xFF);
    if (static_cast<i64>(q2.capAndFlag) >= 0 && q2.data) w57a_SMemFree(q2.data, "DBCTypes.h", 0xFF);

    if (rewardId != 0 && count < 0x11U) {
        outIds[count] = rewardId;
    }
}

} // namespace wow
