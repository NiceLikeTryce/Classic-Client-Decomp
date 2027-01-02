// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1405FE59A (1,770B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;

struct CharCustColMeta {
    u32 compression; // +0x00
    u32 bitOffset;   // +0x04
    u32 bitWidth;    // +0x08
};

struct CharCustCommonEntry {
    i32 key;
    u32 value;
};

struct CharCustCommonMap {
    u64 capacity;
    const CharCustCommonEntry* entries;
    u64 pad10;
    u64 hasTombstones;
};

struct CharCustSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct CharCustPalette {
    const u32* const* tables; // indexed by col slot
};

struct CharCustLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct CharCustMeta {
    u8 pad00[0x08];
    const CharCustLayout* layout;    // +0x08
    const CharCustColMeta* cols;     // +0x10
    u8 pad18[0x10];
    const CharCustPalette* palettes; // +0x28
    u8 pad30[0x28];
    const CharCustCommonMap* maps;   // +0x58
    u8 pad60[0xE0];
    const CharCustSection* section;  // +0x140
};

struct CharCustPair {
    u32 optionId;
    u32 choiceFlag;
};

struct CharCustSet {
    u8 pad00[0x28];
    const CharCustPair* pairs; // +0x28
    u64 count;                 // +0x30
};

struct CharCustRangeBuf {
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
void* w90_spell_get_record_1408644b0(void* tbl, wow::u32 id, wow::u64 zero, char* out); // 0x1408644B0
wow::CharCustMeta* w94d_cs_meta_a_1407215f0(); // 0x1407215F0
wow::i32 w94d_cs_key_1405c85f0(const void* rec); // 0x1405C85F0
wow::u32 db2_char_option_val_1405c8250(const void* rec); // 0x1405C8250
wow::u32 db2_char_choice_id_1405cab50(const void* rec); // 0x1405CAB50
wow::u8 db2_char_choice_flags_1405cc500(const void* rec); // 0x1405CC500
wow::u8 w94k_cc_ok_1406017b0(const wow::CharCustSet* s, wow::u32 k, wow::u32 mode); // 0x1406017B0
wow::u8 db2_char_choice_ok_140601850(const wow::CharCustSet* s, wow::u32 choiceId, wow::u32 mode, wow::u32 zero); // 0x140601850
void db2_char_option_commit_1406022d0(wow::CharCustSet* s, wow::u32 optionId, wow::u32 val); // 0x1406022D0
}

