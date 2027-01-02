#include "wow/ui.h"

extern "C" {
extern void* sub_141926120(void* ctx, uint64_t a); // 0x141926120
extern int32_t sub_140500070(const char* a, const char* b, uint64_t maxLen); // 0x140500070
extern uint8_t sub_140993AF0(void* rateLimiter, uint32_t kind); // 0x140993af0
extern void* sub_141BB2730(); // 0x141bb2730
extern void sub_141BD8BC0(void* a, void* b, uint64_t c); // 0x141bd8bc0
extern void* sub_141BC5F00(void* handle); // 0x141bc5f00
extern void sub_141BE0280(void* mgr, void* member, uint64_t clubId, uint32_t kind); // 0x141be0280
extern void sub_141098B80(uint8_t eventId, uint8_t flag, uint32_t arg); // 0x141098b80
extern uint32_t g_groupTag_1428BBD3C; // 0x1428bbd3c
extern uint8_t g_rateLimiter_142BBF288[]; // 0x142bbf288
}

// 0x141922880 (227B) - ui_handle_club_group_event
extern "C" void sub_141922880(void* ctx, uint64_t clubId) {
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
    if (sub_140993AF0(g_rateLimiter_142BBF288, 0u) != 0u) {
        uint8_t buf[32] = {};
        sub_141BD8BC0(sub_141BB2730(), buf, clubId);
        void* mgr = sub_141BB2730();
        void* member = sub_141BC5F00(buf);
        sub_141BE0280(mgr, member, clubId, kind);
        return;
    }
    sub_141098B80(3u, 1u, kind);
}
