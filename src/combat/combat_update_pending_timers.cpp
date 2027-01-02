// 0x141100840 (608B) - Combat_UpdatePendingTimers  [real=0x141100840]
#include "wow/combat.h"
#include <cstdint>

struct CombatTimerNode {
    CombatTimerNode* next;  // 0x00
    CombatTimerNode* prev;  // 0x08
    int32_t delayA;         // 0x10
    int32_t delayB;         // 0x14
    int32_t slotA;          // 0x18
    int32_t slotB;          // 0x1C
    uint8_t pad20[0x08];    // 0x20
    uint8_t targetGuid[16]; // 0x28
    uint8_t pad38[0x10];    // 0x38
    uint8_t payload[0xA0];  // 0x48
    uint32_t remainMs;      // 0xE8
    uint8_t padEC[0x83];    // 0xEC
    uint8_t doneFlag;       // 0x16F
};
static_assert(offsetof(CombatTimerNode, slotB) == 0x1C, "slotB offset");
static_assert(offsetof(CombatTimerNode, remainMs) == 0xE8, "remainMs offset");
static_assert(offsetof(CombatTimerNode, doneFlag) == 0x16F, "doneFlag offset");

struct CombatTimerList {
    CombatTimerNode* head; // 0x00
    CombatTimerNode* tail; // 0x08
};
static_assert(sizeof(CombatTimerList) == 0x10, "CombatTimerList size");

struct CombatTimerOwner {
    uint8_t pad00[0x361];
    uint8_t flags361;           // 0x361
    uint8_t pad362[0x7A];
    uint32_t slotTimes[18];     // 0x3DC (0x48 bytes)
    uint8_t pad424[0x04];
    CombatTimerList pending;    // 0x428
    CombatTimerList active;     // 0x438
    CombatTimerList completed;  // 0x448
    int32_t nextWakeMs;         // 0x458
};
static_assert(offsetof(CombatTimerOwner, slotTimes) == 0x3DC, "slotTimes offset");
static_assert(offsetof(CombatTimerOwner, pending) == 0x428, "pending offset");
static_assert(offsetof(CombatTimerOwner, active) == 0x438, "active offset");
static_assert(offsetof(CombatTimerOwner, completed) == 0x448, "completed offset");
static_assert(offsetof(CombatTimerOwner, nextWakeMs) == 0x458, "nextWakeMs offset");

extern "C" {
extern uint32_t sub_14097AA80();                                                          // 0x14097AA80
extern uint32_t sub_1410FA230(CombatTimerOwner* owner, int32_t slot);                     // 0x1410FA230
extern bool sub_14020A9A0();                                                              // 0x14020A9A0
extern void* sub_141484700(const void* guid, int32_t mask, const char* file, uint32_t ln); // 0x141484700
extern void sub_14129AB00(void* target, const void* payload);                             // 0x14129AB00
extern void sub_1410FAA10(CombatTimerNode* node, uint32_t arg);                           // 0x1410FAA10
}

namespace {

static void UnlinkTimer(CombatTimerNode* node) {
    if (node->next != nullptr) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

static void AppendTimer(CombatTimerList* list, CombatTimerNode* node) {
    auto* sentinel = reinterpret_cast<CombatTimerNode*>(list);
    node->prev = list->tail;
    node->next = sentinel;
    list->tail = node;
    node->prev->next = node;
}

} // namespace

// 0x141100840 (608B) - Combat_UpdatePendingTimers
extern "C" void Combat_UpdatePendingTimers(
    CombatTimerOwner* owner,
    const uint64_t* filterGuid,
    uint32_t tickArg)
{
    owner->nextWakeMs = 0;
    if ((owner->flags361 & 8u) != 0 && (filterGuid[1] >> 58) == 0) {
        return;
    }

    auto* pendSentinel = reinterpret_cast<CombatTimerNode*>(&owner->pending);
    for (CombatTimerNode* node = owner->pending.head; node != pendSentinel; ) {
        CombatTimerNode* next = node->next;
        uint32_t startMs = owner->slotTimes[node->slotA];
        int32_t readyMs = static_cast<int32_t>(startMs) + node->delayA;
        if (startMs != 0 && static_cast<int32_t>(sub_14097AA80()) >= readyMs) {
            bool moveNow = false;
            if (node->slotA == 7 && node->slotB == 8) {
                uint32_t endMs = sub_1410FA230(owner, 8);
                if (endMs != 0) {
                    uint32_t now = sub_14097AA80();
                    if (endMs > now) {
                        node->remainMs = endMs - now;
                    }
                }
            } else if (node->slotB == 0x0D || node->slotB == node->slotA ||
                       (static_cast<uint32_t>(node->slotB) < 18u && owner->slotTimes[node->slotB] != 0)) {
                moveNow = true;
            } else {
                uint32_t endMs = sub_1410FA230(owner, node->slotB);
                if (endMs != 0) {
                    uint32_t now = sub_14097AA80();
                    if (endMs > now) {
                        node->remainMs = endMs - now;
                    }
                }
            }

            if (moveNow) {
                void* obj = sub_141484700(node->targetGuid, static_cast<int8_t>(sub_14020A9A0()), "combat_timers", 0x3C1);
                if (obj != nullptr) {
                    node->doneFlag = 1;
                    sub_14129AB00(obj, node->payload);
                }
            }

            UnlinkTimer(node);
            AppendTimer(node->doneFlag ? &owner->completed : &owner->active, node);
        } else if (node->delayA != 0) {
            if (owner->nextWakeMs == 0 || owner->nextWakeMs >= readyMs) {
                owner->nextWakeMs = readyMs;
            }
        }
        node = next;
    }

    auto* actSentinel = reinterpret_cast<CombatTimerNode*>(&owner->active);
    for (CombatTimerNode* node = owner->active.head; node != actSentinel; ) {
        CombatTimerNode* next = node->next;
        uint32_t startMs = owner->slotTimes[node->slotB];
        int32_t readyMs = static_cast<int32_t>(startMs) + node->delayB;
        if (startMs != 0 && static_cast<int32_t>(sub_14097AA80()) >= readyMs) {
            sub_1410FAA10(node, tickArg);
            UnlinkTimer(node);
            AppendTimer(&owner->completed, node);
        } else if (node->delayB != 0) {
            if (owner->nextWakeMs == 0 || owner->nextWakeMs >= readyMs) {
                owner->nextWakeMs = readyMs;
            }
        }
        node = next;
    }
}
