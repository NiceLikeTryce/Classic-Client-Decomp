// 0x141A15270 (348B) - UiComputeClampedItemLevel
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern uint64_t sub_14020B650(); // 0x14020B650
extern int32_t sub_14070CC60(void* rec); // 0x14070CC60
extern int32_t sub_14070D1C0(void* rec); // 0x14070D1C0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern int32_t sub_1409ABFA0(void* itemDesc, int32_t level); // 0x1409ABFA0
extern int32_t sub_142380900(void* rec); // 0x142380900
extern bool sub_142380910(void* rec); // 0x142380910
extern uint8_t g_db2ScaleA_142CE8F60[]; // 0x142CE8F60
extern uint8_t g_db2ScaleB_142D06F40[]; // 0x142D06F40
}

namespace {

struct ItemScaleDesc {
    uint8_t  pad00[0x142];
    uint16_t curveIdA;
    uint8_t  pad144[0x58];
    uint16_t curveIdB;
};
static_assert(offsetof(ItemScaleDesc, curveIdA) == 0x142, "curveIdA");
static_assert(offsetof(ItemScaleDesc, curveIdB) == 0x19C, "curveIdB");

struct UnitLevelData {
    uint8_t pad00[0x124];
    int32_t level;
};
static_assert(offsetof(UnitLevelData, level) == 0x124, "level");

struct ScaleUnit {
    uint8_t        pad00[0x188];
    UnitLevelData* data;
};
static_assert(offsetof(ScaleUnit, data) == 0x188, "data");

struct ScaleItem {
    uint8_t        pad00[0x30];
    ItemScaleDesc* desc;
    uint8_t        pad38[0x08];
    ScaleUnit*     unitA;
    ScaleUnit*     unitB;
    uint8_t        pad50[0x14];
    int32_t        overrideLevel;
};
static_assert(offsetof(ScaleItem, desc) == 0x30, "desc");
static_assert(offsetof(ScaleItem, unitA) == 0x40, "unitA");
static_assert(offsetof(ScaleItem, unitB) == 0x48, "unitB");
static_assert(offsetof(ScaleItem, overrideLevel) == 0x64, "overrideLevel");

struct ScaleCtxSub {
    uint8_t pad00[0x25C];
    int32_t level;
};
static_assert(offsetof(ScaleCtxSub, level) == 0x25C, "level");

struct ScaleCtx {
    uint8_t      pad00[0x60];
    ScaleCtxSub* sub;
    uint8_t      pad68[0x3C];
    uint8_t      forceOne;
};
static_assert(offsetof(ScaleCtx, sub) == 0x60, "sub");
static_assert(offsetof(ScaleCtx, forceOne) == 0xA4, "forceOne");

} // namespace

// 0x141A15270 (348B) - UiComputeClampedItemLevel
extern "C" int32_t UiComputeClampedItemLevel(const ScaleCtx* ctx, const ScaleItem* item) {
    int32_t foundA = 0;
    uint8_t* recA = w98b_db2_get_1408638b0(g_db2ScaleA_142CE8F60, item->desc->curveIdA, 0, &foundA);
    int32_t foundB = 0;
    uint8_t* recB = w98b_db2_get_1408638b0(g_db2ScaleB_142D06F40, item->desc->curveIdB, 0, &foundB);
    int32_t lvl = 1;
    if (ctx->forceOne == 0) {
        if (ctx->sub && ctx->sub->level != 0) {
            lvl = ctx->sub->level;
        } else if (item->unitA && item->unitA->data->level != 0) {
            lvl = item->unitA->data->level;
        } else {
            int32_t fallback = item->unitB->data->level;
            lvl = item->overrideLevel != 0 ? item->overrideLevel : fallback;
        }
    }
    if (recA) {
        int32_t scaled = sub_1409ABFA0(item->desc, lvl);
        int32_t maxV = sub_14070D1C0(recA);
        int32_t minV = sub_14070CC60(recA);
        if (minV <= lvl) {
            minV = lvl;
        }
        int32_t range = maxV - minV;
        int32_t rel = scaled - minV;
        if (static_cast<uint32_t>(rel) > static_cast<uint32_t>(range)) {
            lvl = minV + ((rel < 0) ? 0 : range);
        } else {
            lvl = scaled;
        }
    }
    if (recB && sub_142380910(recB)) {
        int32_t maxV = sub_142380900(recB);
        int32_t minV = static_cast<int32_t>(sub_14020B650());
        int32_t range = maxV - minV;
        int32_t rel = lvl - minV;
        if (static_cast<uint32_t>(rel) > static_cast<uint32_t>(range)) {
            lvl = minV + ((rel < 0) ? 0 : range);
        }
    }
    if (lvl < 1) {
        lvl = 1;
    }
    return lvl;
}
