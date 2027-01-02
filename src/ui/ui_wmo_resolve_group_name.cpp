#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141A8A2E0(void* ctx, uint32_t mode, uint32_t id, uint32_t extra); // 0x141A8A2E0
uint32_t sub_141A84ED0(); // 0x141A84ED0
const int32_t* sub_141B281F0(void* entry, uint32_t mapMode, uint32_t key, uint32_t tag); // 0x141B281F0
extern const char g_uiEmptyStr_1425E1A15[]; // 0x1425E1A15
}

namespace {

struct MapModeHolder {
    uint8_t pad00[0x20];
    uint32_t mode; // +0x20
};

struct GroupCtx {
    uint8_t pad00[0x1E8];
    MapModeHolder* modeHolder; // +0x1E8
};

struct GroupSub {
    uint8_t pad00[0x10];
    uint32_t flags; // +0x10
    uint8_t pad14[0x44];
    GroupCtx* ctx; // +0x58
    uint8_t pad60[0x110];
    uint32_t nameKey; // +0x170
};

struct GroupEntry {
    uint8_t pad00[0x08];
    uint8_t flags; // +0x08
    uint8_t pad09[0x0F];
    GroupSub* sub; // +0x18
    uint8_t pad20[0x28];
    uint32_t id; // +0x48
    uint8_t pad4C[0x7C];
    const char* cachedName; // +0xC8
};

struct GroupNode {
    uint8_t pad00[0x08];
    GroupEntry* entry; // +0x08
};

struct GroupListHeader {
    uint8_t pad00[0x20];
    int32_t linkOffset; // +0x20
    uint8_t pad24[0x0C];
    GroupNode* head; // +0x30
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141A86740 (281B) - ui_wmo_resolve_group_name
int32_t ui_wmo_resolve_group_name(GroupListHeader* list, const char** outName) {
    GroupNode* cur = is_sentinel(list->head) ? nullptr : list->head;
    while (!is_sentinel(cur)) {
        GroupNode* next = *reinterpret_cast<GroupNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 0x08);
        GroupEntry* entry = cur->entry;
        if ((entry->flags & 0x20u) != 0) {
            GroupSub* sub = entry->sub;
            if ((sub->flags & 0x200u) == 0) {
                GroupCtx* ctx = sub->ctx;
                if (sub_141A8A2E0(ctx, 0u, entry->id, 0u) != nullptr) {
                    if (entry->cachedName != nullptr) {
                        *outName = entry->cachedName;
                        return 1;
                    }
                    uint32_t tag = sub_141A84ED0();
                    const int32_t* rel = sub_141B281F0(entry, ctx->modeHolder->mode, sub->nameKey, tag);
                    const char* resolved = g_uiEmptyStr_1425E1A15;
                    if (rel != nullptr && *rel != 0) {
                        resolved = reinterpret_cast<const char*>(rel) + *rel;
                    }
                    entry->cachedName = resolved;
                    *outName = resolved;
                    return 1;
                }
            }
        }
        cur = next;
    }
    return 0;
}
