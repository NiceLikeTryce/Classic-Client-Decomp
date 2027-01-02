// WoW/Source/DB/DBCTypes.h
// Rebuilt 1-to-1 from 0x1405D9BA0 (5,775B)

#include "wow/data.h"
#include <cstdint>

namespace wow {

using i64 = std::int64_t;
using i8 = std::int8_t;

struct DispColMeta {
    u8 pad00[0x08];
    u32 compression; // +0x08
    u32 bitOffset;   // +0x0C
    u32 bitWidth;    // +0x10
};

struct DispCommonEntry {
    i32 key;
    u32 value;
};

struct DispCommonMap {
    u64 capacity;
    const DispCommonEntry* entries;
    u64 pad10;
    u64 hasTombstones;
};

struct DispPalette {
    const u32* const* tables;
};

struct DispLayout {
    u8 pad00[0x20];
    const u32* offsets;
};

struct DispSection {
    u64 pad00;
    u64 basePtr;     // +0x08
    u64 pad10[4];
    u32 recordSize;  // +0x30
    u32 pad34[3];
    u32 recordCount; // +0x40
};

struct DispDb2Meta {
    u8 pad00[0x08];
    const DispLayout* layout;     // +0x08
    const DispColMeta* cols;      // +0x10
    u8 pad18[0x10];
    const DispPalette* palette;   // +0x28
    u8 pad30[0x10];
    const DispPalette* arrPalette;// +0x40
    u8 pad48[0x10];
    const DispCommonMap* common;  // +0x58
    u8 pad60[0xE0];
    const DispSection* section;   // +0x140
};

struct DispListNode {
    u64 size;
    DispListNode* next;
    DispListNode* prev;
    u8 flag;
    u8 pad19[7];
    u64 count;
};

struct DispHashBucket {
    u64 capacity;
    void* ptr08;
    void* ptr10;
    float loadFactor;
    u32 pad1C;
    DispListNode list;
};

struct DispCharComposeOut {
    u64 pad00;
    DispHashBucket bucket0; // +0x08..+0x4F
    u64 cap1;               // +0x50
    void* ptr58;            // +0x58
    void* ptr60;            // +0x60
    float load1;            // +0x68
    u32 pad6C;
    DispListNode list1;     // +0x70..+0x97
    u64 cap2;               // +0x98
    void* ptrA0;            // +0xA0
    void* ptrA8;            // +0xA8
    float load2;            // +0xB0
    u32 padB4;
    DispListNode list2;     // +0xB8..+0xDF
    u64 cap3;               // +0xE0
    void* ptrE8;            // +0xE8
    void* ptrF0;            // +0xF0
    float load3;            // +0xF8
    u32 padFC;
    DispListNode list3;     // +0x100..+0x127
    i32 geosetVal[44];      // +0x128..+0x1D7
    u8 pad1D8[0xB0];
    i32 geosetSrc[44];      // +0x288..+0x337
};

struct DispCharSource {
    u8 pad00[0x2C];
    u16 equipFlag;          // +0x2C
    u8 pad2E[0x32];
    u32 raceId;             // +0x60
    std::int8_t sexId;      // +0x64
    u8 pad65[3];
    u32 classId;            // +0x68
    u8 pad6C[0x50];
    u8 isCustomMode;        // +0xBC
    u8 padBD[0xCF3];
    u32 itemSlots[12];      // +0xDB0..+0xDDF
};

struct DispRaceRecord {
    u8 pad00[0x88];
    i32 featureBit; // +0x88
};

struct DispRangeBuf {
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

struct RpcHeaderInfo {
    i32 slotIndex;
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
const wow::RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
void w97aq_db2_find_14022d8a0(void* map, void* out, std::int32_t* key); // 0x14022E4A0
void db2_range_copy_140238650(const wow::Db2RangeQuery* src, wow::Db2RangeResult* dst); // 0x140239250
wow::u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
void* w90_spell_get_record_1408644b0(void* tbl, wow::u32 id, wow::u64 zero, char* out); // 0x1408644B0
wow::u8 db2_get_ru8_1405c3a10(const void* rec); // 0x1405C3A10
std::int32_t Db2_GetItemType_1405C5450(void* rec, std::int32_t idx); // 0x1405C5450
wow::i32 db2_item_slot_mode_1405c5520(const void* rec, wow::i32 idx); // 0x1405C5520
wow::i32 db2_item_geoset_1405c55f0(const void* rec, wow::i32 idx); // 0x1405C55F0
std::int32_t Db2_GetItemKey_1405C5790(void* rec, std::int32_t idx); // 0x1405C5790
std::uint32_t db2_w5_cu32_1405ccf10(const void* rec); // 0x1405CCF10
void db2_char_disp_post_init_1405d95d0(wow::DispCharComposeOut* out); // 0x1405D95D0
const std::uint32_t* Db2_ResolveValue_1405DF540(std::uint8_t* scratch, std::int32_t key, std::int32_t zero, std::uint8_t itemByteFlag, std::uint32_t a68, std::uint32_t a60); // 0x1405DF540
std::uint8_t Db2_ApplyItemLink_1405E15A0(void* outLink, std::int32_t itemType, std::uint8_t mode, std::int32_t zero, std::int32_t pad); // 0x1405E15A0
bool db2_char_has_slot_flag_1405e2760(const wow::DispCharSource* src, wow::i32 slot, wow::i32 mode); // 0x1405E2760
void db2_char_disp_pre_init_1405e7b60(wow::DispCharComposeOut* out); // 0x1405E7B60
void w93b_char_opt_apply_1405ffd70(const void* src, wow::i32 mode, void* target); // 0x1405FFD70
void w93c_it_init_1406d88f0(void* it); // 0x1406D88F0
bool db2_slot_it_valid_1406d8930(void* it, void* end); // 0x1406D8930
void w93c_it_inc_1406d8f00(void* it); // 0x1406D8F00
void w93c_it_end_1406da290(void* it); // 0x1406DA290
wow::DispDb2Meta* sub_140732050(); // 0x140732050
wow::DispDb2Meta* sub_140732EB0(); // 0x140732EB0
}

namespace wow {

static void disp_init_list_node(DispListNode* n) {
    n->size = 0;
    n->next = n;
    n->prev = n;
    n->flag = 0;
    n->count = 0;
}

static u32 disp_read_bits(const u8* rec, u32 bitOff, u32 bitWidth) {
    const u32 shift = 64U - bitWidth;
    const u64 w = *reinterpret_cast<const u64*>(rec + (bitOff >> 3));
    return static_cast<u32>((w << (shift - (bitOff & 7U))) >> shift);
}

static u32 disp_read_u32_col0(DispDb2Meta* meta, const u8* rec) {
    const DispSection* sec = meta->section;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const DispColMeta* col = meta->cols;
        switch (col->compression) {
        case 1:
            return disp_read_bits(rec, col->bitOffset, col->bitWidth);
        case 2: {
            const i32 key = static_cast<i32>(db2_get_bitfield_64(meta, rec));
            u64 h = static_cast<u64>(static_cast<i64>(key));
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDULL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            const DispCommonMap* map = meta->common;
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
            return meta->palette->tables[0][disp_read_bits(rec, col->bitOffset, col->bitWidth)];
        case 5: {
            const u32 sign = 1U << (col->bitWidth - 1);
            return (disp_read_bits(rec, col->bitOffset, col->bitWidth) ^ sign) - sign;
        }
        default:
            return 0;
        }
    }
    return *reinterpret_cast<const u32*>(rec + meta->layout->offsets[0]);
}

static u8 disp_read_u8_col2(DispDb2Meta* meta, const u8* rec) {
    const DispSection* sec = meta->section;
    if (sec && (reinterpret_cast<u64>(rec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
        const DispColMeta* col = &meta->cols[2];
        switch (col->compression) {
        case 1:
            return static_cast<u8>(disp_read_bits(rec, col->bitOffset, col->bitWidth));
        case 2: {
            i32 key = static_cast<i32>(db2_get_bitfield_64(meta, rec));
            struct FindOut { u64 idx; const DispCommonEntry* entry; } out = {};
            const DispCommonMap* map = &meta->common[1];
            w97aq_db2_find_14022d8a0(const_cast<DispCommonMap*>(map), &out, &key);
            if (out.entry == map->entries + map->capacity) return static_cast<u8>(col->bitOffset);
            return static_cast<u8>(out.entry->value);
        }
        case 3:
            return static_cast<u8>(meta->palette->tables[6][disp_read_bits(rec, col->bitOffset, col->bitWidth)]);
        case 5: {
            const u8 sign = static_cast<u8>(1U << (col->bitWidth - 1));
            const u8 v = static_cast<u8>(disp_read_bits(rec, col->bitOffset, col->bitWidth));
            return static_cast<u8>((v ^ sign) - sign);
        }
        default:
            return 0;
        }
    }
    return rec[meta->layout->offsets[2]];
}

// 0x1405D9BA0 (5775B) - Compose character display geosets from customization and equipped items
void DbcBuildCharDisplayState(const DispCharSource* src, DispCharComposeOut* out) {
    static u8 sRaceDb[8] = {};
    static u8 sItemDispDb[8] = {};
    static i32 sFallbackGeoset = 0;

    out->bucket0.capacity = 8;
    out->bucket0.ptr08 = nullptr;
    out->bucket0.ptr10 = nullptr;
    out->bucket0.loadFactor = 1.0f;
    disp_init_list_node(&out->bucket0.list);

    out->cap1 = 8; out->ptr58 = nullptr; out->ptr60 = nullptr; out->load1 = 1.0f;
    disp_init_list_node(&out->list1);
    out->cap2 = 8; out->ptrA0 = nullptr; out->ptrA8 = nullptr; out->load2 = 1.0f;
    disp_init_list_node(&out->list2);
    out->cap3 = 8; out->ptrE8 = nullptr; out->ptrF0 = nullptr; out->load3 = 1.0f;
    disp_init_list_node(&out->list3);

    db2_char_disp_pre_init_1405e7b60(out);
    w93b_char_opt_apply_1405ffd70(&src->raceId, 0, &out->bucket0.capacity);
    w93b_char_opt_apply_1405ffd70(&src->raceId, 2, &out->cap1);
    w93b_char_opt_apply_1405ffd70(&src->raceId, 4, &out->cap2);
    w93b_char_opt_apply_1405ffd70(&src->raceId, 6, &out->cap3);
    db2_char_disp_post_init_1405d95d0(out);

    if (src->isCustomMode) {
        out->geosetVal[19] = 1;
        out->geosetSrc[19] = -1;
    }

    u8 it[16] = {};
    u8 itEnd[16] = {};
    w93c_it_init_1406d88f0(it);
    w93c_it_end_1406da290(itEnd);
    while (db2_slot_it_valid_1406d8930(it, itEnd)) {
        const RpcHeaderInfo* hdr = rpc_hdr_info_140228380(it);
        const i32 slot = hdr->slotIndex;
        if (static_cast<u32>(slot) < 12U && src->itemSlots[slot] != 0) {
            out->geosetVal[0] = -2;
        }
        w93c_it_inc_1406d8f00(it);
    }

    char aux = 0;
    const auto* raceRec = static_cast<const DispRaceRecord*>(w90_spell_get_record_1408644b0(sRaceDb, src->raceId, 0, &aux));
    u64 raceMask = 0;
    if (raceRec && raceRec->featureBit != -1) {
        raceMask = 1ULL << static_cast<u32>(raceRec->featureBit);
    }

    // Slot 0: Helm display filtering
    if (src->itemSlots[0] != 0) {
        auto* helmRec = static_cast<u8*>(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[0], 0, &aux));
        if (helmRec) {
            u8 scratch[16] = {};
            const i32 key0 = Db2_GetItemKey_1405C5790(helmRec, 0);
            const u32* resolved0 = Db2_ResolveValue_1405DF540(scratch, key0, -1, static_cast<u8>(src->sexId), src->classId, src->raceId);
            bool allowHelm = false;
            if (*resolved0 != 0) {
                u8 linkBuf[16] = {};
                const i32 itemType = Db2_GetItemType_1405C5450(helmRec, 0);
                allowHelm = (Db2_ApplyItemLink_1405E15A0(linkBuf, itemType, 3, 0, 0) != 0);
            } else if (db2_item_slot_mode_1405c5520(helmRec, 1) == 1) {
                const i32 key1 = Db2_GetItemKey_1405C5790(helmRec, 1);
                allowHelm = (*Db2_ResolveValue_1405DF540(scratch, key1, -1, static_cast<u8>(src->sexId), src->classId, src->raceId) != 0);
            }
            if (allowHelm) {
                u32 helmDisplayId = 0;
                if (raceRec && static_cast<u8>(src->sexId) < 2) {
                    DispDb2Meta* meta = sub_140732EB0();
                    const DispSection* sec = meta->section;
                    if (sec && (reinterpret_cast<u64>(helmRec) - sec->basePtr) < static_cast<u64>(sec->recordCount) * sec->recordSize) {
                        const DispColMeta* col = &meta->cols[10];
                        if (col->compression == 4) {
                            const u32 pIdx = disp_read_bits(helmRec, col->bitOffset, col->bitWidth);
                            helmDisplayId = meta->arrPalette->tables[14][pIdx * 2 + static_cast<u32>(src->sexId)];
                        }
                    } else {
                        helmDisplayId = *reinterpret_cast<const u32*>(helmRec + 0x38 + static_cast<u32>(src->sexId) * 4);
                    }
                }
                DispRangeBuf q = {};
                q.cur = -1; q.key = helmDisplayId; q.data = q.inlineBuf;
                q.capAndFlag = 0x8000000000000400ULL; q.dbKey = helmDisplayId;
                DispRangeBuf res = {};
                db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&res));

                using IterFn = const u8*(*)(void*, void*);
                while (res.cur != -1 && res.dbHandle) {
                    const auto* vt = *static_cast<IterFn* const*>(res.dbHandle);
                    const u8* row = vt[5](res.dbHandle, &res);
                    DispDb2Meta* meta = sub_140732050();
                    const u32 rowRace = disp_read_u32_col0(meta, row);
                    bool hide = false;
                    if (rowRace == 0) {
                        const u8 mode = disp_read_u8_col2(meta, row);
                        if ((mode == 1 && (raceMask & 0x55155555B1354C4DULL) != 0) ||
                            (mode == 2 && (raceMask & 0xAA2AAAAA4E0AB3B2ULL) != 0) ||
                            (mode == 3 && raceMask != 0)) {
                            hide = true;
                        }
                    }
                    const u32 targetRace = disp_read_u32_col0(meta, row);
                    if (hide || targetRace == src->raceId) {
                        const u8 groupIdx = db2_get_ru8_1405c3a10(row);
                        if (groupIdx < 0x2C) {
                            out->geosetVal[groupIdx] = -1;
                            out->geosetSrc[groupIdx] = -1;
                        }
                    }
                    vt[7](res.dbHandle, &res);
                }
                if (static_cast<i64>(res.capAndFlag) >= 0 && res.data) w57a_SMemFree(res.data, "DBCTypes.h", 0xFF);
                if (static_cast<i64>(q.capAndFlag) >= 0 && q.data) w57a_SMemFree(q.data, "DBCTypes.h", 0xFF);
            }
        }
    }

