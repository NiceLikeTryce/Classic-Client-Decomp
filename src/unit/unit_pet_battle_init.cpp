// 0x14138C850 (399B) - UnitPetBattleInitCvarAndClearLists
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void* sub_1406CDE40(const char* name, const char* desc, uint32_t flags, const char* defVal, void* cb, uint32_t cat, uint8_t b0, void* p0, uint8_t b1); // 0x1406CDE40
extern void sub_1408A7580(void* list, void* item); // 0x1408A7580
extern void g_cbA_14138BD60(); // 0x14138BD60
extern void g_cbB_14138BE70(); // 0x14138BE70
extern void g_cbC_14138BE50(); // 0x14138BE50
extern void g_cbD_14138BEB0(); // 0x14138BEB0
extern void g_cbE_14138BE90(); // 0x14138BE90
extern void g_cbF_14138BE10(); // 0x14138BE10
extern void g_cbG_14138BE30(); // 0x14138BE30
extern void* g_slotA_142F300C0; // 0x142F300C0
extern void* g_slotB_142F30110; // 0x142F30110
extern void* g_slotC_142F30170; // 0x142F30170
extern void* g_slotD_142F301C0; // 0x142F301C0
extern void* g_slotE_142F30220; // 0x142F30220
extern void* g_slotF_142F30280; // 0x142F30280
extern void* g_slotG_142F302D8; // 0x142F302D8
extern void* g_petBattleCvar_142F9DCE8; // 0x142F9DCE8
extern uint8_t g_petListA_142BAAF10[]; // 0x142BAAF10
extern uint8_t g_petListB_142BAAF38[]; // 0x142BAAF38
extern char g_petListTag_142C1A088[]; // 0x142C1A088
extern char g_cvarName_1427D0E70[]; // 0x1427D0E70
extern char g_cvarDesc_1427D0E48[]; // 0x1427D0E48
extern char g_cvarDef_14269E974[]; // 0x14269E974
}

namespace {

struct PetBattleListNode {
    uint8_t pad00[8];
    void* payload;
    PetBattleListNode* next;
};

struct PetBattleList {
    PetBattleListNode* head;
    PetBattleListNode* sentinelA;
    PetBattleListNode* sentinelB;
    uint64_t pad18;
    uint64_t count;
};

static void clearList(PetBattleList* list) {
    PetBattleListNode* cur = list->head;
    while (cur) {
        sub_1408A7580(list, cur->payload);
        PetBattleListNode* next = cur->next;
        w98d_free_14020b190(cur, g_petListTag_142C1A088, -6);
        cur = next;
    }
    auto* self = reinterpret_cast<PetBattleListNode*>(list);
    list->head = nullptr;
    list->sentinelA = self;
    list->sentinelB = self;
    list->count = 0;
}

} // namespace

// 0x14138C850 (399B) - UnitPetBattleInitCvarAndClearLists
extern "C" void UnitPetBattleInitCvarAndClearLists() {
    g_slotA_142F300C0 = reinterpret_cast<void*>(&g_cbA_14138BD60);
    g_slotB_142F30110 = reinterpret_cast<void*>(&g_cbB_14138BE70);
    g_slotC_142F30170 = reinterpret_cast<void*>(&g_cbC_14138BE50);
    g_slotD_142F301C0 = reinterpret_cast<void*>(&g_cbD_14138BEB0);
    g_slotE_142F30220 = reinterpret_cast<void*>(&g_cbE_14138BE90);
    g_slotF_142F30280 = reinterpret_cast<void*>(&g_cbF_14138BE10);
    g_slotG_142F302D8 = reinterpret_cast<void*>(&g_cbG_14138BE30);
    g_petBattleCvar_142F9DCE8 = sub_1406CDE40(
        g_cvarName_1427D0E70, g_cvarDesc_1427D0E48, 0x201, g_cvarDef_14269E974,
        nullptr, 5, 0, nullptr, 0);
    clearList(reinterpret_cast<PetBattleList*>(g_petListA_142BAAF10));
    clearList(reinterpret_cast<PetBattleList*>(g_petListB_142BAAF38));
}
