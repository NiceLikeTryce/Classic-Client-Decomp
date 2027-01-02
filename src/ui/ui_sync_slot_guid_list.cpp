#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141885700(void* ctx, uint32_t zero); // 0x141885700
void sub_1418834B0(uint8_t* begin, uint8_t* end, ptrdiff_t len); // 0x1418834B0
void sub_141885340(void* state); // 0x141885340
void sub_14109ABC0(); // 0x14109ABC0
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

struct SlotGuidState {
    WowGuid16 activeGuid; // +0x00
    WowGuid16* table;     // +0x10
    uint8_t indices[0xCC]; // +0x18..+0xE3
    int32_t count;        // +0xE4
    int32_t foundIndex;   // +0xE8
    uint8_t padEC[0x08];
    uint8_t initialized; // +0xF4
    uint8_t mode;        // +0xF5
};

} // namespace

// 0x1418859B0 (233B) - ui_sync_slot_guid_list
void ui_sync_slot_guid_list(void* ctx, const WowGuid16* guid, uint8_t mode) {
    auto* state = static_cast<SlotGuidState*>(sub_141885700(ctx, 0u));
    if (state == nullptr || ((state->activeGuid.hi >> 0x3A) & 0xFFu) != 0) {
        return;
    }

    state->initialized = 1u;
    state->mode = mode;
    state->activeGuid = *guid;
    int32_t count = state->count;
    sub_1418834B0(state->indices, state->indices + count, count);

    state->foundIndex = -1;
    if (state->activeGuid.lo != 0 || state->activeGuid.hi != 0) {
        for (int32_t i = 0; i < state->count; ++i) {
            const uint8_t* entry = reinterpret_cast<const uint8_t*>(state->table) +
                                   (static_cast<size_t>(state->indices[i]) << 5);
            const auto* entryGuid = reinterpret_cast<const WowGuid16*>(entry);
            if (state->activeGuid.lo == entryGuid->lo && state->activeGuid.hi == entryGuid->hi) {
                state->foundIndex = i;
                break;
            }
        }
    }

    sub_141885340(state);
    sub_14109ABC0();
}
