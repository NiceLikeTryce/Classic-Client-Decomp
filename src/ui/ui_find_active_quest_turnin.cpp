// 0x1417BA500 (564B) - UI_FindActiveQuestTurnIn  [real=0x1417BB100]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t* sub_14186A290(uint32_t*, uint32_t); // 0x14186A290
extern void* sub_1406F4EC0(void*, const uint32_t*, const uint32_t*, const void*, void*, void*); // 0x1406F4EC0
extern bool sub_1417C2FB0(void*, void*, void*); // 0x1417C2FB0
extern bool sub_1417B98D0(uint32_t, uint8_t, uint8_t*, char*, uint32_t, uint32_t*, uint32_t*); // 0x1417B98D0

extern uint8_t g_uiQuestDb_142B8EB10[]; // 0x142B8EB10
extern const char g_uiQuestLabel_1427BE080[]; // 0x1427BE080
}

namespace {

struct QuestCatSlot {
    uint8_t  pad00[0x54];
    uint32_t categoryId;
    uint8_t  pad58[0x28];
};

struct QuestEntryItem {
    uint32_t pad00;
    uint8_t  kind;
    uint8_t  pad05[3];
    uint32_t questId;
    uint32_t pad0C;
    uint32_t flags;
    uint8_t  pad14[8];
    uint8_t  nameText[0x11C];
};
static_assert(sizeof(QuestEntryItem) == 0x138, "QuestEntryItem size");

struct TurnInQuery {
    uint8_t  pad00[0x10];
    void*    arg1;
    uint8_t  pad18[0x38];
    void*    arg2;
    uint8_t  pad58[0x8];
    uint8_t  forceFlag;
    uint8_t  outText[0x1000];
    uint8_t  labelBuf[0x43];
    uint32_t valA;
    uint32_t valB;
    uint32_t flagOut;
    uint32_t found;
    uint32_t foundExtra;
    uint8_t  hasFlag;
};

} // namespace

// 0x1417BA500 (564B) - UI_FindActiveQuestTurnIn
extern "C" int32_t UI_FindActiveQuestTurnIn(uint8_t* ctx, uint32_t unusedArg, uint32_t targetQuestId, uint8_t* outPtr) {
    (void)unusedArg;
    if (!outPtr || !ctx) {
        return 0;
    }

    auto* out = reinterpret_cast<TurnInQuery*>(outPtr);
    void* arg2 = out->arg2;
    void* arg1 = out->arg1;
    out->labelBuf[0] = 0;
    out->valB = 0;
    out->flagOut = 0;
    out->valA = 0;
    out->found = 0;
    out->foundExtra = 0;
    out->hasFlag = 0;
    out->outText[0] = 0;

    uint64_t keyBuf = 0;
    void* key = reinterpret_cast<void* (*)(void*)>(&sub_14186A290)(&keyBuf);
    uint32_t category = 0;
    auto* entry = static_cast<uint8_t*>(sub_1406F4EC0(g_uiQuestDb_142B8EB10, &category, static_cast<const uint32_t*>(key), arg1, arg2, nullptr));

    QuestCatSlot* catSlot = nullptr;
    if (category != 0) {
        auto* cats = *reinterpret_cast<uint8_t**>(ctx + 0xE9A0);
        for (uint32_t i = 0; i < 25; ++i) {
            auto* cur = reinterpret_cast<QuestCatSlot*>(cats + i * 0x40);
            if (cur->categoryId == category) {
                catSlot = cur;
                break;
            }
        }
    }

    if (!entry || !catSlot) {
        return 0;
    }

    uint64_t count = *reinterpret_cast<const uint64_t*>(entry + 0x2E28);
    if (!count) {
        return 0;
    }

    auto* items = *reinterpret_cast<QuestEntryItem**>(entry + 0x2E20);
    for (uint64_t i = 0; i < count; ++i) {
        QuestEntryItem* item = &items[i];
        if (item->questId != targetQuestId) {
            continue;
        }
        if ((item->flags & 0x48u) == 0x08u) {
            out->found = 1;
            out->foundExtra = 0;
            return 1;
        }
        out->hasFlag = (item->nameText[0] != 0) ? 1 : 0;
        if (item->kind != 0x0E) {
            continue;
        }
        uint8_t active = (out->forceFlag != 0 || reinterpret_cast<uint8_t (*)(void*, void*)>(&sub_1417C2FB0)(ctx, entry) != 0) ? 1 : 0;
        uint32_t valA = 0;
        uint32_t valB = 0;
        if (sub_1417B98D0(item->questId, active, item->nameText, reinterpret_cast<char*>(out->outText), 0x1000u, &valA, &valB)) {
            for (int32_t c = 0; c < 63; ++c) {
                char ch = g_uiQuestLabel_1427BE080[c];
                out->labelBuf[c] = static_cast<uint8_t>(ch);
                if (ch == '\0') {
                    break;
                }
            }
            out->labelBuf[63] = 0;
            out->valA = valA;
            out->valB = valB;
            out->flagOut = active;
            out->found = 1;
            out->foundExtra = 1;
            return 1;
        }
    }
    return 0;
}
