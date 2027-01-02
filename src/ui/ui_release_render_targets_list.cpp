#include "wow/ui.h"

#include <cstdint>

extern "C" {
int32_t sub_1403A9E90(void* obj); // 0x1403A9E90
void sub_1414C5880(void** slot, uint8_t flag); // 0x1414C5880
int32_t g_uiRtLinkOff_142BC4AF8; // 0x142BC4AF8
void* g_uiRtListHead_142BC4B08; // 0x142BC4B08
}

namespace {

struct RtNode {
    uint8_t pad00[0x30];
    void* rt[4]; // +0x30..+0x4F
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141AA83E0 (279B) - ui_release_render_targets_list
void ui_release_render_targets_list() {
    auto* cur = is_sentinel(g_uiRtListHead_142BC4B08)
                    ? nullptr
                    : static_cast<RtNode*>(g_uiRtListHead_142BC4B08);
    while (!is_sentinel(cur)) {
        auto* nextRaw = *reinterpret_cast<RtNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_uiRtLinkOff_142BC4AF8 + 0x08);
        RtNode* next = is_sentinel(nextRaw) ? nullptr : nextRaw;
        for (int i = 0; i < 4; ++i) {
            void* obj = cur->rt[i];
            if (obj != nullptr && sub_1403A9E90(obj) == 1) {
                sub_1414C5880(&cur->rt[i], 1u);
                cur->rt[i] = nullptr;
            }
        }
        cur = next;
    }
}
