#include <wow/db2_override_map.h>

namespace wow {

namespace db2_ovr_detail {

struct Db2ColumnDef {
    u8 pad_00[8];
    u32 storageType;
    u32 bitOffsetOrDefault;
    u32 bitWidth;
};
static_assert(offsetof(Db2ColumnDef, storageType) == 8, "Db2ColumnDef::storageType offset");
static_assert(offsetof(Db2ColumnDef, bitOffsetOrDefault) == 12, "Db2ColumnDef::bitOffsetOrDefault offset");
static_assert(offsetof(Db2ColumnDef, bitWidth) == 16, "Db2ColumnDef::bitWidth offset");

struct Db2CommonEntry {
    i32 key;
    u32 value;
};
static_assert(sizeof(Db2CommonEntry) == 8, "Db2CommonEntry must be 8 bytes");

struct Db2CommonHashMap {
    u64 capacity;
    Db2CommonEntry* entries;
    u64 count;
    u64 hasTombstones;
};

struct Db2SectionData {
    u8 pad_00[8];
    u8* recordsBase;
    u8 pad_10[0x20];
    u32 recordSize;
    u8 pad_34[0x0C];
    u32 recordCount;
};
static_assert(offsetof(Db2SectionData, recordsBase) == 8, "Db2SectionData::recordsBase offset");
static_assert(offsetof(Db2SectionData, recordSize) == 48, "Db2SectionData::recordSize offset");
static_assert(offsetof(Db2SectionData, recordCount) == 64, "Db2SectionData::recordCount offset");

struct Db2LegacyMeta {
    u8 pad_00[0x20];
    u32* fieldOffsetPtr;
};

struct Db2MetaContext {
    u8 pad_00[8];
    Db2LegacyMeta* legacyMeta;
    Db2ColumnDef* colDef;
    u8 pad_18[0x10];
    u32** palletArray;
    u8 pad_30[0x28];
    Db2CommonHashMap* commonMap;
    u8 pad_60[0xE0];
    Db2SectionData* section;
};
static_assert(offsetof(Db2MetaContext, legacyMeta) == 8, "Db2MetaContext::legacyMeta offset");
static_assert(offsetof(Db2MetaContext, colDef) == 16, "Db2MetaContext::colDef offset");
static_assert(offsetof(Db2MetaContext, palletArray) == 40, "Db2MetaContext::palletArray offset");
static_assert(offsetof(Db2MetaContext, commonMap) == 88, "Db2MetaContext::commonMap offset");
static_assert(offsetof(Db2MetaContext, section) == 320, "Db2MetaContext::section offset");

using Db2GetRecordFn = u8*(__fastcall*)(void* db2, u32 id, u64 unused, void* scratch);
using Db2GetMetaFn = Db2MetaContext*(__fastcall*)();
using Db2GetBitfield64Fn = int64_t(__fastcall*)(Db2MetaContext* meta, u8* rec);
using Db2ReadKeyU32Fn = u32(__fastcall*)(u8* rec);
using Db2ReadValU32Fn = i32(__fastcall*)(u8* rec);

static __forceinline u64 MurmurHash64(u64 k) noexcept {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDull;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ull;
    k ^= k >> 33;
    return k;
}

}  // namespace db2_ovr_detail

using namespace db2_ovr_detail;

extern void* g_db2OverrideTable;
extern i32 g_db2DefaultSlotPairs[];
extern Db2GetRecordFn g_db2OvrGetRecord;
extern Db2GetMetaFn g_db2OvrGetMeta;
extern Db2GetBitfield64Fn g_db2OvrGetBitfield64;
extern Db2ReadKeyU32Fn g_db2OvrReadKey;
extern Db2ReadValU32Fn g_db2OvrReadVal;

void __fastcall ApplyDb2OverrideSlots(Db2OvrSlotTable* table) {
    Db2OvrTreeNode* const sentinel = &table->sentinel;
    Db2OvrTreeNode* node = sentinel->left;
    if (node == sentinel) {
        return;
    }

    u8 scratch = 0;
    do {
        u8* rec = g_db2OvrGetRecord(g_db2OverrideTable, node->recordId, 0, &scratch);
        if (rec) {
            u32 slotVal = 0;
            Db2SectionData* sec = g_db2OvrGetMeta()->section;
            if (sec && static_cast<u64>(rec - sec->recordsBase) < static_cast<u64>(sec->recordSize * sec->recordCount)) {
                Db2ColumnDef* col = g_db2OvrGetMeta()->colDef;
                switch (col->storageType) {
                    case 1: {
                        const u64 word = *reinterpret_cast<const u64*>(rec + (col->bitOffsetOrDefault >> 3));
                        const u8 width = static_cast<u8>(col->bitWidth);
                        slotVal = static_cast<u32>(
                            static_cast<int64_t>(word << (64 - width - (col->bitOffsetOrDefault & 7u))) >> (64 - width));
                        break;
                    }
                    case 2: {
                        const u64 key = static_cast<u64>(static_cast<int64_t>(
                            static_cast<i32>(g_db2OvrGetBitfield64(g_db2OvrGetMeta(), rec))));
                        Db2CommonHashMap* cmap = g_db2OvrGetMeta()->commonMap;
                        const u64 mask = cmap->capacity - 1;
                        u64 idx = mask & MurmurHash64(key);
                        u64 step = 0;
                        Db2CommonEntry* found = &cmap->entries[cmap->capacity];
                        while (true) {
                            Db2CommonEntry* ent = &cmap->entries[idx];
                            if (ent->key == -2) {
                                break;
                            }
                            if (!(cmap->hasTombstones && ent->key == -3) && ent->key == static_cast<i32>(key)) {
                                found = ent;
                                break;
                            }
                            idx = mask & (++step + idx);
                        }
                        slotVal = (found == &cmap->entries[cmap->capacity]) ? col->bitOffsetOrDefault : found->value;
                        break;
                    }
                    case 3: {
                        const u64 word = *reinterpret_cast<const u64*>(rec + (col->bitOffsetOrDefault >> 3));
                        const u8 width = static_cast<u8>(col->bitWidth);
                        const u32 palIdx = static_cast<u32>(
                            static_cast<int64_t>(word << (64 - width - (col->bitOffsetOrDefault & 7u))) >> (64 - width));
                        slotVal = (*g_db2OvrGetMeta()->palletArray)[palIdx];
                        break;
                    }
                    case 5: {
                        const u32 w = col->bitWidth;
                        const u64 word = *reinterpret_cast<const u64*>(rec + (col->bitOffsetOrDefault >> 3));
                        const u64 raw = (word << (64 - w - (col->bitOffsetOrDefault & 7u))) >> (64 - static_cast<u8>(w));
                        const i32 signBit = 1 << (w - 1);
                        slotVal = static_cast<u32>((signBit ^ static_cast<i32>(raw)) - signBit);
                        break;
                    }
                    default:
                        slotVal = 0;
                        break;
                }
            } else {
                const u32 off = *g_db2OvrGetMeta()->legacyMeta->fieldOffsetPtr;
                slotVal = *reinterpret_cast<const u32*>(rec + off);
            }

            const u8 slotByte = static_cast<u8>(slotVal);
            if (slotByte < 44u) {
                const int8_t slotIdx = static_cast<int8_t>(slotByte);
                i32 activeId = table->activeIds[slotIdx];
                if (activeId != -1 && table->pendingIds[slotIdx] != -1) {
                    if (activeId == -2) {
                        activeId = g_db2DefaultSlotPairs[2 * slotIdx + 1];
                    }
                    if (g_db2OvrReadKey(rec) == static_cast<u32>(activeId)) {
                        table->activeIds[slotIdx] = g_db2OvrReadVal(rec);
                        table->pendingIds[slotIdx] = -1;
                    }
                }
            }
        }

        if (node->right) {
            node = node->right;
            while (node->left) {
                node = node->left;
            }
        } else {
            Db2OvrTreeNode* cur = node;
            Db2OvrTreeNode* parent = node->parent;
            while (cur == parent->right) {
                cur = parent;
                parent = parent->parent;
            }
            node = (cur->right != parent) ? parent : cur;
        }
    } while (node != sentinel);
}

}  // namespace wow
