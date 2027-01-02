// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x14164C110 (1,869B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct Db2QuestColMeta {
    u8 pad00[0x08];
    u32 compression; // +0x08
    u32 bitOffset;   // +0x0C
    u32 bitWidth;    // +0x10
};

struct Db2QuestCommonEntry {
    i32 key;
    u32 value;
};

struct Db2QuestCommonMap {
    u64 capacity;                    // +0x00
    const Db2QuestCommonEntry* data; // +0x08
    u64 pad10;
    u64 hasTombstones;               // +0x18
};

struct Db2QuestPalette {
    const u32* values; // +0x00
};

struct Db2QuestLayoutHdr {
    u8 pad00[0x20];
    const u32* offsets; // +0x20
};

struct Db2QuestSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct Db2QuestTableMeta {
    u8 pad00[0x08];
    const Db2QuestLayoutHdr* layout; // +0x08
    const Db2QuestColMeta* cols;     // +0x10
    u8 pad18[0x10];
    const Db2QuestPalette* palette;  // +0x28
    u8 pad30[0x28];
    const Db2QuestCommonMap* common; // +0x58
    u8 pad60[0xE0];
    const Db2QuestSection* section;  // +0x140
};

struct Db2QuestRangeQuery {
    i32 sentinel;
    u32 key;
    u32* data;
    u64 size;
    u64 capAndFlag;
    u32 inlineBuf[1024];
    void* dbHandle;
    u32 dbKey;
    u32 pad;
};

struct Db2QuestRangeResult {
    i32 cur;
    i32 pad04;
    u32* data;
    u64 size;
    u64 capAndFlag;
    u32 inlineBuf[1024];
    u8 pad1020[0x10];
    void* iterPtr;
};

struct Db2QuestObjArray {
    u64 pad00;
    void** items;
};

struct Db2QuestGlobalEntry {
    u32 kind;
    u32 id;
};

struct Db2QuestUnitObj {
    u8 pad00[0x08];
    u64 guidHi;          // +0x08
    const void* desc;    // +0x10
    u8 pad18[0x170];
    const u64* ownerPtr; // +0x188
    u8 pad190[0x16C8];
    void* activePtr;     // +0x1858
};

struct Db2QuestDescId {
    u8 pad00[0x10];
    u32 entryId; // +0x10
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
wow::Db2QuestTableMeta* db2_quest_meta_1408346a0(); // 0x1408346A0
std::uint8_t w98a_db_has_1408864c0(void* db, std::uint32_t id); // 0x1408870C0
wow::u32 w42c_SpellGetCategory(const void* rec); // 0x1410B9060
std::uint8_t* w97y_quest_objs_141106be0(std::uint32_t questId, std::uint32_t* outCount); // 0x1411077E0
std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
bool db2_is_quest_target_141656460(wow::u32 id); // 0x141656460
bool db2_is_quest_primary_141656870(wow::u32 id); // 0x141656870
bool db2_is_item_eligible_142525970(wow::u32 id); // 0x142525970
}

