#include "wow/ui.h"

#include <cstdint>

extern "C" {
bool sub_141951A70(void* child, uint32_t zero, void* ctx); // 0x141951A70
int32_t g_uiVisLinkOff_142BBF5F8; // 0x142BBF5F8
void* g_uiVisListHead_142BBF608; // 0x142BBF608
}

namespace {

struct VisParentNode {
    uint8_t pad00[0x30];
    void* fallback; // +0x30
    uint8_t pad38[0x12];
    uint8_t dirty; // +0x4A
    uint8_t pad4B[0x75];
    uint32_t childCount; // +0xC0
    uint32_t padC4;
    void** children; // +0xC8
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x1419536F0 (234B) - ui_refresh_vis_list
void ui_refresh_vis_list(void* ctx) {
    auto* cur = is_sentinel(g_uiVisListHead_142BBF608)
                    ? nullptr
                    : static_cast<VisParentNode*>(g_uiVisListHead_142BBF608);
    while (!is_sentinel(cur)) {
        auto* nextRaw = *reinterpret_cast<VisParentNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_uiVisLinkOff_142BBF5F8 + 0x08);
        VisParentNode* next = is_sentinel(nextRaw) ? nullptr : nextRaw;

        for (uint32_t i = 0; i < cur->childCount; ++i) {
            if (sub_141951A70(cur->children[i], 0u, ctx)) {
                cur->dirty = 1u;
                break;
            }
        }
        if (cur->dirty == 0) {
            sub_141951A70(cur->fallback, 0u, ctx);
        }
        cur = next;
    }
}
