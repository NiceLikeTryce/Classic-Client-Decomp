#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct ViewTarget {
    u8 pad00[0x320];
    u8* basePtr; // +0x320
    u64 secondaryPtr; // +0x328
    u8* dataOffsetPtr; // +0x330
    void* stateBlockPtr; // +0x338
    u8 stateFlag; // +0x340
    u8 pad341[0x07];
    u32 modePrimary; // +0x348
    u32 modeAlt; // +0x34c
    u32 modeExtra; // +0x350
    u32 countAlt; // +0x354
    u64 rangeStart; // +0x358
    u64 rangeEnd; // +0x360
    u64 auxPtrA; // +0x368
    u32 auxValA; // +0x370
    u32 auxValB; // +0x374
    u8 pad378[0x08];
    u64 tailPtrA; // +0x380
    u64 tailPtrB; // +0x388
    u64 altBase; // +0x390
    u32 altTailVal; // +0x398
    u32 pad39c;
    u64 altNodeA; // +0x3a0
    u64 altNodeB; // +0x3a8
    u8 pad3b0[0x18];
    u64 altExtra; // +0x3c8
    u64 altCursor; // +0x3d0
    u32 altCursorLen; // +0x3d8
    u32 pad3dc;
}; // size 0x3e0

struct ViewSource {
    u8 pad00[0xb0];
    u8* basePtr; // +0xb0
    u8 padB8[0x2b0];
    u8 stateBlock[0x09]; // +0x368
    u8 stateFlag; // +0x371
    u8 pad372[0x86];
    u32 modePrimary; // +0x3f8
    u32 modeAlt; // +0x3fc
    u32 modeExtra; // +0x400
    u32 countAlt; // +0x404
    u64 rangeStart; // +0x408
    u64 rangeEnd; // +0x410
    u8 pad418[0x0c];
    u32 auxValB; // +0x424
    u8 pad428[0x08];
    u64 secondaryPtr; // +0x430
    u64 tailPtrA; // +0x438
    u64 tailPtrB; // +0x440
    u8 pad448[0x210];
    u64 altBase; // +0x658
    u32 altValA; // +0x660
    u32 pad664;
    u64 altPtrA; // +0x668
    u32 altTailVal; // +0x670
    u32 altModePrimary; // +0x674
    u64 altRangeStart; // +0x678
    u64 altNodeA; // +0x680
    u64 altNodeB; // +0x688
    u8 pad690[0x58];
    u64 altExtra; // +0x6e8
    u32 altAuxValB; // +0x6f0
    u8 pad6f4[0x2c];
    u64 altCursor; // +0x720
    u32 altCursorLen; // +0x728
    u32 pad72c;
    u8 altDataBase[8]; // +0x730
};

extern "C" void core_view_target_init_base(ViewTarget* dst, const ViewSource* src,
                                           u8 useAlt); // 0x14207c4d0

} // namespace

// 0x14207C5B0 (465B)
extern "C" void core_view_target_populate(ViewTarget* dst, ViewSource* src, u8 useAlt) {
    std::memset(dst, 0, sizeof(ViewTarget));
    core_view_target_init_base(dst, src, useAlt != 0 ? useAlt : 0);

    if (useAlt != 0) {
        dst->dataOffsetPtr = src->altDataBase;
        dst->altBase = src->altBase;
        dst->auxValA = src->altValA;
        dst->auxPtrA = src->altPtrA;
        dst->auxValB = src->altAuxValB;
        dst->altExtra = src->altExtra;
        dst->modePrimary = src->altModePrimary;
        dst->rangeStart = src->altRangeStart;
        dst->altNodeA = src->altNodeA;
        dst->altNodeB = src->altNodeB;
        dst->altCursor = src->altCursor;
        dst->altCursorLen = src->altCursorLen;
        dst->altTailVal = src->altTailVal;
        return;
    }

    dst->basePtr = src->basePtr;
    dst->dataOffsetPtr = src->basePtr + 0x1108;
    dst->secondaryPtr = src->secondaryPtr;
    dst->modeAlt = src->modeAlt;
    dst->rangeEnd = src->rangeEnd;
    dst->countAlt = src->countAlt;
    dst->modePrimary = src->modePrimary;
    dst->rangeStart = src->rangeStart;
    dst->modeExtra = src->modeExtra;
    dst->stateBlockPtr = src->stateBlock;
    dst->stateFlag = src->stateFlag;
    dst->auxValB = src->auxValB;
    dst->tailPtrA = src->tailPtrA;
    dst->tailPtrB = src->tailPtrB;
}

} // namespace core
} // namespace wow
