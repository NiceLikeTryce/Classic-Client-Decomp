// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x140236A10 (2,782B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

struct SlotColMeta {
    u8 pad00[0x08];
    u32 compression; // +0x08
    u32 bitOffset;   // +0x0C
    u32 bitWidth;    // +0x10
};

struct SlotCommonEntry {
    i32 key;
    u32 value;
};

struct SlotCommonMap {
    u64 capacity;
    const SlotCommonEntry* entries;
    u64 pad10;
    u64 hasTombstones;
};

struct SlotPalette {
    const u32* const* tables;
};

struct SlotLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct SlotSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct SlotDb2Meta {
    u8 pad00[0x08];
    const SlotLayout* layout;    // +0x08
    const SlotColMeta* cols;     // +0x10
    u8 pad18[0x10];
    const SlotPalette* palette;  // +0x28
    u8 pad30[0x28];
    const SlotCommonMap* common; // +0x58
    u8 pad60[0xE0];
    const SlotSection* section;  // +0x140
};

struct SlotBucket {
    u32 count;     // +0x00
    u32 pad04;
    void* entries; // +0x08
    u32 cap;       // +0x10
    u32 pad14;
    u32 growHint;  // +0x18
    u32 pad1C;
};

struct SlotBucketArray {
    u32 count;           // +0x00
    u32 pad04;
    SlotBucket* buckets; // +0x08
    u32 capacity;        // +0x10
    u32 pad14;
    u32 alignGran;       // +0x18
};

struct SlotSourceDb {
    u8 pad00[0x98];
    void* tableHandle; // +0x98
};

struct SlotRangeBuf {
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
void w57a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
void db2_range_copy_140238650(const wow::Db2RangeQuery* src, wow::Db2RangeResult* dst); // 0x140239250
wow::u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
wow::u32 db2_slot_group_id_1402307b0(const void* rec); // 0x1402307B0
void db2_slot_array_reserve_140237b70(wow::SlotBucketArray* arr, wow::u32 newCap, const char* tag); // 0x140237B70
wow::SlotDb2Meta* db2_slot_meta_1407177c0(); // 0x1407177C0
}

