#include "wow/item_bonus_instance.h"

namespace wow {

extern "C" {
void           ItemBonusEnsureInitialized();
ItemBonusData* ItemBonusPoolAllocate(void* pool, uint32_t flags, const char* typeTag, int32_t line, uint32_t count);
void           ItemBonusCacheInsert(void* cacheTable, void* iterOut, const ItemBonusKey* key);
void           ItemBonusCopyBaseRecord(ItemBonusData* dst, const ItemBonusBaseRecord* src);
void           ItemBonusPrepareKeyForRecord(ItemBonusKey* key, const ItemBonusBaseRecord* baseRec);
void           ItemBonusEvalStateInit(ItemBonusEvalState* state);
void           ItemBonusCopyStatAllocs(uint64_t count, int32_t* dst, const int32_t* src);
int32_t        ItemBonusApplyStep(ItemBonusEvalState* state, uint32_t bonusId);
void           ItemBonusReleaseBaseRecord(ItemBonusBaseRecord* baseRec);

extern uint8_t g_ItemBonusPool[];
extern char    g_ItemBonusTypeTag[];
extern void*   g_ItemBonusCacheTable;
}

ItemBonusData* ItemBonusCreateBonusData(const ItemBonusKey* key, ItemBonusBaseRecord** baseRecordOut) {
    ItemBonusEnsureInitialized();

    ItemBonusData* data = ItemBonusPoolAllocate(g_ItemBonusPool, 0, g_ItemBonusTypeTag, -2, 1);
    data->slotPtr0 = 0;
    data->slotFlag0 = 0;
    data->slotPtr1 = 0;
    data->slotFlag1 = 0;
    data->slotPtr2 = 0;
    data->slotFlag2 = 0;
    data->slotPtr3 = 0;
    data->slotFlag3 = 0;
    data->slotPtr4 = 0;
    data->slotFlag4 = 0;
    data->field368 = 0;
    data->field384 = 0;
    data->field388 = 0;
    data->field392 = 15;
    data->field396 = 0;
    data->statScaleBits = 1065353216u; // 1.0f
    data->field404 = 0;
    data->field408 = 0;
    data->field412 = 0;
    data->field414 = 0;
    data->bonusWords[0] = 0;
    data->bonusWords[1] = 0;
    data->bonusWords[2] = 0;
    data->bonusWords[3] = 0;
    data->field416 = 0;

    ItemBonusKey keyCopy = *key;
    uint8_t cacheIter[32];
    ItemBonusCacheInsert(&g_ItemBonusCacheTable, cacheIter, &keyCopy);

    ItemBonusBaseRecord* baseRec = *baseRecordOut;
    ItemBonusCopyBaseRecord(data, baseRec);
    data->bonusWords[0] = baseRec->suffixModId;

    if (key->bonusIds[0] != 0) {
        ItemBonusKey evalKey = *key;
        ItemBonusPrepareKeyForRecord(&evalKey, *baseRecordOut);

        ItemBonusEvalState eval;
        ItemBonusEvalStateInit(&eval);

        eval.itemLevel = data->itemLevel;
        eval.statScaleBits = data->statScaleBits;
        eval.quality = data->quality;
        eval.field384 = data->field384;
        eval.field388 = data->field388;
        eval.bonding = data->bonding;
        eval.field392 = data->field392;
        eval.field396 = data->field396;
        eval.reqLevel = data->reqLevel;
        eval.field404 = data->field404;
        eval.field408 = static_cast<int32_t>(data->field408);
        eval.field335 = data->field335;
        eval.field412 = data->field412;
        eval.field414 = data->field414;

        for (int i = 0; i < 10; ++i) {
            eval.statTypes[i] = data->statTypes[i];
            eval.statValues[i] = data->statValues[i];
        }
        ItemBonusCopyStatAllocs(10, eval.statAllocations, data->statAllocations);

        for (int i = 0; i < 4; ++i) {
            eval.bonusWords[i] = data->bonusWords[i];
        }
        for (int i = 0; i < 3; ++i) {
            eval.socketColors[i] = data->socketColors[i];
        }
        if (eval.bonusWords[0] != 0) {
            eval.hasSuffixGuard = 0;
        }

        int32_t applyStatus = 0;
        for (uint32_t idx = 0; idx < 16; ++idx) {
            uint32_t bonusId = evalKey.bonusIds[idx];
            if (bonusId == 0) {
                break;
            }
            applyStatus = ItemBonusApplyStep(&eval, bonusId);
            if (static_cast<uint32_t>(applyStatus - 1) <= 10u) {
                break;
            }
        }

        if (static_cast<uint32_t>(applyStatus - 1) > 10u) {
            data->itemLevel = eval.itemLevel;
            data->quality = eval.quality;
            data->field384 = eval.field384;
            data->field388 = eval.field388;
            data->bonding = eval.bonding;
            data->field392 = eval.field392;
            data->field396 = eval.field396;
            data->reqLevel = eval.reqLevel;
            data->field404 = eval.field404;
            data->field408 = static_cast<uint32_t>(eval.field408);
            data->field335 = eval.field335;
            data->field412 = eval.field412;
            data->field414 = eval.field414;
            data->statScaleBits = eval.statScaleBits;

            for (int i = 0; i < 10; ++i) {
                data->statTypes[i] = eval.statTypes[i];
                data->statValues[i] = eval.statValues[i];
            }
            ItemBonusCopyStatAllocs(10, data->statAllocations, eval.statAllocations);

            for (int i = 0; i < 4; ++i) {
                data->bonusWords[i] = eval.bonusWords[i];
            }
            for (int i = 0; i < 3; ++i) {
                data->socketColors[i] = eval.socketColors[i];
            }
        }
    }

    if (*baseRecordOut != nullptr) {
        ItemBonusReleaseBaseRecord(*baseRecordOut);
    }
    return data;
}

} // namespace wow
