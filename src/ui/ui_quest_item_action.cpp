#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1406DCAF0(void*, int32_t*); // 0x1406DCAF0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern bool sub_1417C2680(void*, uint32_t); // 0x1417C2680
extern uint8_t g_data_142B8EC18[]; // 0x142B8EC18
extern uint8_t g_data_142B8EC20[]; // 0x142B8EC20
extern uint8_t g_data_142B8EC38[]; // 0x142B8EC38
extern uint8_t g_data_142BBA0D0[]; // 0x142BBA0D0
extern uint8_t g_data_142BBA0E8[]; // 0x142BBA0E8
extern uint8_t g_data_142CF2060[]; // 0x142CF2060
}

namespace wow {

struct QuestHashNode_w371 {
    QuestHashNode_w371* next;
    uint32_t            key;
    uint32_t            pad0C;
    uint8_t             payload[0x2F90];
};

struct QuestItem_w371 {
    uint8_t  pad00[0x04];
    uint8_t  type;
    uint8_t  pad05[3];
    uint32_t itemId;
    uint8_t  pad0C[0x12C];
};
static_assert(sizeof(QuestItem_w371) == 0x138, "QuestItem_w371");

struct QuestCacheRec_w371 {
    uint8_t         pad0000[0x2E20];
    QuestItem_w371* items;
    uint64_t        itemCount;
    uint8_t         pad2E30[0x128];
    uint32_t        questId;
    uint8_t         pad2F5C[0x34];
    uint32_t        flags;
};
static_assert(offsetof(QuestCacheRec_w371, items) == 0x2E20, "items");
static_assert(offsetof(QuestCacheRec_w371, itemCount) == 0x2E28, "itemCount");
static_assert(offsetof(QuestCacheRec_w371, questId) == 0x2F58, "questId");
static_assert(offsetof(QuestCacheRec_w371, flags) == 0x2F90, "flags");

struct ObjBucket_w371 {
    int32_t  linkOff;
    uint32_t pad04;
    uint64_t pad08;
    void*    head;
};
static_assert(sizeof(ObjBucket_w371) == 0x18, "ObjBucket_w371");

// 0x1417C24A0 (478B) - UI_TryQuestItemAction
bool UI_TryQuestItemAction_w371(uint32_t param, int32_t questId) {
    using CreateRecFn = QuestCacheRec_w371*(__fastcall*)(void*, int32_t*);
    using GetDbRecFn  = void*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using ActionFn    = bool(__fastcall*)(void*, uint32_t);
    using RequestFn   = void(__fastcall*)(int32_t*, uint64_t*);

    uint64_t zeroPair[2]{};
    QuestCacheRec_w371* rec = nullptr;
    if (questId < 1) {
        return false;
    }

    auto** buckets = *reinterpret_cast<QuestHashNode_w371***>(g_data_142B8EC20);
    if (buckets) {
        uint64_t k = static_cast<uint64_t>(static_cast<int64_t>(questId));
        k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
        k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
        k = k ^ (k >> 33);
        uint64_t mask = *reinterpret_cast<const uint64_t*>(g_data_142B8EC18) - 1;
        QuestHashNode_w371* cur = buckets[k & mask];
        while (cur && cur->key != static_cast<uint32_t>(questId)) {
            cur = cur->next;
        }
        if (cur) {
            rec = reinterpret_cast<QuestCacheRec_w371*>(cur->payload);
        }
    }
    if (!rec) {
        rec = reinterpret_cast<CreateRecFn>(&sub_1406DCAF0)(
            reinterpret_cast<void*>(g_data_142B8EC18), &questId);
        rec->questId = static_cast<uint32_t>(questId);
    }

    if ((rec->flags & 1) == 0) {
        if ((rec->flags & 2) == 0) {
            auto reqFn = *reinterpret_cast<RequestFn*>(g_data_142B8EC38);
            reqFn(&questId, zeroPair);
            rec->flags |= 2;
        }
        return false;
    }

    QuestItem_w371* end = rec->items + rec->itemCount;
    for (QuestItem_w371* it = rec->items; it != end; ++it) {
        if (it->type != 0xE) {
            continue;
        }
        uint64_t dummy = 0;
        if (!reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(
                reinterpret_cast<void*>(g_data_142CF2060), it->itemId, 0, &dummy)) {
            continue;
        }
        uint32_t bcount = *reinterpret_cast<const uint32_t*>(g_data_142BBA0E8);
        if (bcount == 0xFFFFFFFFU) {
            continue;
        }
        auto* arr = *reinterpret_cast<ObjBucket_w371**>(g_data_142BBA0D0);
        ObjBucket_w371* b = &arr[it->itemId % bcount];
        uint8_t* node = static_cast<uint8_t*>(b->head);
        while (node && (reinterpret_cast<uintptr_t>(node) & 1) == 0) {
            if (*reinterpret_cast<uint32_t*>(node + 0x28) == it->itemId) {
                void* obj = *reinterpret_cast<void**>(node + 0x30);
                return reinterpret_cast<ActionFn>(&sub_1417C2680)(obj, param);
            }
            node = *reinterpret_cast<uint8_t**>(node + b->linkOff + 8);
        }
    }
    return false;
}

} // namespace wow
