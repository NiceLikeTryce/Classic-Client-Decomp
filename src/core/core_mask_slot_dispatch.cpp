// Clean Tier 1 core reconstruction: bitmask-driven lane slot emitters.

#include "wow/core.h"

#include <cstdint>

using namespace wow;

extern "C" void CoreEmitMaskSlot(
    u64* outSlot,
    u32 loNibble,
    u32 hiNibble,
    u32 baseClass,
    u64 modeFlag,
    std::int64_t halfStride,
    u32 width,
    i32 extraFlag); // 0x1422DD120

// 0x1422DDBF0 (256B)
void DispatchCoreMaskSlots2Plane(
    u64* outSlots,
    std::int64_t stride,
    const u32* planes,
    const u8* laneCodes,
    std::int64_t fallbackOffset,
    const u8* classTable,
    i32 extraFlag) {
    const u32 combinedMask = planes[0] | planes[1];
    if (combinedMask == 0) {
        return;
    }

    u32 bit = 1u;
    while ((combinedMask & (0u - bit)) != 0) {
        if ((combinedMask & bit) != 0) {
            u8 code = laneCodes[0];
            if (code == 0) {
                code = *(laneCodes - (fallbackOffset * 4));
            }
            if (code != 0) {
                const u32 width = ((planes[1] & bit) != 0) ? 6u : 4u;
                CoreEmitMaskSlot(
                    outSlots,
                    classTable[code],
                    classTable[code + 0x40],
                    code >> 4u,
                    1u,
                    stride >> 1,
                    width,
                    extraFlag);
            }
        }
        bit <<= 1u;
        ++outSlots;
        laneCodes += 4;
    }
}

// 0x1422DDCF0 (271B)
void DispatchCoreMaskSlots3Plane(
    u64* outSlots,
    std::int64_t stride,
    const u32* planes,
    const u8* laneCodes,
    std::int64_t fallbackOffset,
    const u8* classTable,
    i32 extraFlag) {
    const u32 combinedMask = planes[0] | planes[1] | planes[2];
    if (combinedMask == 0) {
        return;
    }

    u32 bit = 1u;
    while ((combinedMask & (0u - bit)) != 0) {
        if ((combinedMask & bit) != 0) {
            u8 code = laneCodes[0];
            if (code == 0) {
                code = *(laneCodes - (fallbackOffset * 4));
            }
            if (code != 0) {
                u32 shift = 0u;
                if ((planes[2] & bit) != 0) {
                    shift = 2u;
                } else if ((planes[1] & bit) != 0) {
                    shift = 1u;
                }
                CoreEmitMaskSlot(
                    outSlots,
                    classTable[code],
                    classTable[code + 0x40],
                    code >> 4u,
                    1u,
                    stride >> 1,
                    4u << shift,
                    extraFlag);
            }
        }
        bit <<= 1u;
        ++outSlots;
        laneCodes += 4;
    }
}
