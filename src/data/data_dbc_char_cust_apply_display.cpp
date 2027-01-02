// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1405E40CF (2,509B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

struct CcApplyColMeta {
    u32 compression; // +0x00
    u32 bitOffset;   // +0x04
    u32 bitWidth;    // +0x08
};

struct CcApplyCommonEntry {
    i32 key;
    u32 value;
};

struct CcApplyCommonMap {
    u64 capacity;
    const CcApplyCommonEntry* entries;
    u64 pad10;
    u64 hasTombstones;
};

struct CcApplyPalette {
    const u32* const* tables;
};

struct CcApplyLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct CcApplySection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct CcApplyDb2Meta {
    u8 pad00[0x08];
    const CcApplyLayout* layout;    // +0x08
    const CcApplyColMeta* cols;     // +0x10
    u8 pad18[0x10];
    const CcApplyPalette* palette;  // +0x28
    u8 pad30[0x28];
    const CcApplyCommonMap* common; // +0x58
    u8 pad60[0xE0];
    const CcApplySection* section;  // +0x140
};

struct CcApplyRangeBuf {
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

struct BakedSlotQuery {
    u64 handle;
    u32 flags;
    u32 slotKey;
};

struct W93bCharMatSlot {
    u32 matIds[3];
};

struct Db2RangeQuery {
    u8 opaque[1];
};

struct Db2RangeResult {
    u8 opaque[1];
};

} // namespace wow

extern "C" {
void db2_range_copy_140238650(const wow::Db2RangeQuery* src, wow::Db2RangeResult* dst); // 0x140239250
wow::u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
void* w90_spell_get_record_1408644b0(void* tbl, wow::u32 id, wow::u64 zero, char* out); // 0x1408644B0
wow::i32 w94d_cs_key_1405c85f0(const void* rec); // 0x1405C85F0
wow::CcApplyDb2Meta* w94d_cs_meta_a_1407215f0(); // 0x1407215F0
wow::CcApplyDb2Meta* w94d_cs_meta_b_140722870(); // 0x140722870
wow::CcApplyDb2Meta* w94d_cs_meta_c_1407236d0(); // 0x1407236D0
std::uint64_t baked_slot_lookup_1405f2240(wow::BakedSlotQuery* q, std::int32_t* outIdx); // 0x1405F2E40
std::uint64_t baked_slot_next_1405f23c0(wow::BakedSlotQuery* q, std::int32_t* idxIo); // 0x1405F2FC0
wow::u8 w93b_char_tex_slot_1405e14b0(wow::W93bCharMatSlot* out, wow::i32 key, wow::u8 sex, wow::u32 race, wow::u32 cust); // 0x1405E14B0
}

namespace wow {

static u32 cc_apply_bits(const void* row, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 w = *reinterpret_cast<const u64*>(static_cast<const u8*>(row) + (bitOff >> 3));
    return static_cast<u32>((w << (shift - (bitOff & 7U))) >> shift);
}

static u32 cc_apply_col(CcApplyDb2Meta* meta, const u8* rec, u32 colIdx, u32 mapIdx, u32 palIdx, u32 layoutIdx, bool recOffset4) {
    const CcApplySection* sec = meta->section;
    const u8* bitBase = recOffset4 ? (rec + 4) : rec;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const CcApplyColMeta* col = &meta->cols[colIdx];
        switch (col->compression) {
        case 1:
            return cc_apply_bits(bitBase, col->bitOffset, col->bitWidth);
        case 2: {
            const i32 key = static_cast<i32>(db2_get_bitfield_64(meta, rec));
            u64 h = static_cast<u64>(static_cast<std::int64_t>(key));
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDULL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            const CcApplyCommonMap* map = &meta->common[mapIdx];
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
            return meta->palette->tables[palIdx][cc_apply_bits(bitBase, col->bitOffset, col->bitWidth)];
        case 5: {
            const u32 sign = 1U << (col->bitWidth - 1);
            return (cc_apply_bits(bitBase, col->bitOffset, col->bitWidth) ^ sign) - sign;
        }
        default:
            return 0;
        }
    }
    return *reinterpret_cast<const u32*>(rec + meta->layout->offsets[layoutIdx]);
}

// 0x1405E40CF (2509B) - Resolve and apply character customization display materials
void DbcApplyCharCustomizationMaterials(
    void* optionIter,
    u8 sexId,
    u32 raceId,
    u32 custFlags,
    void (*applyMatFn)(u32 matId))
{
    static u8 sMaterialDb[8] = {};
    CcApplyRangeBuf outerRes = {};
    outerRes.cur = -1;

    using IterFn = const u8*(*)(void*, void*);
    while (optionIter) {
        const auto* outerVt = *static_cast<IterFn* const*>(optionIter);
        const u8* optRec = outerVt[5](optionIter, &outerRes);
        const u32 optKey = static_cast<u32>(w94d_cs_key_1405c85f0(optRec + 4));

        CcApplyRangeBuf q = {};
        q.cur = -1;
        q.key = optKey;
        q.data = q.inlineBuf;
        q.capAndFlag = 0x8000000000000400ULL;
        q.dbKey = optKey;

        CcApplyRangeBuf innerRes = {};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&innerRes));

        while (innerRes.cur != -1 && innerRes.dbHandle) {
            const auto* innerVt = *static_cast<IterFn* const*>(innerRes.dbHandle);
            const u8* rec = innerVt[5](innerRes.dbHandle, &innerRes);
            const u32 slotKey = cc_apply_col(w94d_cs_meta_a_1407215f0(), rec, 2, 1, 3, 1, true);

            BakedSlotQuery bakedQ = {};
            bakedQ.slotKey = slotKey;
            i32 bakedIdx = 0;
            u64 elemAddr = baked_slot_lookup_1405f2240(&bakedQ, &bakedIdx);
            while (elemAddr != 0) {
                const auto* elemRec = reinterpret_cast<const u8*>(elemAddr);
                CcApplyDb2Meta* metaB = w94d_cs_meta_b_140722870();
                const u32 matEntry = cc_apply_col(metaB, elemRec, 8, 5, 15, 5, false);
                if (matEntry != 0) {
                    const u32 lookupId = cc_apply_col(metaB, elemRec, 8, 5, 15, 5, false);
                    char aux = 0;
                    const auto* matRec = static_cast<const u8*>(w90_spell_get_record_1408644b0(sMaterialDb, lookupId, 0, &aux));
                    if (matRec) {
                        const i32 matKey = static_cast<i32>(cc_apply_col(w94d_cs_meta_c_1407236d0(), matRec, 3, 2, 6, 2, false));
                        W93bCharMatSlot outMat = {};
                        w93b_char_tex_slot_1405e14b0(&outMat, matKey, sexId, raceId, custFlags);
                        for (int i = 0; i < 3; ++i) {
                            if (outMat.matIds[i] != 0) {
                                applyMatFn(outMat.matIds[i]);
                            }
                        }
                    }
                }
                ++bakedIdx;
                elemAddr = baked_slot_next_1405f23c0(&bakedQ, &bakedIdx);
            }
            innerVt[7](innerRes.dbHandle, &innerRes);
        }
        outerVt[7](optionIter, &outerRes);
    }
}

} // namespace wow
