// 0x141123950 (398B) - CombatDestroyEffectLists
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1408A8950(void* obj); // 0x1408A8950
extern char g_combatListTagA_142C26A40[]; // 0x142C26A40
extern char g_combatListTagB_142C269E0[]; // 0x142C269E0
}

namespace {

struct EffectListNode {
    EffectListNode* next;
    uintptr_t prev;
    void* effect;
};

struct EffectListOwner {
    uint8_t pad00[0x158];
    void* mainEffect;
    uint8_t pad160[0x60];
    uintptr_t listAHead;
    uint8_t pad1C8[0x200];
    uintptr_t listBHead;
};
static_assert(offsetof(EffectListOwner, mainEffect) == 0x158, "EffectListOwner::mainEffect");
static_assert(offsetof(EffectListOwner, listAHead) == 0x1C0, "EffectListOwner::listAHead");
static_assert(offsetof(EffectListOwner, listBHead) == 0x3C8, "EffectListOwner::listBHead");

static void unlinkAndFreeList(uintptr_t headRaw, const char* tag) {
    EffectListNode* cur = ((headRaw & 1) == 0 && headRaw != 0)
        ? reinterpret_cast<EffectListNode*>(headRaw)
        : nullptr;
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        EffectListNode* next = reinterpret_cast<EffectListNode*>(cur->prev);
        if (cur->effect) {
            sub_1408A8950(cur->effect);
            cur->effect = nullptr;
        }
        if (cur->next) {
            uintptr_t prevRaw = cur->prev;
            EffectListNode** back = nullptr;
            if ((prevRaw & 1) == 0 && prevRaw != 0) {
                int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur) - static_cast<uintptr_t>(cur->next->prev));
                back = reinterpret_cast<EffectListNode**>(prevRaw + delta);
            } else {
                back = reinterpret_cast<EffectListNode**>(prevRaw & ~static_cast<uintptr_t>(1));
            }
            *back = cur->next;
            cur->next->prev = cur->prev;
            cur->next = nullptr;
            cur->prev = 0;
        }
        w98d_free_14020b190(cur, tag, -2);
        cur = next;
    }
}

} // namespace

// 0x141123950 (398B) - CombatDestroyEffectLists
extern "C" void CombatDestroyEffectLists(EffectListOwner* owner) {
    if (owner->mainEffect) {
        sub_1408A8950(owner->mainEffect);
        owner->mainEffect = nullptr;
    }
    unlinkAndFreeList(owner->listAHead, g_combatListTagA_142C26A40);
    unlinkAndFreeList(owner->listBHead, g_combatListTagB_142C269E0);
}
