#include "wow/data.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

using i8 = std::int8_t;

struct DataItemEquipCtx {
    u32 itemId;        // +0x00
    u8 slotFlag;       // +0x04
    u8 pad05[0x1F];
    u32 resolvedModel; // +0x24
};

struct DataItemDb2Record {
    u8 pad00[0xCC];
    i8 secondaryId;    // +0xCC
    u8 padCD;
    i8 primaryMode;    // +0xCE
    u8 padCF[0x08];
    i8 secondaryMode;  // +0xD7
};

extern u8 g_data_item_db2_142cca1a0[];

extern "C" void* w94d_cs_find_140600830(i32 id, u8 flag); // 0x140600830
extern "C" void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" u32 w94d_cs_m2_1405ca430(const void* r); // 0x1405CA430
extern "C" void data_item_apply_model_1405fc940(u32 modelId, DataItemEquipCtx* ctx, i32 variant, i32 mode); // 0x1405FC940

// 0x1405FC877 (201B) - DataApplyEquipItemVisual
void DataApplyEquipItemVisual(DataItemEquipCtx* ctx, i32 variant) {
    auto* entry = static_cast<const u8*>(w94d_cs_find_140600830(static_cast<i32>(ctx->itemId), ctx->slotFlag));
    if (!entry) {
        return;
    }

    char outFound = 0;
    auto* rec = static_cast<const DataItemDb2Record*>(
        w90_spell_get_record_1408644b0(g_data_item_db2_142cca1a0, ctx->itemId, 0, &outFound));
    if (!rec) {
        return;
    }

    const u32 modelId = w94d_cs_m2_1405ca430(entry + 0x18);
    ctx->resolvedModel = modelId;
    data_item_apply_model_1405fc940(modelId, ctx, variant, rec->primaryMode);

    if (rec->secondaryId > 0) {
        auto* secEntry = static_cast<const u8*>(w94d_cs_find_140600830(rec->secondaryId, ctx->slotFlag));
        if (secEntry) {
            const u32 secModel = w94d_cs_m2_1405ca430(secEntry + 0x18);
            data_item_apply_model_1405fc940(secModel, ctx, variant, rec->secondaryMode);
        }
    }
}

} // namespace wow
