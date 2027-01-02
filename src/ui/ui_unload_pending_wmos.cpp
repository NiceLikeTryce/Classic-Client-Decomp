#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141A89190(void* wmo); // 0x141A89190
void sub_141A8B500(void* wmo); // 0x141A8B500
void sub_141AF3C70(void* wmo, const char* name); // 0x141AF3C70
void sub_141AF3C00(void* wmo, uint32_t fileId); // 0x141AF3C00
void sub_141AC8010(); // 0x141AC8010

int32_t g_wmoLinkOff_142BC4A38; // 0x142BC4A38
void* g_wmoListHead_142BC4A48; // 0x142BC4A48
}

namespace {

struct WmoUnloadNode {
    uint8_t pad00[0x10];
    uint32_t flags10; // +0x10
    uint8_t pad14[0xBC];
    char name[0x104]; // +0xD0..+0x1D3
    uint32_t fileId;  // +0x1D4
    uint8_t pad1D8[0x180];
    uint8_t stateFlags; // +0x358
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141A8CDF0 (294B) - ui_unload_pending_wmos
void ui_unload_pending_wmos() {
    auto* cur = is_sentinel(g_wmoListHead_142BC4A48)
                    ? nullptr
                    : static_cast<WmoUnloadNode*>(g_wmoListHead_142BC4A48);
    while (!is_sentinel(cur)) {
        auto* nextRaw = *reinterpret_cast<WmoUnloadNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_wmoLinkOff_142BC4A38 + 0x08);
        WmoUnloadNode* next = is_sentinel(nextRaw) ? nullptr : nextRaw;
        if ((cur->stateFlags & 2u) != 0) {
            uint32_t fileId = cur->fileId;
            char nameBuf[0x104];
            size_t i = 0;
            while (i < 0x103u) {
                char ch = cur->name[i];
                nameBuf[i++] = ch;
                if (ch == '\0') {
                    break;
                }
            }
            if (i == 0x103u) {
                nameBuf[i] = '\0';
            }

            sub_141A89190(cur);
            sub_141A8B500(cur);
            cur->flags10 &= 0xFFEDFFBFu;
            cur->stateFlags &= ~2u;

            if (nameBuf[0] != '\0') {
                sub_141AF3C70(cur, nameBuf);
            } else {
                sub_141AF3C00(cur, fileId);
            }
        }
        cur = next;
    }
    sub_141AC8010();
}
