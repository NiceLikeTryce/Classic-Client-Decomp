#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct Db2MetaLayout {
    u8 pad00[0x248];
    u32 layoutKind; // +0x248
    u32 bitOffset; // +0x24c
    u32 bitWidth; // +0x250
};

struct Db2IndexTable {
    u8 pad00[0xc0];
    const u32* remapTable; // +0xc0
};

struct Db2SparseRange {
    u8 pad00[0x08];
    const u8* basePtr; // +0x08
    u8 pad10[0x20];
    u32 recordSize; // +0x30
    u8 pad34[0x0c];
    u32 recordCount; // +0x40
};

struct Db2StoreHeader {
    u8 pad00[0x10];
    const Db2MetaLayout* meta; // +0x10
    u8 pad18[0x28];
    const Db2IndexTable* indexTable; // +0x40
    u8 pad48[0xf8];
    const Db2SparseRange* sparseRange; // +0x140
};

struct Db2FallbackOffset {
    u8 pad00[0x60];
    i32 fieldOffset; // +0x60
};

struct LinkedBucketNode {
    LinkedBucketNode* next; // +0x00
    u8 pad08[0x20];
    u32 itemId; // +0x28
};

struct HashIteratorState {
    LinkedBucketNode* current; // +0x00
    LinkedBucketNode** bucketCur; // +0x08
    LinkedBucketNode** bucketEnd; // +0x10
};

extern "C" {
u8 data_recipe_is_known(void* table, u32 spellId); // 0x1408864c0
u8 data_spell_check_prof_req(u32 spellId, u8 flag); // 0x1410c35d0
const u8* data_spell_get_effect_row(u32 spellId, i32 idx); // 0x141106a30
Db2StoreHeader* data_get_effect_db2(void); // 0x14071cf80
u8* data_item_get_record(u32 itemId); // 0x1407d5ec0
u16 data_item_get_req_flags(const u8* itemMeta); // 0x1412af680
u32 data_item_get_match_id(const u8* itemMeta); // 0x14166df70
void data_inventory_begin_iter(void* inv, HashIteratorState* outIter); // 0x1406e74c0
extern u8 g_knownRecipeTable[]; // 0x142ccc420
extern u8 g_inventoryMap[]; // 0x142bb6848
extern Db2FallbackOffset* g_effectFallbackMeta; // 0x1427f72a0
}

} // namespace

// 0x1416727F0 (430B)
extern "C" u8 data_recipe_has_required_tools(u32 spellId, u8* outKnown) {
    if (outKnown != nullptr) {
        *outKnown = 0;
    }
    if (data_recipe_is_known(g_knownRecipeTable, spellId) == 0 ||
        data_spell_check_prof_req(spellId, 1) == 0) {
        return 0;
    }
    if (outKnown != nullptr) {
        *outKnown = 1;
    }

    const u8* row = data_spell_get_effect_row(spellId, 0);
    if (row == nullptr) {
        return 0;
    }

    Db2StoreHeader* db = data_get_effect_db2();
    const Db2SparseRange* sparse = db->sparseRange;
    u32 itemId = 0;
    if (sparse != nullptr &&
        static_cast<u64>(row - sparse->basePtr) <
            static_cast<u64>(sparse->recordCount * sparse->recordSize)) {
        const Db2MetaLayout* meta = data_get_effect_db2()->meta;
        if (meta->layoutKind == 4) {
            const u32 shiftRight = 0x40u - meta->bitWidth;
            const u32 shiftLeft = shiftRight - (meta->bitOffset & 7u);
            u64 raw = *reinterpret_cast<const u64*>(row + (meta->bitOffset >> 3));
            const u64 remapIdx = (raw << shiftLeft) >> shiftRight;
            itemId = data_get_effect_db2()->indexTable->remapTable[remapIdx * 2];
        }
    } else {
        itemId = *reinterpret_cast<const u32*>(row + g_effectFallbackMeta->fieldOffset);
    }

    u8* itemRec = data_item_get_record(itemId);
    if (itemRec == nullptr) {
        return 0;
    }

    u8* itemMeta = itemRec + 8;
    const u16 reqFlags = data_item_get_req_flags(itemMeta);
    const i32 requiredCount = (((static_cast<u32>(~reqFlags) >> 5) & 2u) | 1u);

    HashIteratorState iter{};
    data_inventory_begin_iter(g_inventoryMap, &iter);
    i32 found = 0;
    LinkedBucketNode* node = iter.current;
    while (node != nullptr) {
        if (node->itemId == data_item_get_match_id(itemMeta)) {
            ++found;
        }
        if (found >= requiredCount) {
            return 1;
        }
        node = node->next;
        while (node == nullptr) {
            ++iter.bucketCur;
            if (iter.bucketCur >= iter.bucketEnd) {
                return 0;
            }
            node = *iter.bucketCur;
        }
    }
    return 0;
}

} // namespace data
} // namespace wow
