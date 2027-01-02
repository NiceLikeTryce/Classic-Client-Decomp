// 0x1410E3060 (578B) - Combat_CleanupSlotArray  [real=0x1410E3C60]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern uint32_t* sub_141A4E5B0(uint32_t* outTick, void* now); // 0x141A4E5B0
extern void sub_1414DAB40(void* mgr, uint32_t handle); // 0x1414DAB40
extern void sub_141410C40(void* obj); // 0x141410C40

extern void* g_combatPendingHead_142BA61A8; // 0x142BA61A8
extern void* g_combatPendingTail_142BA61B8; // 0x142BA61B8
extern void* g_combatFxMgr_142F40708; // 0x142F40708
}

namespace {

struct SlotSubEntry {
    uint16_t slotA;
    uint16_t slotB;
    uint32_t pad04;
    uint32_t lastTick;
    int32_t  fxHandle;
};
static_assert(sizeof(SlotSubEntry) == 0x10, "SlotSubEntry size");

struct CombatListNode {
    CombatListNode* next;
    CombatListNode* prev;
    uint8_t         pad10[0x40];
    uint32_t        subCount;
    uint32_t        pad54;
    SlotSubEntry*   subs;
    uint8_t         pad60[0x10];
    uint32_t        nodeTick;
    uint8_t         pad74[0x84];
    void*           owner;
};
static_assert(sizeof(CombatListNode) == 0x100, "CombatListNode size");

struct ListLinkOwner {
    uint8_t  pad00[0x8];
    int32_t  linkOffset;
};

static inline CombatListNode* NextNode(CombatListNode* node) {
    uintptr_t p = reinterpret_cast<uintptr_t>(node);
    return (p & 1ULL) ? nullptr : node;
}

} // namespace

struct SlotGroup {
    uint64_t        activeCount;
    uint64_t        pad08;
    CombatListNode* slots[12];
    uint64_t        pad70;
};
static_assert(sizeof(SlotGroup) == 0x78, "SlotGroup size");

struct SlotArrayOwner {
    uint8_t   pad00[0x258];
    void*     primary;
    void**    extraItems;
    uint64_t  extraCount;
    uint8_t   pad270[0x18];
    SlotGroup groups[2];
};

// 0x1410E3060 (578B) - Combat_CleanupSlotArray
extern "C" void Combat_CleanupSlotArray(SlotArrayOwner* self) {
    for (int32_t group = 0; group < 2; ++group) {
        CombatListNode** slots = self->groups[group].slots;
        for (int32_t i = 0; i < 12; ++i) {
            CombatListNode* target = slots[i];
            if (!target) {
                continue;
            }
            uint32_t curTick = 0;
            sub_141A4E5B0(&curTick, sub_140213FE0());

            CombatListNode* cur = NextNode(static_cast<CombatListNode*>(g_combatPendingHead_142BA61A8));
            while (cur) {
                CombatListNode* next = cur->prev;
                if (cur == target) {
                    cur->owner = nullptr;
                    cur->nodeTick = curTick;
                    for (uint32_t s = 0; s < cur->subCount; ++s) {
                        cur->subs[s].lastTick = curTick;
                    }
                    for (uint32_t s = 0; s < cur->subCount; ++s) {
                        SlotSubEntry& sub = cur->subs[s];
                        if (sub.slotA != 0xFFFF && sub.slotB != 0xFFFF && sub.fxHandle != -1) {
                            sub_1414DAB40(g_combatFxMgr_142F40708, static_cast<uint32_t>(sub.fxHandle));
                        }
                    }
                    CombatListNode* nextLink = cur->next;
                    if (nextLink) {
                        uintptr_t prevRaw = reinterpret_cast<uintptr_t>(cur->prev);
                        CombatListNode** slotPtr = nullptr;
                        if ((prevRaw & 1ULL) != 0 || prevRaw == 0) {
                            slotPtr = reinterpret_cast<CombatListNode**>(prevRaw & ~1ULL);
                        } else {
                            auto* linkOwner = reinterpret_cast<ListLinkOwner*>(nextLink);
                            intptr_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur)) - linkOwner->linkOffset;
                            slotPtr = reinterpret_cast<CombatListNode**>(prevRaw + delta);
                        }
                        *slotPtr = nextLink;
                        cur->next->prev = cur->prev;
                        cur->next = nullptr;
                        cur->prev = nullptr;
                    }
                    auto* tail = static_cast<CombatListNode*>(g_combatPendingTail_142BA61B8);
                    cur->next = tail;
                    cur->prev = tail->prev;
                    tail->prev = cur;
                    g_combatPendingTail_142BA61B8 = cur;
                }
                cur = NextNode(next);
            }
            slots[i] = nullptr;
        }
        self->groups[group].activeCount = 0;
    }

    for (uint32_t i = 0; i < self->extraCount; ++i) {
        if (self->extraItems[i]) {
            sub_141410C40(self->extraItems[i]);
        }
    }
    self->extraCount = 0;
    if (self->primary) {
        sub_141410C40(self->primary);
        self->primary = nullptr;
    }
}
