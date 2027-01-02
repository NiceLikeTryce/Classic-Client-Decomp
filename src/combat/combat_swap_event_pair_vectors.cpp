#include "wow/combat.h"

namespace {

struct EventPair24 {
    uint64_t id;
    uint64_t lowWord;
    uint64_t highWord;
};

struct EventPairVector {
    EventPair24* data;
    size_t count;
    int64_t capacityOrInline;
};

} // namespace

// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

// 0x1410889f0
extern "C" EventPair24* sub_1410889F0(EventPairVector* vec, size_t count);
// 0x141088a60
extern "C" EventPair24* sub_141088A60(EventPairVector* vec, size_t count);
// 0x141088ad0
extern "C" EventPair24* sub_141088AD0(EventPairVector* vec, size_t count);
// 0x141088b40
extern "C" EventPair24* sub_141088B40(EventPairVector* vec, size_t count);
// 0x141088bb0
extern "C" EventPair24* sub_141088BB0(EventPairVector* vec, size_t count);

namespace {

static inline void SwapEventPairVectors(EventPairVector* left, EventPairVector* right,
                                        EventPair24* (*allocFn)(EventPairVector*, size_t),
                                        const char* tag) {
    constexpr int64_t kCapMask = 0x7FFFFFFFFFFFFFFFLL;
    constexpr int64_t kInlineBit = static_cast<int64_t>(0x8000000000000000ULL);

    if (left->capacityOrInline >= 0 && right->capacityOrInline >= 0) {
        EventPair24* tmpData = left->data;
        left->data = right->data;
        right->data = tmpData;
        size_t tmpCount = left->count;
        left->count = right->count;
        right->count = tmpCount;
        int64_t leftCap = left->capacityOrInline & kCapMask;
        left->capacityOrInline = (left->capacityOrInline & kInlineBit) | (right->capacityOrInline & kCapMask);
        right->capacityOrInline = (right->capacityOrInline & kInlineBit) | leftCap;
        return;
    }

    EventPairVector* shorter = (right->count > left->count) ? left : right;
    EventPairVector* longer = (right->count > left->count) ? right : left;
    size_t shorterCap = static_cast<size_t>(shorter->capacityOrInline & kCapMask);
    size_t longerCap = static_cast<size_t>(longer->capacityOrInline & kCapMask);

    if (longer->count <= shorterCap && shorter->count <= longerCap) {
        size_t common = shorter->count;
        for (size_t i = 0; i < common; ++i) {
            EventPair24 tmp = shorter->data[i];
            shorter->data[i] = longer->data[i];
            longer->data[i] = tmp;
        }
        for (size_t i = common; i < longer->count; ++i) {
            shorter->data[i] = longer->data[i];
        }
    } else if (longer->capacityOrInline < 0) {
        EventPair24* newBuf = allocFn(shorter, longer->count);
        for (size_t i = 0; i < longer->count; ++i) {
            newBuf[i] = longer->data[i];
        }
        for (size_t i = 0; i < shorter->count; ++i) {
            longer->data[i] = shorter->data[i];
        }
        if (shorter->capacityOrInline >= 0) {
            sub_14020B190(shorter->data, tag, -6, 0);
        }
        shorter->data = newBuf;
        shorter->capacityOrInline = static_cast<int64_t>(longer->count) & kCapMask;
    } else {
        EventPair24* newBuf = allocFn(shorter, shorter->count);
        for (size_t i = 0; i < shorter->count; ++i) {
            newBuf[i] = shorter->data[i];
        }
        shorter->data = longer->data;
        shorter->capacityOrInline = longer->capacityOrInline & kCapMask;
        longer->data = newBuf;
        longer->capacityOrInline = static_cast<int64_t>(shorter->count) & kCapMask;
    }

    size_t tmpCount = left->count;
    left->count = right->count;
    right->count = tmpCount;
}

} // namespace

// 0x141092780 (397B) - combat_swap_event_pairs_141092780
extern "C" void sub_141092780(EventPairVector* left, EventPairVector* right) {
    SwapEventPairVectors(left, right, &sub_1410889F0, ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitModelChangedEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@");
}

// 0x141092a70 (397B) - combat_swap_event_pairs_141092a70
extern "C" void sub_141092A70(EventPairVector* left, EventPairVector* right) {
    SwapEventPairVectors(left, right, &sub_141088A60, ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitPortraitUpdateEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@");
}

// 0x141092d60 (397B) - combat_swap_event_pairs_141092d60
extern "C" void sub_141092D60(EventPairVector* left, EventPairVector* right) {
    SwapEventPairVectors(left, right, &sub_141088AD0, ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitPowerBarTimerUpdateEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@");
}

// 0x141093050 (397B) - combat_swap_event_pairs_141093050
extern "C" void sub_141093050(EventPairVector* left, EventPairVector* right) {
    SwapEventPairVectors(left, right, &sub_141088B40, ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitScalingInfoUpdateEvent@DebugEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@");
}

// 0x141093340 (397B) - combat_swap_event_pairs_141093340
extern "C" void sub_141093340(EventPairVector* left, EventPairVector* right) {
    SwapEventPairVectors(left, right, &sub_141088BB0, ".?AUEventPair@?$UniqueEventCallbackContainer@UUnitTargetableChangedEvent@UnitEvents@@P6AXW4EventID@LanguageBinding@@VWOWGUID@@AEBU12@@ZV5@@LanguageBinding@@");
}
