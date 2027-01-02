#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_141A8A2E0(void* ctx, uint32_t mode, uint32_t id, uint32_t extra); // 0x141A8A2E0
}

namespace {

struct Mat64 {
    uint8_t bytes[0x40];
};

struct WmoSubObj {
    uint8_t pad00[0x10];
    uint32_t flags; // +0x10
    uint8_t pad14[0x44];
    void* ctx; // +0x58
    uint8_t pad60[0x90];
    Mat64 matA; // +0xF0
    Mat64 matB; // +0x130
};

struct WmoEntry {
    uint8_t pad00[0x08];
    uint8_t flags; // +0x08
    uint8_t pad09[0x0F];
    WmoSubObj* sub; // +0x18
    uint8_t pad20[0x28];
    uint32_t id; // +0x48
};

struct WmoVisNode {
    uint8_t pad00[0x08];
    WmoEntry* entry; // +0x08
};

struct WmoVisEntry {
    uint8_t pad00[0x28];
    uint8_t flags; // +0x28
};

struct WmoListHeader {
    uint8_t pad00[0x20];
    int32_t linkOffset; // +0x20
    uint8_t pad24[0x0C];
    WmoVisNode* head; // +0x30
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141A86360 (285B) - ui_wmo_fetch_batch_mats
bool ui_wmo_fetch_batch_mats(WmoListHeader* list, Mat64* outA, Mat64* outB) {
    WmoVisNode* cur = is_sentinel(list->head) ? nullptr : list->head;
    while (!is_sentinel(cur)) {
        WmoVisNode* next = *reinterpret_cast<WmoVisNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 0x08);
        WmoEntry* entry = cur->entry;
        if ((entry->flags & 0x04u) == 0) {
            WmoSubObj* sub = entry->sub;
            if ((sub->flags & 0x200u) == 0) {
                if (outA != nullptr) {
                    std::memcpy(outA, &sub->matA, sizeof(Mat64));
                }
                if (outB != nullptr) {
                    std::memcpy(outB, &sub->matB, sizeof(Mat64));
                }
                return true;
            }
            auto* vis = static_cast<WmoVisEntry*>(sub_141A8A2E0(sub->ctx, 0u, entry->id, 0u));
            if (vis != nullptr && (vis->flags & 0x08u) == 0) {
                if (outA != nullptr) {
                    std::memcpy(outA, &sub->matA, sizeof(Mat64));
                }
                if (outB != nullptr) {
                    std::memcpy(outB, &sub->matB, sizeof(Mat64));
                }
                return true;
            }
        }
        cur = next;
    }
    return false;
}