namespace wow {

static u32 cc_read_bits(const u8* row, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 w = *reinterpret_cast<const u64*>(row + (bitOff >> 3));
    return static_cast<u32>((w << (shift - (bitOff & 7U))) >> shift);
}

static u64 cc_murmur3(std::int64_t key) {
    u64 k = static_cast<u64>(key);
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static u32 cc_read_col(CharCustMeta* meta, const u8* rec, u32 colIdx, u32 mapIdx, u32 palIdx, u32 layoutIdx, bool* hasVal) {
    const CharCustSection* sec = meta->section;
    const u8* rowStart = rec - 4;
    if (sec && (reinterpret_cast<u64>(rowStart) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const CharCustColMeta* col = &meta->cols[colIdx];
        switch (col->compression) {
        case 1:
            return cc_read_bits(rec, col->bitOffset, col->bitWidth);
        case 2: {
            const i64 key = static_cast<i64>(static_cast<i32>(db2_get_bitfield_64(meta, rowStart)));
            const CharCustCommonMap* map = &meta->maps[mapIdx];
            const u64 mask = map->capacity - 1;
            u64 slot = cc_murmur3(key) & mask;
            u64 step = 0;
            while (map->entries[slot].key != -2) {
                if (!(map->hasTombstones && map->entries[slot].key == -3) && map->entries[slot].key == static_cast<i32>(key)) {
                    return map->entries[slot].value;
                }
                ++step;
                slot = (slot + step) & mask;
            }
            return col->bitOffset;
        }
        case 3:
            return meta->palettes->tables[palIdx][cc_read_bits(rec, col->bitOffset, col->bitWidth)];
        case 5: {
            const u32 sign = 1U << (col->bitWidth - 1);
            return (cc_read_bits(rec, col->bitOffset, col->bitWidth) ^ sign) - sign;
        }
        default:
            *hasVal = false;
            return 0;
        }
    }
    return *reinterpret_cast<const u32*>(rowStart + meta->layout->offsets[layoutIdx]);
}

// 0x1405FE59A (1770B) - Populate missing default character customization options
void DbcPopulateDefaultCharCustomizations(CharCustSet* targetSet, void* optionIter, u32 mode) {
    static u8 sChoiceTable[8] = {};
    CharCustRangeBuf outerRes = {};
    outerRes.cur = -1;

    using IterFn = const u8*(*)(void*, void*);
    while (optionIter) {
        const auto* outerVt = *static_cast<IterFn* const*>(optionIter);
        const u8* optRec = outerVt[5](optionIter, &outerRes);
        const u8* optBody = optRec + 4;
        const u32 optKey = static_cast<u32>(w94d_cs_key_1405c85f0(optBody));

        bool alreadySet = false;
        for (u64 i = 0; i < targetSet->count; ++i) {
            if (targetSet->pairs[i].optionId == optKey) {
                alreadySet = (targetSet->pairs[i].choiceFlag != 0);
                break;
            }
        }
        if (!alreadySet && w94k_cc_ok_1406017b0(targetSet, optKey, mode)) {
            CharCustRangeBuf q = {};
            q.cur = -1;
            q.key = optKey;
            q.data = q.inlineBuf;
            q.capAndFlag = 0x8000000000000400ULL;
            q.dbKey = optKey;

            CharCustRangeBuf innerRes = {};
            db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&innerRes));

            bool foundValid = false;
            bool foundDefault = false;
            u32 chosenVal = 0;

            while (innerRes.cur != -1 && innerRes.dbHandle) {
                const auto* innerVt = *static_cast<IterFn* const*>(innerRes.dbHandle);
                const u8* rec = innerVt[5](innerRes.dbHandle, &innerRes) + 4;
                CharCustMeta* meta = w94d_cs_meta_a_1407215f0();
                bool ok = true;
                const u32 choiceId = cc_read_col(meta, rec, 2, 1, 3, 1, &ok);
                char aux = 0;
                const void* choiceRec = w90_spell_get_record_1408644b0(sChoiceTable, choiceId, 0, &aux);
                if (choiceRec) {
                    const u8* choiceBody = static_cast<const u8*>(choiceRec) + 4;
                    if ((db2_char_choice_flags_1405cc500(choiceBody) & 1U) == 0 &&
                        db2_char_choice_ok_140601850(targetSet, db2_char_choice_id_1405cab50(choiceBody), mode, 0)) {
                        if (!foundValid) {
                            chosenVal = db2_char_option_val_1405c8250(rec);
                            foundValid = true;
                        }
                        bool hasFlags = true;
                        const u32 flags = cc_read_col(meta, rec, 12, 6, 18, 6, &hasFlags);
                        if (hasFlags && (flags & 0x10U) != 0) {
                            foundDefault = true;
                            break;
                        }
                    }
                }
                innerVt[7](innerRes.dbHandle, &innerRes);
            }

            if (static_cast<i64>(innerRes.capAndFlag) >= 0 && innerRes.data) {
                w57a_SMemFree(innerRes.data, "DBCTypes.h", 0xFF);
            }
            if (static_cast<i64>(q.capAndFlag) >= 0 && q.data) {
                w57a_SMemFree(q.data, "DBCTypes.h", 0xFF);
            }
            if (!foundDefault && foundValid) {
                db2_char_option_commit_1406022d0(targetSet, optKey, chosenVal);
            }
        }
        outerVt[7](optionIter, &outerRes);
    }
}

} // namespace wow
