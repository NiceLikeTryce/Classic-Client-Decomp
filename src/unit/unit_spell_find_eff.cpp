#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_14027EB70(const uint8_t*, uint32_t); // 0x14027EB70
extern uint8_t* sub_14071DB80(); // 0x14071DB80
extern int32_t sub_140864340(const uint8_t*, const uint8_t*); // 0x140864340
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint8_t sub_142525E10(uint32_t); // 0x142525E10
extern uint8_t g_data_142CD8400[]; // 0x142CD8400
}

namespace {

struct UnitEffDesc {
    uint8_t  pad00[0x1D8];
    uint32_t spellId;
};
static_assert(offsetof(UnitEffDesc, spellId) == 0x1D8, "UnitEffDesc::spellId");

struct UnitEffObj {
    uint8_t            pad00[0x188];
    const UnitEffDesc* desc;
};
static_assert(offsetof(UnitEffObj, desc) == 0x188, "UnitEffObj::desc");

struct SpellEffVec {
    uint64_t        pad00;
    const uint8_t** items;
};

struct Db2ColMeta {
    uint32_t kind;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2HashPair {
    int32_t  key;
    uint32_t value;
};

struct Db2Storage {
    uint64_t       pad00;
    const uint8_t* basePtr;
    uint8_t        pad10[0x20];
    uint32_t       rowSize;
    uint8_t        pad34[0x0C];
    uint32_t       rowCount;
};
static_assert(offsetof(Db2Storage, basePtr) == 0x08, "basePtr");
static_assert(offsetof(Db2Storage, rowSize) == 0x30, "rowSize");
static_assert(offsetof(Db2Storage, rowCount) == 0x40, "rowCount");

struct Db2TableInfo {
    uint8_t         pad00[0x20];
    const uint32_t* offsets;
};

struct Db2PalletInfo {
    uint8_t         pad00[0x30];
    const uint32_t* arr;
};

struct Db2MapInfo {
    uint8_t            pad00[0x50];
    uint64_t           cap;
    const Db2HashPair* pairs;
    uint64_t           pad60;
    uint64_t           cnt;
};
static_assert(offsetof(Db2MapInfo, cap) == 0x50, "cap");
static_assert(offsetof(Db2MapInfo, pairs) == 0x58, "pairs");
static_assert(offsetof(Db2MapInfo, cnt) == 0x68, "cnt");

struct Db2ColHolder {
    uint8_t    pad00[0x38];
    Db2ColMeta col2;
};

struct Db2EffMeta {
    uint64_t             pad00;
    const Db2TableInfo*  tableInfo;
    const Db2ColHolder*  cols;
    uint8_t              pad18[0x10];
    const Db2PalletInfo* pallet;
    uint8_t              pad30[0x28];
    const Db2MapInfo*    mapBase;
    uint8_t              pad60[0xE0];
    const Db2Storage*    storage;
};
static_assert(offsetof(Db2EffMeta, tableInfo) == 0x08, "tableInfo");
static_assert(offsetof(Db2EffMeta, cols) == 0x10, "cols");
static_assert(offsetof(Db2EffMeta, pallet) == 0x28, "pallet");
static_assert(offsetof(Db2EffMeta, mapBase) == 0x58, "mapBase");
static_assert(offsetof(Db2EffMeta, storage) == 0x140, "storage");

} // namespace

// 0x1412CF110 (633B) - Unit_FindSpecialEffectRecord
extern "C" const uint8_t* __cdecl Unit_FindSpecialEffectRecord(const UnitEffObj* unit) {
    uint32_t count = 0U;
    const auto* list = reinterpret_cast<const SpellEffVec*>(w97y_quest_objs_141106be0(unit->desc->spellId, &count));
    for (uint32_t i = 0U; i < count; ++i) {
        const uint8_t* eff = list->items[i];
        if (eff == nullptr) {
            continue;
        }
        const auto* meta = reinterpret_cast<const Db2EffMeta*>(sub_14071DB80());
        uint32_t val = 0U;
        bool hasVal = false;
        const Db2Storage* st = meta->storage;
        if (st && static_cast<uint64_t>(eff - st->basePtr) < static_cast<uint64_t>(st->rowCount * st->rowSize)) {
            hasVal = true;
            const Db2ColMeta& col = meta->cols->col2;
            const uint32_t shiftR = 64U - col.bitWidth;
            const uint32_t shiftL = shiftR - (col.bitOffset & 7U);
            const uint64_t raw = *reinterpret_cast<const uint64_t*>(eff + (col.bitOffset >> 3));
            const uint64_t bits = (raw << shiftL) >> shiftR;
            switch (col.kind) {
                case 1:
                    val = static_cast<uint32_t>(bits);
                    break;
                case 2:
                    val = meta->pallet->arr[bits];
                    break;
                case 3: {
                    const int32_t key = sub_140864340(reinterpret_cast<const uint8_t*>(meta), eff);
                    const Db2MapInfo* mb = meta->mapBase;
                    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
                    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
                    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
                    h ^= h >> 33;
                    uint64_t idx = h & (mb->cap - 1ULL);
                    uint64_t step = 0ULL;
                    bool found = false;
                    while (mb->pairs[idx].key != -2) {
                        if (mb->cnt != 0ULL && mb->pairs[idx].key != -3 && mb->pairs[idx].key == key) {
                            val = mb->pairs[idx].value;
                            found = true;
                            break;
                        }
                        ++step;
                        idx = (idx + step) & (mb->cap - 1ULL);
                    }
                    if (!found) {
                        val = col.bitOffset;
                    }
                    break;
                }
                case 5: {
                    const uint32_t signBit = 1U << (col.bitWidth - 1U);
                    val = (static_cast<uint32_t>(bits) ^ signBit) - signBit;
                    break;
                }
                default:
                    val = 0U;
                    break;
            }
        }
        if (!hasVal) {
            val = *reinterpret_cast<const uint32_t*>(eff + meta->tableInfo->offsets[2]);
        }
        if (sub_142525E10(val) != 0U) {
            uint8_t dummy = 0;
            return w98b_db2_get_1408638b0(g_data_142CD8400, static_cast<uint32_t>(sub_14027EB70(eff, 1U)), 0, &dummy);
        }
    }
    return nullptr;
}
