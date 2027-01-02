#include "wow/ui.h"

extern "C" {
extern void* sub_141926120(void* ctx, uint64_t a); // 0x141926120
extern int32_t sub_140500070(const char* a, const char* b, uint64_t maxLen); // 0x140500070
extern bool sub_14192AB60(void* ctx, uint8_t kind, void* a, void* b, void* c, void* d, void* e); // 0x14192ab60
extern void sub_141098B80(uint8_t eventId, uint8_t flag, uint32_t arg); // 0x141098b80
extern uint32_t g_groupTag_1428BBD3C; // 0x1428bbd3c
}

// 0x1419232b0 (216B) - ui_forward_club_group_action
extern "C" void sub_1419232B0(void* ctx, uint64_t clubId, void* a, void* b, void* c, void* d, void* e) {
    auto* info = static_cast<uint8_t*>(sub_141926120(ctx, clubId));
    if (info == nullptr) {
        return;
    }
    uint8_t kind = 3u;
    if (*reinterpret_cast<uint32_t*>(info + 0x28) == g_groupTag_1428BBD3C) {
        auto* str = *reinterpret_cast<uint8_t**>(info + 0x20);
        uint64_t len = *reinterpret_cast<uint64_t*>(str + 8);
        const char* ptr = *reinterpret_cast<const char**>(str);
        uint64_t cmpLen = (len <= 5u) ? len : 5u;
        if ((len == 0u || sub_140500070(ptr, "group", cmpLen) == 0) && len == 5u) {
            kind = 0u;
        }
    }
    if (!sub_14192AB60(ctx, kind, a, b, c, d, e)) {
        sub_141098B80(0x10u, 1u, kind);
    }
}
