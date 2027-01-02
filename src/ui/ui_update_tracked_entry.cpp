#include "wow/ui.h"

namespace {

struct TrackedEntryNode {
    uint8_t pad00[0x08];
    uintptr_t nextTagged;
    uint8_t pad10[0x08];
    uint32_t id;
    uint8_t pad1C[0x310];
    uint32_t disabled;
};

struct TrackedOutArg {
    void* userData;
    uint8_t dirty;
};

} // namespace

// 0x142BB9B80
extern uintptr_t g_trackedListHead_142BB9B80;

// 0x14099F800
extern "C" bool sub_14099F800(const char* src, char* dst, uint32_t a, uint32_t b, uint8_t c);
// 0x141779040
extern "C" void sub_141779040(void* node, const char* text, void* userData);

// 0x141778f80 (190B) - ui_update_tracked_entry
extern "C" void sub_141778F80(uint32_t entryId, const void* src, void* rawOut) {
    auto* out = static_cast<TrackedOutArg*>(rawOut);
    char textBuf[0x88]{};
    if (!sub_14099F800(static_cast<const char*>(src), textBuf, 0x20u, 0x81u, 1u)) {
        out->dirty = 0;
        return;
    }
    uintptr_t cur = g_trackedListHead_142BB9B80;
    while ((cur & 1u) == 0 && cur != 0) {
        auto* node = reinterpret_cast<TrackedEntryNode*>(cur);
        if (node->disabled == 0 && node->id == entryId) {
            if (out->dirty != 0) {
                sub_141779040(node, textBuf, out->userData);
            }
            out->dirty = 0;
            return;
        }
        cur = node->nextTagged;
    }
}
