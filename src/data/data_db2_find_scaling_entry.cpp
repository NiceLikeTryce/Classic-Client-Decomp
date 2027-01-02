#include <cstdint>
#include "wow/types.h"
#include "wow/data.h"

namespace {

struct ItemSparseHeader {
    std::uint8_t pad0[0xBC];
    std::int32_t maxCount;
    std::uint8_t padC0[0x08];
    std::int32_t hasDirectEntry;
    std::uint8_t padCC[0x36];
    std::uint16_t slotA;
    std::uint16_t slotB;
    std::uint16_t slotC;
    std::uint8_t pad108[0x10];
    std::uint16_t baseItemLevel;
    std::uint8_t pad11A[0x28];
    std::uint16_t scalingCurveId;
    std::uint8_t subClass;
    std::uint8_t pad145[0x0A];
    std::uint8_t itemClass;
    std::uint8_t pad150[0x10];
    std::int8_t inventoryType;
};

struct Db2RangeBuffer {
    std::int32_t sentinel;
    std::int32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t inlineStorage[0x2000];
};

struct Db2IterVtbl {
    void* pad[5];
    void* (__fastcall* getRecord)(void* self, std::int32_t* key);
    void* pad2;
    void (__fastcall* advance)(void* self, std::int32_t* key);
};

struct Db2Iter {
    Db2IterVtbl* vtbl;
};

struct Db2RangeResult {
    std::int32_t currentKey;
    std::int32_t pad0;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    Db2Iter* iter;
};

struct Db2RangeQuery {
    std::int32_t sentinel;
    std::int32_t key;
    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
    std::uint8_t storage[0x2000];
    void* tablePtr;
    std::int32_t tableKey;
};

inline void free_range_buf(void*& data, std::uint64_t capacity);

} // namespace

extern "C" {
// 0x14020BD90
void w57a_SMemFree(void* ptr, const char* file, int line);
// 0x140239250
void db2_range_copy_140238650(const void* src, void* dst);
// 0x14070B330
std::uint8_t db2_scaling_subclass_14070b330(const void* rec);
// 0x14070B520
std::int8_t db2_scaling_class_14070b520(const void* rec);
// 0x14070B6E0
std::uint8_t db2_scaling_invtype_14070b6e0(const void* rec);
// 0x14070B8A0
std::uint8_t actor_tex_b1_14070b8a0(std::uint8_t* rec);
// 0x14070BFD0
std::uint8_t actor_tex_b0_14070bfd0(std::uint8_t* rec);
// 0x14070C190
std::uint16_t db2_scaling_min_ilvl_14070c190(const void* rec);
// 0x14070C360
std::uint16_t db2_scaling_max_ilvl_14070c360(const void* rec);
// 0x14070C700
std::uint16_t db2_curve_id_14070c700(const void* rec);
// 0x14070CC60
std::int32_t db2_curve_min_lvl_14070cc60(const void* rec);
// 0x14070D1C0
std::int32_t db2_curve_max_lvl_14070d1c0(const void* rec);
// 0x1407E5C90
std::uint8_t w44a_ItemHasFlag(const void* rec, std::uint32_t mask);
// 0x1407E5CC0
std::uint8_t w98c_item_flag2_1407e50c0(void* rec, std::uint32_t mask);
// 0x14085B5C0
float w57e_EvalCurve(std::uint32_t id, float value, std::uint64_t zero);
// 0x140864410
std::int32_t w91b_db2_fk_count_140863810(void* tbl, std::uint32_t fk);
// 0x1408644B0
void* w90_spell_get_record_1408644b0(void* tbl, std::uint32_t id, std::uint64_t zero, char* out);
// 0x142CD47F0
extern std::uint8_t g_db2_item_scaling_tbl_142cd47f0[];
// 0x142CE8F60
extern std::uint8_t g_db2_scaling_curve_tbl_142ce8f60[];
// 0x142D0A390
extern std::uint8_t g_db2_item_fk_tbl_142d0a390[];
// 0x142D104B8
extern void* g_db2_scaling_entry_tbl_142d104b8;
}

namespace {
inline void free_range_buf(void*& data, std::uint64_t capacity) {
    if (static_cast<std::int64_t>(capacity) >= 0) {
        w57a_SMemFree(data, "WowClient_GameWorld.cpp", 0xFF);
        data = nullptr;
    }
}
} // namespace

