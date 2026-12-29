#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CharCustOptionPair {
    uint32_t optionId;
    uint32_t choiceId;
};

static_assert(sizeof(CharCustOptionPair) == 8, "CharCustOptionPair size");

struct CharCustSelectionSet {
    uint8_t pad0[40];
    CharCustOptionPair* pairs;
    uint64_t pairCount;
};

static_assert(offsetof(CharCustSelectionSet, pairs) == 40, "pairs offset");
static_assert(offsetof(CharCustSelectionSet, pairCount) == 48, "pairCount offset");

struct CharCustModelState {
    uint8_t pad0[32];
    uint8_t dirtyFlags;
    uint8_t pad33[63];
    CharCustSelectionSet selections;
    uint8_t pad152[16];
    uint8_t renderFlags;
};

static_assert(offsetof(CharCustModelState, dirtyFlags) == 32, "dirtyFlags offset");
static_assert(offsetof(CharCustModelState, selections) == 96, "selections offset");
static_assert(offsetof(CharCustModelState, renderFlags) == 168, "renderFlags offset");

void CharCustomizationSelectChoice(
    CharCustModelState* modelState,
    uint32_t optionId,
    uint32_t choiceId,
    uint32_t chrModelFlags,
    void* presetOverrides);

} // namespace wow
