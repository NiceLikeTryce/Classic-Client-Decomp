// 0x141273F30 (430B) - Script_TargetNearestListItem  [real=0x141274B30]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t sub_1405914A0(void* L, int32_t idx); // 0x1405914A0
extern int32_t sub_140591440(void* L, int32_t idx); // 0x140591440
extern uint8_t sub_141279B10(void* node); // 0x141279B10
extern void sub_140590540(void* L, int32_t val); // 0x140590540

extern void* g_unitSelectCur_142F88F00; // 0x142F88F00
extern void* g_unitSelectHead_142BA7FF0; // 0x142BA7FF0
extern void* g_unitSelectTail_142BA7FE8; // 0x142BA7FE8
extern const char g_unitSelectUsage_1427C2E40[]; // 0x1427C2E40
}

namespace {

struct SelectNode {
    SelectNode* prev;
    SelectNode* next;
};

static inline SelectNode* UnmaskNode(SelectNode* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    return (raw & 1ULL) ? nullptr : p;
}

} // namespace

// 0x141273F30 (430B) - Script_TargetNearestListItem
extern "C" int32_t Script_TargetNearestListItem(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_unitSelectUsage_1427C2E40);
        return 0;
    }

    g_unitSelectCur_142F88F00 = nullptr;
    int32_t step = sub_1405914A0(L, 1);
    int32_t includeAll = sub_140591440(L, 2);

    if (step > 0) {
        SelectNode* cur = UnmaskNode(static_cast<SelectNode*>(g_unitSelectHead_142BA7FF0));
        while (cur && cur != g_unitSelectCur_142F88F00) {
            SelectNode* next = cur->next;
            if (includeAll != 0 || sub_141279B10(cur)) {
                step -= 1;
                if (step == 0) {
                    g_unitSelectCur_142F88F00 = cur;
                    break;
                }
            }
            cur = UnmaskNode(next);
        }
    } else {
        SelectNode* cur = nullptr;
        auto* saved = static_cast<SelectNode*>(g_unitSelectCur_142F88F00);
        if (saved) {
            cur = UnmaskNode(saved->prev->prev->next);
        } else {
            auto* tail = static_cast<SelectNode*>(g_unitSelectTail_142BA7FE8);
            cur = UnmaskNode(tail->prev->next);
        }
        while (cur) {
            SelectNode* prev = UnmaskNode(cur->prev->prev->next);
            if (includeAll != 0 || sub_141279B10(cur)) {
                if (step == 0) {
                    g_unitSelectCur_142F88F00 = cur;
                    break;
                }
                ++step;
            }
            cur = prev;
        }
    }

    sub_140590540(L, (g_unitSelectCur_142F88F00 != nullptr) ? 1 : 0);
    return 1;
}
