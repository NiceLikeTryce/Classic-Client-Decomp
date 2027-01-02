#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_142363720(void* a, void* b, uint32_t c, uint32_t d); // 0x142363720
extern uint8_t g_data_142BAB170[]; // 0x142BAB170
extern uint8_t g_data_142BAB178[]; // 0x142BAB178
extern uint8_t g_data_142BAB188[]; // 0x142BAB188
extern uint8_t g_data_142BAB198[]; // 0x142BAB198
extern uint8_t g_data_142BAB1A0[]; // 0x142BAB1A0
extern uint8_t g_data_142BAB1B0[]; // 0x142BAB1B0
extern uint8_t g_data_142F9DE30[]; // 0x142F9DE30
extern uint8_t g_data_142F9EC98[]; // 0x142F9EC98
}

namespace wow {

struct LinkNode {
    LinkNode* prev;
    LinkNode* next;
};

static uint8_t* untagPtr(uint8_t* p) {
    return (p && (reinterpret_cast<uintptr_t>(p) & 1) == 0) ? p : nullptr;
}

static void unlinkNode(LinkNode* n) {
    if (!n->prev) {
        return;
    }
    uintptr_t nextVal = reinterpret_cast<uintptr_t>(n->next);
    if (nextVal && (nextVal & 1) == 0) {
        int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(n))
                      - static_cast<int32_t>(reinterpret_cast<uintptr_t>(n->prev->next));
        *reinterpret_cast<LinkNode**>(reinterpret_cast<uint8_t*>(n->next) + off) = n->prev;
    } else {
        *reinterpret_cast<LinkNode**>(nextVal & ~static_cast<uintptr_t>(1)) = n->prev;
    }
    n->prev->next = n->next;
    n->prev = nullptr;
    n->next = nullptr;
}

// 0x1413B52C0 (415B) - Unit_DrainEffectPools
void Unit_DrainEffectPools() {
    using ReleaseFn = void(__fastcall*)(void*);
    int32_t offA = *reinterpret_cast<const int32_t*>(g_data_142BAB1A0);
    int32_t offSub = *reinterpret_cast<const int32_t*>(g_data_142BAB170);
    auto** moveHead = reinterpret_cast<LinkNode**>(g_data_142BAB178);

    uint8_t* cur = untagPtr(*reinterpret_cast<uint8_t**>(g_data_142BAB1B0));
    while (cur) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(cur + offA + 8);
        uint8_t* sub = *reinterpret_cast<uint8_t**>(cur + 8);
        if (sub) {
            if (*reinterpret_cast<const uint32_t*>(g_data_142F9DE30) > 0) {
                auto* ln = reinterpret_cast<LinkNode*>(sub + offSub);
                unlinkNode(ln);
                ln->prev = *moveHead;
                ln->next = (*moveHead)->next;
                (*moveHead)->next = reinterpret_cast<LinkNode*>(sub);
                *moveHead = ln;
            } else {
                auto* vt = *reinterpret_cast<uintptr_t**>(sub);
                reinterpret_cast<ReleaseFn>(vt[0x20 / 8])(sub);
            }
            *reinterpret_cast<uint8_t**>(cur + 8) = nullptr;
        }
        unlinkNode(reinterpret_cast<LinkNode*>(cur + 0x18));
        sub_142363720(g_data_142F9EC98, cur, 0, 0);
        cur = untagPtr(next);
    }

    int32_t offB = *reinterpret_cast<const int32_t*>(g_data_142BAB188);
    uint8_t* curB = untagPtr(*reinterpret_cast<uint8_t**>(g_data_142BAB198));
    while (curB) {
        uint8_t* nextB = *reinterpret_cast<uint8_t**>(curB + offB + 8);
        auto* vt = *reinterpret_cast<uintptr_t**>(curB);
        reinterpret_cast<ReleaseFn>(vt[0x20 / 8])(curB);
        curB = untagPtr(nextB);
    }
}

} // namespace wow