namespace wow {

static u32 slot_read_bits(const u8* rec, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 w = *reinterpret_cast<const u64*>(rec + (bitOff >> 3));
    return static_cast<u32>((w << (shift - (bitOff & 7U))) >> shift);
}

static u64 slot_murmur3(std::int64_t key) {
    u64 k = static_cast<u64>(key);
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static u16 slot_read_u16(SlotDb2Meta* meta, const u8* row, u32 colIdx, u32 mapIdx, u32 palIdx, u32 layoutIdx) {
    const SlotSection* sec = meta->section;
    const u8* fieldBase = row + 0x0C;
    if (sec && (reinterpret_cast<u64>(row) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const SlotColMeta* col = &meta->cols[colIdx];
        switch (col->compression) {
        case 1:
            return static_cast<u16>(slot_read_bits(fieldBase, col->bitOffset, col->bitWidth));
        case 2: {
            const i32 key = static_cast<i32>(db2_get_bitfield_64(meta, row));
            const SlotCommonMap* map = &meta->common[mapIdx];
            const u64 mask = map->capacity - 1;
            u64 slot = slot_murmur3(key) & mask;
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
            return static_cast<u16>(meta->palette->tables[palIdx][slot_read_bits(fieldBase, col->bitOffset, col->bitWidth)]);
        case 5: {
            const u16 sign = static_cast<u16>(1U << (col->bitWidth - 1));
            const u16 v = static_cast<u16>(slot_read_bits(fieldBase, col->bitOffset, col->bitWidth));
            return static_cast<u16>((v ^ sign) - sign);
        }
        default:
            return 0;
        }
    }
    return *reinterpret_cast<const u16*>(row + meta->layout->offsets[layoutIdx]);
}

static u8 slot_read_flag_u8(SlotDb2Meta* meta, const u8* row) {
    const SlotSection* sec = meta->section;
    const u8* fieldBase = row + 0x0C;
    if (sec && (reinterpret_cast<u64>(row) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const SlotColMeta* col = &meta->cols[5];
        switch (col->compression) {
        case 1:
            return static_cast<u8>(slot_read_bits(fieldBase, col->bitOffset, col->bitWidth));
        case 2: {
            const i32 key = static_cast<i32>(db2_get_bitfield_64(meta, row));
            const SlotCommonMap* map = &meta->common[2];
            const u64 mask = map->capacity - 1;
            u64 slot = slot_murmur3(key) & mask;
            u64 step = 0;
            while (map->entries[slot].key != -2) {
                if (!(map->hasTombstones && map->entries[slot].key == -3) && map->entries[slot].key == key) {
                    return static_cast<u8>(map->entries[slot].value);
                }
                ++step;
                slot = (slot + step) & mask;
            }
            return static_cast<u8>(col->bitOffset);
        }
        case 3:
            return static_cast<u8>(meta->palette->tables[15][slot_read_bits(fieldBase, col->bitOffset, col->bitWidth)]);
        case 5: {
            const u8 sign = static_cast<u8>(1U << (col->bitWidth - 1));
            const u8 v = static_cast<u8>(slot_read_bits(fieldBase, col->bitOffset, col->bitWidth));
            return static_cast<u8>((v ^ sign) - sign);
        }
        default:
            return 0;
        }
    }
    return row[meta->layout->offsets[5]];
}

// 0x140236A10 (2782B) - Resize and populate DB2 slot bucket array with deduped rows
void DbcBuildSlotBuckets(SlotBucketArray* arr, const SlotSourceDb* srcDb, u32 slotCount) {
    if (slotCount > arr->count) {
        if (slotCount > arr->capacity) {
            u32 gran = arr->alignGran;
            if (gran == 0) {
                if (slotCount < 8) {
                    gran = slotCount;
                    if ((slotCount & (slotCount - 1)) != 0) {
                        u32 p = slotCount;
                        while ((p & (p - 1)) != 0) {
                            gran = p;
                            p &= p - 1;
                        }
                    }
                    if (gran < 1) gran = 1;
                } else {
                    arr->alignGran = 8;
                    gran = 8;
                }
            }
            const u32 rem = slotCount % gran;
            const u32 aligned = rem ? (slotCount + (gran - rem)) : slotCount;
            db2_slot_array_reserve_140237b70(arr, aligned, "DBCTypes.h");
        }
        for (u32 i = arr->count; i < slotCount; ++i) {
            arr->buckets[i].count = 0;
            arr->buckets[i].entries = nullptr;
            arr->buckets[i].cap = 0;
            arr->buckets[i].growHint = 0;
        }
    } else if (slotCount < arr->count) {
        for (u32 i = slotCount; i < arr->count; ++i) {
            if (arr->buckets[i].entries) {
                w57a_SMemFree(arr->buckets[i].entries, "DBCTypes.h", -2);
            }
            arr->buckets[i].count = 0;
            arr->buckets[i].entries = nullptr;
            arr->buckets[i].cap = 0;
        }
    }
    arr->count = slotCount;

    for (u32 idx = 0; idx < slotCount; ++idx) {
        SlotRangeBuf q = {};
        q.cur = -1;
        q.key = idx;
        q.data = q.inlineBuf;
        q.capAndFlag = 0x8000000000000400ULL;
        q.dbKey = idx;

        SlotRangeBuf res = {};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&res));

        const u8* bestRow = nullptr;
        u32 bestGroup = 0;
        using IterFn = const u8*(*)(void*, void*);
        while (res.cur != -1 && res.dbHandle) {
            const auto* vt = *static_cast<IterFn* const*>(res.dbHandle);
            const u8* row = vt[5](res.dbHandle, &res);
            SlotDb2Meta* meta = db2_slot_meta_1407177c0();
            if (!bestRow) {
                bestRow = row;
                bestGroup = db2_slot_group_id_1402307b0(row + 0x0C);
            } else {
                const u16 bestPri = slot_read_u16(meta, bestRow, 2, 1, 6, 2);
                const u16 curPri = slot_read_u16(meta, row, 2, 1, 6, 2);
                bool replace = (curPri < bestPri);
                if (!replace && curPri == bestPri) {
                    const u8 bestFlag = slot_read_flag_u8(meta, bestRow);
                    if ((bestFlag & 1U) == 0) {
                        const u16 bestOrder = slot_read_u16(meta, bestRow, 4, 2, 12, 4);
                        const u16 curOrder = slot_read_u16(meta, row, 4, 2, 12, 4);
                        replace = (curOrder < bestOrder);
                    }
                }
                if (replace) {
                    bestRow = row;
                    bestGroup = db2_slot_group_id_1402307b0(row + 0x0C);
                }
            }
            vt[7](res.dbHandle, &res);
        }
        if (static_cast<std::int64_t>(res.capAndFlag) >= 0 && res.data) w57a_SMemFree(res.data, "DBCTypes.h", 0xFF);
        if (static_cast<std::int64_t>(q.capAndFlag) >= 0 && q.data) w57a_SMemFree(q.data, "DBCTypes.h", 0xFF);
        (void)bestGroup;
        (void)srcDb;
    }
}

} // namespace wow
