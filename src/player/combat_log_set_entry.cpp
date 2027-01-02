#include "wow/player.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern int32_t sub_140591440(void*, int32_t); // 0x140591440
extern uint8_t sub_141279B10(void*); // 0x141279B10
extern void sub_140590540(void*, int32_t); // 0x140590540
extern uint8_t g_data_1427C2E30[]; // 0x1427C2E30
extern uint8_t g_data_142BA8008[]; // 0x142BA8008
extern uint8_t g_data_142BA8010[]; // 0x142BA8010
extern uint8_t g_data_142F88F38[]; // 0x142F88F38
extern uint8_t g_data_142F88F40[]; // 0x142F88F40
}

namespace wow {

struct LogEntryNode {
    LogEntryNode* prev;
    LogEntryNode* next;
};

static LogEntryNode* untagNode(LogEntryNode* p) {
    return (p && (reinterpret_cast<uintptr_t>(p) & 1) == 0) ? p : nullptr;
}

// 0x141274B30 (430B) - Script_CombatLogSetCurrentEntry
int32_t Script_CombatLogSetCurrentEntry(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, reinterpret_cast<const char*>(g_data_1427C2E30));
        return 0;
    }

    auto** curSlot = reinterpret_cast<LogEntryNode**>(g_data_142F88F40);
    auto** endSlot = reinterpret_cast<LogEntryNode**>(g_data_142F88F38);
    *curSlot = nullptr;

    int32_t index = sub_1405914A0(L, 1);
    int32_t ignoreFilter = sub_140591440(L, 2);

    if (index > 0) {
        LogEntryNode* cur = untagNode(*reinterpret_cast<LogEntryNode**>(g_data_142BA8010));
        while (cur && cur != *endSlot) {
            LogEntryNode* next = cur->next;
            if (ignoreFilter || sub_141279B10(cur)) {
                if (--index == 0) {
                    *curSlot = cur;
                    break;
                }
            }
            cur = untagNode(next);
        }
    } else {
        LogEntryNode* cur = nullptr;
        if (*endSlot) {
            cur = untagNode((*endSlot)->prev->prev->next);
        } else {
            cur = untagNode((*reinterpret_cast<LogEntryNode**>(g_data_142BA8008))->prev->next);
        }
        while (cur) {
            LogEntryNode* prev = untagNode(cur->prev->prev->next);
            if (ignoreFilter || sub_141279B10(cur)) {
                if (index++ == 0) {
                    *curSlot = cur;
                    break;
                }
            }
            cur = prev;
        }
    }

    sub_140590540(L, *curSlot != nullptr ? 1 : 0);
    return 1;
}

} // namespace wow