// 0x14070EE80 (1029B) - Db2FindScalingEntry
extern "C" void* __fastcall Db2FindScalingEntry(ItemSparseHeader* item, std::uint32_t itemId, std::int32_t level) {
    if (w44a_ItemHasFlag(item, 0x8002u) != 0) {
        return nullptr;
    }
    if (item->itemClass == 4 || item->slotB != 0 || item->slotC != 0 || item->slotA != 0 || item->maxCount > 1) {
        return nullptr;
    }
    w98c_item_flag2_1407e50c0(item, 0x4000u);
    if (item->hasDirectEntry == 0 && w91b_db2_fk_count_140863810(g_db2_item_fk_tbl_142d0a390, itemId) <= 0) {
        return nullptr;
    }

    char outFlag = 0;
    std::uint8_t* itemRec = static_cast<std::uint8_t*>(
        w90_spell_get_record_1408644b0(g_db2_item_scaling_tbl_142cd47f0, itemId, 0, &outFlag));
    if (itemRec == nullptr) {
        return nullptr;
    }

    std::int32_t itemLevel = item->baseItemLevel;
    const std::uint16_t curveRecId = item->scalingCurveId;
    if (curveRecId != 0) {
        char curveOut = 0;
        void* curveRec = w90_spell_get_record_1408644b0(g_db2_scaling_curve_tbl_142ce8f60, curveRecId, 0, &curveOut);
        if (curveRec != nullptr) {
            const std::int32_t minLvl = db2_curve_min_lvl_14070cc60(curveRec);
            if (minLvl != 0 && level <= minLvl) {
                level = minLvl;
            }
            const std::int32_t maxLvl = db2_curve_max_lvl_14070d1c0(curveRec);
            if (maxLvl != 0 && level >= maxLvl) {
                level = maxLvl;
            }
            const std::uint16_t evalCurveId = db2_curve_id_14070c700(curveRec);
            itemLevel = static_cast<std::int32_t>(w57e_EvalCurve(evalCurveId, static_cast<float>(level), 0));
            if (itemLevel > 300) {
                itemLevel = 300;
            }
        }
    } else if (itemLevel > 300) {
        itemLevel = 300;
    }

    const std::uint32_t key = actor_tex_b0_14070bfd0(itemRec);
    Db2RangeQuery query{};
    query.sentinel = -1;
    query.key = static_cast<std::int32_t>(key);
    query.data = query.storage;
    query.size = 0;
    query.capacity = 0x8000000000000400ULL;
    query.tablePtr = g_db2_scaling_entry_tbl_142d104b8;
    query.tableKey = static_cast<std::int32_t>(key);

    Db2RangeResult range{};
    db2_range_copy_140238650(&query, &range);

    Db2RangeBuffer scratch{};
    scratch.sentinel = -1;
    scratch.key = -1;
    scratch.data = scratch.inlineStorage;
    scratch.size = 0;
    scratch.capacity = 0x8000000000000400ULL;

    void* match = nullptr;
    if (range.currentKey != -1) {
        do {
            void* rec = range.iter->vtbl->getRecord(range.iter, &range.currentKey);
            const std::int8_t recClass = db2_scaling_class_14070b520(rec);
            const bool classOk = (recClass < 0) || (static_cast<std::int32_t>(recClass) == static_cast<std::int32_t>(actor_tex_b1_14070b8a0(itemRec)));
            const std::uint8_t recSub = db2_scaling_subclass_14070b330(rec);
            const bool subOk = (recSub == 0xFE) || (static_cast<std::int32_t>(static_cast<std::int8_t>(recSub)) == static_cast<std::int32_t>(item->subClass));
            if (classOk && subOk &&
                static_cast<std::int32_t>(db2_scaling_invtype_14070b6e0(rec)) == static_cast<std::int32_t>(item->inventoryType) &&
                itemLevel >= static_cast<std::int32_t>(db2_scaling_min_ilvl_14070c190(rec)) &&
                itemLevel <= static_cast<std::int32_t>(db2_scaling_max_ilvl_14070c360(rec))) {
                match = rec;
                break;
            }
            range.iter->vtbl->advance(range.iter, &range.currentKey);
        } while (range.currentKey != scratch.sentinel);
    }

    free_range_buf(scratch.data, scratch.capacity);
    free_range_buf(range.data, range.capacity);
    free_range_buf(query.data, query.capacity);
    return match;
}
