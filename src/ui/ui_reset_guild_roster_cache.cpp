// 0x1417C2F00 (416B) - UI_ResetGuildRosterCache  [real=0x1417C3B00]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_140270D80(void* list); // 0x140270D80
extern void sub_1417C8AB0(void* tree, void* node); // 0x1417C8AB0
extern uint8_t* w98b_pguid_141268770(); // 0x141269370
extern void sub_141485D50(void* obj, uint8_t kind, uint32_t field, void* cb, void* ctx); // 0x141485D50
extern void sub_1417C4680(); // 0x1417C4680

extern uint8_t g_uiRosterList_142BBB330[]; // 0x142BBB330
extern uintptr_t g_uiRosterHead_142BBB338; // 0x142BBB338
extern void* g_uiRosterCached_142F31090; // 0x142F31090
extern uint32_t g_uiRosterVecCount_142BBB348; // 0x142BBB348
extern uint8_t* g_uiRosterVecData_142BBB350; // 0x142BBB350
extern uint8_t g_uiRosterTree_142BBB300[]; // 0x142BBB300
extern uint8_t* g_uiRosterTreeRoot_142BBB300; // 0x142BBB300
extern void* g_uiRosterTreeMin_142BBB308; // 0x142BBB308
extern void* g_uiRosterTreeMax_142BBB310; // 0x142BBB310
extern uint64_t g_uiRosterTreeCount_142BBB320; // 0x142BBB320
extern uint32_t g_uiRosterActiveFlag_142BBB340; // 0x142BBB340
extern const char g_uiRosterFreeA_142BE5A80[]; // 0x142BE5A80
extern const char g_uiRosterFreeB_142C351F0[]; // 0x142C351F0
}

namespace {

struct RosterNode {
    uint8_t  pad00[0x30];
    uint32_t count;
    uint32_t pad34;
    void*    items;
    uint32_t cap;
};

struct RosterVecElem {
    uint64_t pad00;
    uint64_t pad08;
    uintptr_t link;
};

struct RosterTreeNode {
    RosterTreeNode* parent;
    RosterTreeNode* left;
    RosterTreeNode* right;
};

struct ListVtbl {
    void (*unlink)(void* list, void* node);
};

static inline RosterNode* UnmaskRoster(uintptr_t raw) {
    if ((raw & 1ULL) != 0 || raw == 0) {
        return nullptr;
    }
    return reinterpret_cast<RosterNode*>(raw);
}

} // namespace

// 0x1417C2F00 (416B) - UI_ResetGuildRosterCache
extern "C" void UI_ResetGuildRosterCache() {
    g_uiRosterCached_142F31090 = nullptr;
    int32_t linkOff = *reinterpret_cast<const int32_t*>(g_uiRosterList_142BBB330);
    RosterNode* cur = UnmaskRoster(g_uiRosterHead_142BBB338);
    while (cur) {
        uintptr_t nextRaw = *reinterpret_cast<const uintptr_t*>(reinterpret_cast<uint8_t*>(cur) + linkOff + 8);
        RosterNode* next = UnmaskRoster(nextRaw);
        if (cur->items) {
            w98d_free_14020b190(cur->items, g_uiRosterFreeA_142BE5A80, -2);
        }
        cur->cap = 0;
        cur->count = 0;
        cur->items = nullptr;
        cur = next;
    }

    sub_140270D80(g_uiRosterList_142BBB330);
    auto* elems = reinterpret_cast<RosterVecElem*>(g_uiRosterVecData_142BBB350);
    for (uint32_t i = 0; i < g_uiRosterVecCount_142BBB348; ++i) {
        uintptr_t link = elems[i].link;
        if ((link & 1ULL) == 0 && link != 0) {
            auto* vtbl = *reinterpret_cast<ListVtbl* const*>(g_uiRosterList_142BBB330);
            vtbl->unlink(g_uiRosterList_142BBB330, reinterpret_cast<void*>(link));
        }
    }

    g_uiRosterActiveFlag_142BBB340 = 0;
    auto* node = reinterpret_cast<RosterTreeNode*>(g_uiRosterTreeRoot_142BBB300);
    while (node) {
        sub_1417C8AB0(g_uiRosterTree_142BBB300, node->left);
        RosterTreeNode* right = node->right;
        w98d_free_14020b190(node, g_uiRosterFreeB_142C351F0, -6);
        node = right;
    }
    g_uiRosterTreeRoot_142BBB300 = nullptr;
    g_uiRosterTreeMin_142BBB308 = g_uiRosterTree_142BBB300;
    g_uiRosterTreeMax_142BBB310 = g_uiRosterTree_142BBB300;
    g_uiRosterTreeCount_142BBB320 = 0;

    auto* localGuid = reinterpret_cast<uint64_t*>(w98b_pguid_141268770());
    sub_141485D50(localGuid, 5u, 0x21DCu, reinterpret_cast<void*>(&sub_1417C4680), 0);
}
