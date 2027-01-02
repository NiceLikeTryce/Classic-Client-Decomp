#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint16_t sub_14130DD60(void*); // 0x14130DD60
extern uint16_t sub_14130DF50(void*); // 0x14130DF50
extern uint16_t sub_14130E140(void*); // 0x14130E140
}


namespace {

struct AnimBlendLayer {
    uint8_t pad00[0x18];
    void* trackData;
    uint8_t pad20[0x09];
    uint8_t flags29;
};
static_assert(offsetof(AnimBlendLayer, trackData) == 0x18, "AnimBlendLayer::trackData");
static_assert(offsetof(AnimBlendLayer, flags29) == 0x29, "AnimBlendLayer::flags29");

struct AnimBlendSlot {
    uint8_t pad00[0x10];
    AnimBlendLayer* layer;
    uint8_t flags18;
};
static_assert(offsetof(AnimBlendSlot, layer) == 0x10, "AnimBlendSlot::layer");
static_assert(offsetof(AnimBlendSlot, flags18) == 0x18, "AnimBlendSlot::flags18");

}  // namespace

// 0x141311B80 (687B) - AnimBlend_CombinePriority
extern "C" void __cdecl AnimBlend_CombinePriority(
    uint8_t* outMode,
    uint16_t* outValue,
    uint8_t allowPrimary,
    const AnimBlendSlot* primarySlot,
    uint8_t blockPrimary,
    const AnimBlendSlot* secondarySlot,
    uint8_t secondaryFlags,
    uint16_t fallbackVal,
    uint8_t extraFlags) {
    using GetMaskFn = uint16_t(__cdecl*)(void*);
    using GetSecValFn = uint16_t(__cdecl*)(void*);
    using GetPriValFn = uint16_t(__cdecl*)(void*);

    const auto getMask = reinterpret_cast<GetMaskFn>(&sub_14130E140);
    const auto getSecVal = reinterpret_cast<GetSecValFn>(&sub_14130DF50);
    const auto getPriVal = reinterpret_cast<GetPriValFn>(&sub_14130DD60);

    const uint8_t curMode = *outMode;
    if (curMode == 5U) {
        return;
    }

    AnimBlendLayer* priLayer = nullptr;
    if (primarySlot != nullptr && primarySlot->layer != nullptr) {
        priLayer = primarySlot->layer;
        if (allowPrimary != 0U && blockPrimary == 0U && (extraFlags & 0x20U) == 0U && (priLayer->flags29 & 1U) != 0U) {
            return;
        }
    }

    AnimBlendLayer* secLayer = nullptr;
    if (secondarySlot != nullptr && secondarySlot->layer != nullptr) {
        secLayer = secondarySlot->layer;
        if ((secondarySlot->flags18 & 4U) != 0U) {
            return;
        }
    }

    if ((secondaryFlags & 3U) == 3U || curMode == 1U) {
        return;
    }

    const uint16_t priMask = (priLayer != nullptr) ? getMask(priLayer->trackData) : 0U;
    const uint16_t secMask = (secLayer != nullptr) ? getMask(secLayer->trackData) : 0U;
    const uint32_t priBits = priMask & 0x500U;
    const uint32_t secHasBits = (curMode == 4U) ? 1U : (((secondaryFlags & 0x0CU) | (secMask & 0xA00U)) != 0U ? 1U : 0U);

    if (priBits == 0U && secHasBits == 0U) {
        if (curMode == 4U && *outMode == 0U) {
            *outMode = 4U;
        }
        return;
    }

    uint16_t val = *outValue;
    uint32_t maxFlags = 0U;
    uint32_t minFlags = 0U;

    if (secHasBits != 0U) {
        maxFlags = (secMask & 0x200U) | (secondaryFlags & 4U);
        minFlags = (secMask & 0x800U) | (secondaryFlags & 8U);
        const uint16_t secVal = (secLayer != nullptr) ? getSecVal(secLayer->trackData) : fallbackVal;
        if (maxFlags != 0U && secVal > val) {
            val = secVal;
        }
        if (minFlags != 0U && secVal < val) {
            val = secVal;
        }
    }

    if (priBits != 0U) {
        const uint32_t priMax = priMask & 0x100U;
        const uint32_t priMin = priMask & 0x400U;
        maxFlags |= priMax;
        minFlags |= priMin;
        const uint16_t priVal = getPriVal(priLayer->trackData);
        if (priMax != 0U && priVal > val) {
            val = priVal;
        }
        if (priMin != 0U && priVal < val) {
            val = priVal;
        }
    }

    switch (*outMode) {
        case 0U:
            *outValue = val;
            if (maxFlags != 0U) {
                *outMode = (minFlags != 0U) ? 1U : 3U;
            } else if (minFlags != 0U) {
                *outMode = 2U;
            }
            break;
        case 2U:
            if (val < *outValue) {
                *outValue = val;
            }
            if (maxFlags != 0U) {
                *outMode = 1U;
            }
            break;
        case 3U:
            if (val > *outValue) {
                *outValue = val;
            }
            if (minFlags != 0U) {
                *outMode = 1U;
            }
            break;
        case 4U:
            *outValue = val;
            *outMode = 1U;
            break;
        default:
            break;
    }

    if (*outValue < 0x10U && ((*outMode - 1U) & 0xFDU) == 0U) {
        *outMode = 5U;
    }
}