namespace wow {

static u64 quest_murmur3_mix(i64 key) {
    u64 k = static_cast<u64>(key);
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static u32 quest_read_bits(const void* row, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 word = *reinterpret_cast<const u64*>(static_cast<const u8*>(row) + (bitOff >> 3));
    return static_cast<u32>((word << (shift - (bitOff & 7U))) >> shift);
}

static u32 quest_read_col_u32(Db2QuestTableMeta* meta, const u8* rec) {
    const Db2QuestSection* sec = meta->section;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const Db2QuestColMeta* col = meta->cols;
        switch (col->compression) {
        case 1:
            return quest_read_bits(rec, col->bitOffset, col->bitWidth);
        case 2: {
            const i64 key = static_cast<i64>(static_cast<i32>(db2_get_bitfield_64(meta, rec)));
            const Db2QuestCommonMap* map = meta->common;
            const u64 mask = map->capacity - 1;
            u64 slot = quest_murmur3_mix(key) & mask;
            u64 step = 0;
            while (map->data[slot].key != -2) {
                if (!(map->hasTombstones && map->data[slot].key == -3) && map->data[slot].key == static_cast<i32>(key)) {
                    return map->data[slot].value;
                }
                ++step;
                slot = (slot + step) & mask;
            }
            return col->bitOffset;
        }
        case 3:
            return meta->palette->values[quest_read_bits(rec, col->bitOffset, col->bitWidth)];
        case 5: {
            const u32 signBit = 1U << (col->bitWidth - 1);
            return (quest_read_bits(rec, col->bitOffset, col->bitWidth) ^ signBit) - signBit;
        }
        default:
            return 0;
        }
    }
    return *reinterpret_cast<const u32*>(rec + meta->layout->offsets[0]);
}

static void quest_free_range_buf(u32* ptr, u64 capAndFlag) {
    if (static_cast<i64>(capAndFlag) >= 0 && ptr) {
        w57a_SMemFree(ptr, "DBCTypes.h", 0xFF);
    }
}

// 0x14164C110 (1869B) - Check if unit/target GUID satisfies quest objective or item filter
bool DbcCheckQuestTargetMatch(u32 targetId, const Db2QuestUnitObj* targetGuid) {
    static u8 sQuestDb[8] = {};
    static u32 sGlobalCount = 0;
    static Db2QuestGlobalEntry** sGlobalItems = nullptr;
    static u32 sDirectCount = 0;
    static u32* sDirectIds = nullptr;

    if (db2_is_quest_primary_141656870(targetId) || db2_is_quest_target_141656460(targetId)) {
        if (!w98a_db_has_1408864c0(sQuestDb, targetId)) return false;
        u32 objCount = 0;
        auto* arr = reinterpret_cast<Db2QuestObjArray*>(w97y_quest_objs_141106be0(targetId, &objCount));
        for (u32 i = 0; i < objCount; ++i) {
            if (arr->items[i] && db2_is_item_eligible_142525970(w42c_SpellGetCategory(arr->items[i]))) {
                return true;
            }
        }
    }

    Db2QuestRangeQuery q = {};
    q.sentinel = -1;
    q.key = targetId;
    q.data = q.inlineBuf;
    q.capAndFlag = 0x8000000000000400ULL;
    q.dbKey = targetId;

    Db2QuestRangeResult res = {};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&res));

    bool matched = false;
    using IterFn = const u8*(*)(void*, void*);
    while (res.cur != -1 && res.iterPtr) {
        const auto* vt = *static_cast<IterFn* const*>(res.iterPtr);
        const u8* rec = vt[5](res.iterPtr, &res);
        Db2QuestTableMeta* meta = db2_quest_meta_1408346a0();
        const u32 colA = quest_read_col_u32(meta, rec);
        if (db2_is_quest_primary_141656870(colA)) {
            matched = true;
            break;
        }
        const u32 colB = quest_read_col_u32(meta, rec);
        if (w98a_db_has_1408864c0(sQuestDb, colB)) {
            for (u32 i = 0; i < sGlobalCount; ++i) {
                const Db2QuestGlobalEntry* e = sGlobalItems[i];
                if (e->kind == 1 && e->id == colB) { matched = true; break; }
                if (e->kind == 3 && (e->id & 0x3F000000U) == 0x01000000U && (e->id & 0x00FFFFFFU) == colB) {
                    matched = true;
                    break;
                }
            }
            if (matched) break;
        }
        vt[7](res.iterPtr, &res);
    }

    quest_free_range_buf(res.data, res.capAndFlag);
    quest_free_range_buf(q.data, q.capAndFlag);
    if (matched) return true;

    if ((targetGuid->guidHi >> 58) != 0) {
        auto* unit = reinterpret_cast<Db2QuestUnitObj*>(w90_taxi_lookup_141484770(targetGuid, 8, "DBCTypes.h", 0x1031));
        if (unit && unit->activePtr) {
            const u64 ownerGuid = ((unit->ownerPtr[7] >> 58) != 0) ? unit->ownerPtr[7] : unit->ownerPtr[11];
            if ((ownerGuid >> 58) != 0) {
                const auto* desc = static_cast<const Db2QuestDescId*>(unit->desc);
                for (u32 i = 0; i < sDirectCount; ++i) {
                    if (sDirectIds[i] == desc->entryId) return true;
                }
            }
        }
    }
    return false;
}

} // namespace wow
