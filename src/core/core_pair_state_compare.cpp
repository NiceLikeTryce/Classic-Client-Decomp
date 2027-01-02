// Clean Tier 1 core reconstruction: two-slot signed byte pair matcher.

#include "wow/core.h"

#include <cstdint>

using namespace wow;

struct CorePairEntry {
    u8 pad00[0x08];
    std::int8_t values[2];
};

struct CorePairHolder {
    u8 pad00[0x1C8];
    const CorePairEntry* first;
    const CorePairEntry* second;
};
static_assert(offsetof(CorePairHolder, first) == 0x1C8, "first");
static_assert(offsetof(CorePairHolder, second) == 0x1D0, "second");

struct CorePairMatcher {
    u8 pad00[0x10A4];
    i32 slotModeByKey[0x2E];
    std::int8_t primaryKey;
    std::int8_t secondaryKey;
    std::int8_t targetKey;
};
static_assert(offsetof(CorePairMatcher, slotModeByKey) == 0x10A4, "slotModeByKey");
static_assert(offsetof(CorePairMatcher, primaryKey) == 0x115C, "primaryKey");
static_assert(offsetof(CorePairMatcher, targetKey) == 0x115E, "targetKey");

// 0x14231B250 (558B)
i32 EvaluateCorePairMatch(const CorePairMatcher* matcher, const CorePairHolder* holder) {
    const i32 slotMode = matcher->slotModeByKey[matcher->primaryKey];
    const CorePairEntry* left = holder->second;
    const CorePairEntry* right = holder->first;

    if (left == nullptr || right == nullptr) {
        const CorePairEntry* single = (left != nullptr) ? left : right;
        if (single == nullptr || single->values[0] <= 0) {
            return 2;
        }
        if (single->values[1] > 0) {
            const int idx = (slotMode != 0) ? 0 : 1;
            return (single->values[idx] == matcher->targetKey) ? 0 : 4;
        }
        return (single->values[0] == matcher->targetKey) ? 0 : 3;
    }

    std::int8_t lhs = left->values[0];
    std::int8_t rhs = right->values[0];
    if (lhs <= 0 || rhs <= 0) {
        if (lhs <= 0 && rhs <= 0) {
            return 2;
        }
        const CorePairEntry* active = (lhs > 0) ? left : right;
        if (active->values[1] > 0) {
            const int idx = (slotMode != 0) ? 0 : 1;
            return (active->values[idx] == matcher->targetKey) ? 1 : 3;
        }
        return (active->values[0] == matcher->targetKey) ? 1 : 3;
    }

    const std::int8_t lhsSecond = left->values[1];
    const std::int8_t rhsSecond = right->values[1];
    const int idx = (slotMode == 0) ? 1 : 0;
    if (lhsSecond > 0) {
        lhs = left->values[idx];
    }
    if (rhsSecond > 0) {
        rhs = right->values[idx];
    }

    if (lhs == rhs && lhs == matcher->targetKey) {
        return 0;
    }

    if (rhsSecond <= 0 && lhsSecond <= 0) {
        if ((lhs == matcher->primaryKey && rhs == matcher->secondaryKey) ||
            (rhs == matcher->primaryKey && lhs == matcher->secondaryKey)) {
            return 4;
        }
        return (lhs == rhs) ? 3 : 1;
    }

    if (rhsSecond > 0 && lhsSecond > 0) {
        return (lhs == rhs) ? 4 : 2;
    }

    const std::int8_t singleVal = (rhsSecond > 0) ? rhs : lhs;
    const std::int8_t pairVal = (lhsSecond > 0) ? rhs : lhs;
    if (singleVal == matcher->targetKey) {
        return (pairVal == matcher->targetKey) ? 4 : 1;
    }
    if (pairVal == matcher->targetKey) {
        return 2;
    }
    return 4;
}
