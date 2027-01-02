// 0x1416C76C0 (155B) - ScriptGetTrackedDbList
// 0x1416C7760 (220B) - UiQueryQuestCacheEntry
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1405907F0(void* L, double v); // 0x1405907F0
extern void* sub_1406DCAF0(void* map, int32_t* key); // 0x1406DCAF0
extern void sub_1406F1C70(void*, void*, const int32_t*); // 0x1406F1C70
extern void sub_1406FBE60(void* list, const uint32_t* pair); // 0x1406FBE60
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* g_trackedHead_142BB82A0; // 0x142BB82A0
extern uint8_t g_dbTracked_142CF9880[]; // 0x142CF9880
extern uint8_t g_questCacheMap2_142B8EC18[]; // 0x142B8EC18
extern void (*g_questCacheFetch2_142B8EC38)(const int32_t* id, void* cb); // 0x142B8EC38
extern uint8_t g_questNotifyList_142B8EDF0[]; // 0x142B8EDF0
}

namespace {

struct TrackedNode {
    uint8_t pad00[8];
    uintptr_t next;
    int32_t id;
};

} // namespace

// 0x1416C76C0 (155B) - ScriptGetTrackedDbList
extern "C" int32_t ScriptGetTrackedDbList(void* L) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(g_trackedHead_142BB82A0);
    auto* cur = ((raw & 1) == 0 && raw != 0) ? reinterpret_cast<TrackedNode*>(raw) : nullptr;
    int32_t pushed = 0;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        uintptr_t nextRaw = cur->next;
        uint8_t found = 0;
        if (w98b_db2_get_1408638b0(g_dbTracked_142CF9880, static_cast<uint32_t>(cur->id), 0, &found)) {
            sub_1405907F0(L, static_cast<double>(cur->id));
            ++pushed;
        }
        cur = reinterpret_cast<TrackedNode*>(nextRaw);
    }
    return pushed;
}

// 0x1416C7760 (220B) - UiQueryQuestCacheEntry
extern "C" void UiQueryQuestCacheEntry(int32_t* questIdPtr) {
    uint64_t cb[2]{0, 0};
    if (*questIdPtr < 1) {
        return;
    }
    uint8_t* node = nullptr;
    sub_1406F1C70(g_questCacheMap2_142B8EC18, &node, questIdPtr);
    uint8_t* entry = nullptr;
    if (node) {
        entry = node + 0x10;
    } else {
        entry = static_cast<uint8_t*>(sub_1406DCAF0(g_questCacheMap2_142B8EC18, questIdPtr));
        *reinterpret_cast<int32_t*>(entry + 0x2F58) = *questIdPtr;
    }
    uint32_t flags = *reinterpret_cast<uint32_t*>(entry + 0x2F90);
    if (flags & 1u) {
        uint32_t pair[2] = {
            static_cast<uint32_t>(*questIdPtr),
            *reinterpret_cast<const uint32_t*>(entry + 0x2E40)
        };
        sub_1406FBE60(g_questNotifyList_142B8EDF0, pair);
    } else if ((flags & 2u) == 0) {
        g_questCacheFetch2_142B8EC38(questIdPtr, cb);
        *reinterpret_cast<uint32_t*>(entry + 0x2F90) |= 2u;
    }
}
