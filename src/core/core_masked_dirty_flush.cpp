#include "wow/core.h"

#include <cstdint>

namespace {
struct MaskedEntry {
    std::uint64_t val;
    std::uint64_t aux;
    std::uint32_t slot;
    std::uint32_t pad;
};
struct MaskedSlot {
    std::uint64_t val;
    std::uint64_t aux;
};
struct MaskedDirtyState {
    std::uint8_t pad00[0x08];
    MaskedEntry entries[14];
    std::uint32_t entryCount;
    std::uint32_t pad15C;
    MaskedSlot slots[14];
    std::uint64_t occupiedMask;
};
} // namespace

extern "C" {
// 0x140476AC0
void sub_140476AC0(MaskedDirtyState* state, void* target, std::uint32_t startSlot, std::uint32_t count, const MaskedSlot* slotPtr);
// 0x140476C50
void sub_140476C50(MaskedDirtyState* state, void* target, std::uint32_t startSlot, std::uint32_t count, const MaskedSlot* slotPtr);
} // extern "C"

// 0x1404754E0 (310B)
void CoreDirty_FlushMasked_1404754E0(MaskedDirtyState* state, void* target, std::uint64_t filterMask) {
    std::uint32_t idx = 0u;
    while (idx < state->entryCount) {
        std::uint32_t runStart = 0u;
        std::uint32_t runLen = 0u;
        while (idx < state->entryCount) {
            const MaskedEntry& entry = state->entries[idx];
            const std::uint32_t slot = entry.slot;
            const bool matched = ((filterMask >> (slot & 63u)) & 1ull) != 0ull;
            if (matched) {
                state->slots[slot] = {entry.val, entry.aux};
                const std::uint64_t bit = 1ull << (slot & 63u);
                state->occupiedMask = (state->occupiedMask & ~bit) | (entry.val != 0ull ? bit : 0ull);
                if (runLen == 0u) {
                    runStart = slot;
                }
                ++runLen;
            } else if (runLen != 0u) {
                ++idx;
                break;
            }
            ++idx;
            if (idx >= state->entryCount || state->entries[idx].slot != slot + 1u) {
                break;
            }
        }
        if (runLen != 0u) {
            sub_140476AC0(state, target, runStart, runLen, &state->slots[runStart]);
        }
    }
    state->entryCount = 0u;
}

// 0x140475620 (310B)
void CoreDirty_FlushMasked_140475620(MaskedDirtyState* state, void* target, std::uint64_t filterMask) {
    std::uint32_t idx = 0u;
    while (idx < state->entryCount) {
        std::uint32_t runStart = 0u;
        std::uint32_t runLen = 0u;
        while (idx < state->entryCount) {
            const MaskedEntry& entry = state->entries[idx];
            const std::uint32_t slot = entry.slot;
            const bool matched = ((filterMask >> (slot & 63u)) & 1ull) != 0ull;
            if (matched) {
                state->slots[slot] = {entry.val, entry.aux};
                const std::uint64_t bit = 1ull << (slot & 63u);
                state->occupiedMask = (state->occupiedMask & ~bit) | (entry.val != 0ull ? bit : 0ull);
                if (runLen == 0u) {
                    runStart = slot;
                }
                ++runLen;
            } else if (runLen != 0u) {
                ++idx;
                break;
            }
            ++idx;
            if (idx >= state->entryCount || state->entries[idx].slot != slot + 1u) {
                break;
            }
        }
        if (runLen != 0u) {
            sub_140476C50(state, target, runStart, runLen, &state->slots[runStart]);
        }
    }
    state->entryCount = 0u;
}
