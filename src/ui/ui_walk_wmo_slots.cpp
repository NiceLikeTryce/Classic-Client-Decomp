#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B1CE50(void* entry); // 0x141B1CE50
void sub_141B1DEF0(void* entry); // 0x141B1DEF0

int32_t g_wmoWalkLink_142BC4A38; // 0x142BC4A38
void* g_wmoWalkHead_142BC4A48; // 0x142BC4A48
}

namespace {

struct WmoWalkMeta {
    uint8_t pad00[0x3E];
    uint8_t maxLod; // +0x3E
};

struct WmoWalkNode {
    uint8_t pad00[0x70];
    void** arrays[4]; // +0x70
    uint8_t pad90[0x158];
    WmoWalkMeta* meta; // +0x1E8
    uint8_t pad1F0[0x118];
    uint32_t count; // +0x308
    uint8_t pad30C[0x4C];
    uint8_t flags; // +0x358
};

using WmoEntryVisitor = void (*)(void*);

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void walk_wmo_slots(WmoEntryVisitor visitor) {
    auto* cur = is_sentinel(g_wmoWalkHead_142BC4A48)
                    ? nullptr
                    : static_cast<WmoWalkNode*>(g_wmoWalkHead_142BC4A48);
    while (!is_sentinel(cur)) {
        auto* nextRaw = *reinterpret_cast<WmoWalkNode**>(
            reinterpret_cast<uint8_t*>(cur) + g_wmoWalkLink_142BC4A38 + 0x08);
        WmoWalkNode* next = is_sentinel(nextRaw) ? nullptr : nextRaw;

        uint8_t lodCount = 0;
        if ((cur->flags & 8u) != 0) {
            uint8_t maxLod = cur->meta->maxLod;
            lodCount = (maxLod == 0) ? 2u : static_cast<uint8_t>(maxLod - 1u);
        }

        uint32_t outerCount = static_cast<uint32_t>(lodCount) + 1u;
        uint32_t innerCount = cur->count;
        for (uint32_t i = 0; i < outerCount; ++i) {
            void** arr = cur->arrays[i];
            for (uint32_t j = 0; j < innerCount; ++j) {
                if (arr[j] != nullptr) {
                    visitor(arr[j]);
                }
            }
        }
        cur = next;
    }
}

} // namespace

// 0x141A89210 (261B) - ui_walk_wmo_slots_a
void ui_walk_wmo_slots_a() {
    walk_wmo_slots(&sub_141B1CE50);
}

// 0x141A89780 (261B) - ui_walk_wmo_slots_b
void ui_walk_wmo_slots_b() {
    walk_wmo_slots(&sub_141B1DEF0);
}