    // Chest / shirt / tabard / shoulder geosets
    const u8* chestRec = src->itemSlots[3] ? static_cast<const u8*>(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[3], 0, &aux)) : nullptr;
    if (chestRec) {
        const i32 g = db2_item_geoset_1405c55f0(chestRec, 4);
        if (g != 0) {
            out->geosetVal[28] = g + 1;
            out->geosetSrc[28] = 3;
        }
    }

    const u8* legsRec = src->itemSlots[8] ? static_cast<const u8*>(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[8], 0, &aux)) : nullptr;
    if (legsRec && (db2_item_geoset_1405c55f0(legsRec, 0) != 0 || (db2_w5_cu32_1405ccf10(legsRec) & (1U << 25)) != 0)) {
        out->geosetVal[4] = db2_item_geoset_1405c55f0(legsRec, 0) + 1;
        out->geosetSrc[4] = 8;
        out->geosetVal[8] = -1;
        out->geosetSrc[8] = -1;
    } else if (chestRec && (db2_item_geoset_1405c55f0(chestRec, 0) != 0 || (db2_w5_cu32_1405ccf10(chestRec) & (1U << 24)) != 0)) {
        out->geosetVal[4] = -1;
        out->geosetSrc[4] = -1;
        out->geosetVal[8] = db2_item_geoset_1405c55f0(chestRec, 0) + 1;
        out->geosetSrc[8] = 3;
    } else if (db2_char_has_slot_flag_1405e2760(src, 8, 1)) {
        out->geosetVal[4] = -2;
        out->geosetSrc[4] = 8;
        out->geosetVal[8] = -1;
        out->geosetSrc[8] = -1;
    } else if (db2_char_has_slot_flag_1405e2760(src, 3, 1)) {
        out->geosetVal[4] = -1;
        out->geosetSrc[4] = -1;
        out->geosetVal[8] = -2;
        out->geosetSrc[8] = 3;
    } else if (src->itemSlots[2]) {
        const auto* beltRec = static_cast<const u8*>(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[2], 0, &aux));
        if (beltRec && db2_item_geoset_1405c55f0(beltRec, 0) != 0) {
            out->geosetVal[4] = -1;
            out->geosetSrc[4] = -1;
            out->geosetVal[8] = db2_item_geoset_1405c55f0(beltRec, 0) + 1;
            out->geosetSrc[8] = 2;
        }
    }

    if (legsRec) {
        const i32 g = db2_item_geoset_1405c55f0(legsRec, 1);
        if (g != 0) {
            out->geosetVal[23] = g;
            out->geosetSrc[23] = 8;
        }
    }

    const bool hasRobeFlag = db2_char_has_slot_flag_1405e2760(src, 9, 3) &&
                             src->itemSlots[9] &&
                             w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[9], 0, &aux) != nullptr &&
                             (db2_w5_cu32_1405ccf10(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[9], 0, &aux)) & (1U << 20)) == 0;
    if (hasRobeFlag) {
        out->geosetVal[22] = sFallbackGeoset;
        out->geosetSrc[22] = 3;
    } else if (chestRec) {
        const i32 g = db2_item_geoset_1405c55f0(chestRec, 3);
        if (g != 0) {
            out->geosetVal[22] = g + 1;
            out->geosetSrc[22] = 3;
        }
    }

    // Robe overrides pants/boots/gloves geosets
    out->geosetVal[13] = -2;
    out->geosetSrc[13] = -1;
    if (chestRec && db2_item_geoset_1405c55f0(chestRec, 2) != 0) {
        out->geosetVal[13] = db2_item_geoset_1405c55f0(chestRec, 2) + 1;
        out->geosetSrc[13] = 3;
        out->geosetVal[5] = -1; out->geosetSrc[5] = -1;
        out->geosetVal[9] = -1; out->geosetSrc[9] = -1;
        out->geosetVal[11] = -1; out->geosetSrc[11] = -1;
        out->geosetVal[30] = -1; out->geosetSrc[30] = -1;
    } else if (src->itemSlots[5]) {
        const auto* pantRec = static_cast<const u8*>(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[5], 0, &aux));
        if (pantRec && db2_item_geoset_1405c55f0(pantRec, 2) != 0 && src->equipFlag == 1) {
            out->geosetVal[13] = db2_item_geoset_1405c55f0(pantRec, 2) + 1;
            out->geosetSrc[13] = 5;
            out->geosetVal[5] = -1; out->geosetSrc[5] = -1;
            out->geosetVal[9] = -1; out->geosetSrc[9] = -1;
            out->geosetVal[11] = -1; out->geosetSrc[11] = -1;
            out->geosetVal[30] = -1; out->geosetSrc[30] = -1;
        }
    }

    if (src->itemSlots[6]) {
        const auto* footRec = static_cast<const u8*>(w90_spell_get_record_1408644b0(sItemDispDb, src->itemSlots[6], 0, &aux));
        if (footRec && db2_item_geoset_1405c55f0(footRec, 1) != 0) {
            out->geosetVal[20] = db2_item_geoset_1405c55f0(footRec, 1);
        } else if (db2_char_has_slot_flag_1405e2760(src, 6, 7)) {
            out->geosetVal[20] = 2;
        }
    }
}

} // namespace wow
