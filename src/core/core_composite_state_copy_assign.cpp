#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct CompositeState {
    u32 headerId; // +0x00
    u8 headerFlag; // +0x04
    u8 pad05[3];
    u32 params[4]; // +0x08..0x14
    u64 handle; // +0x18
    u8 blockPrimary[0x150]; // +0x20
    u8 blockSecondary[0x18]; // +0x170
    u16 tagCode; // +0x188
    u8 pad18A[6];
    u8 modeFlag; // +0x190
    u8 pad191[7];
    u8 tailBlobA[0x28]; // +0x198
    u8 tailBlobB[0x20]; // +0x1C0
    u32 metricA; // +0x1E0
    u32 metricB; // +0x1E4
    u8 tailBlobC[0x18]; // +0x1E8
    u32 finalCode; // +0x200
    u8 pad204[4];
    u8 finalFlag; // +0x208
};

extern "C" void core_block_primary_copy(void* dst, const void* src); // 0x140C5AB20
extern "C" void core_block_secondary_copy(void* dst, const void* src); // 0x140C5A660

} // namespace

// 0x140C59F00 (318B)
extern "C" CompositeState* core_composite_state_copy_assign(CompositeState* dst,
                                                            const CompositeState* src) {
    dst->headerId = src->headerId;
    dst->headerFlag = src->headerFlag;
    for (u32 i = 0; i < 4; ++i) {
        dst->params[i] = src->params[i];
    }
    dst->handle = src->handle;

    core_block_primary_copy(dst->blockPrimary, src->blockPrimary);
    core_block_secondary_copy(dst->blockSecondary, src->blockSecondary);

    dst->tagCode = src->tagCode;
    dst->modeFlag = src->modeFlag;
    std::memcpy(dst->tailBlobA, src->tailBlobA, sizeof(dst->tailBlobA));
    std::memcpy(dst->tailBlobB, src->tailBlobB, sizeof(dst->tailBlobB));
    dst->metricA = src->metricA;
    dst->metricB = src->metricB;
    std::memcpy(dst->tailBlobC, src->tailBlobC, sizeof(dst->tailBlobC));
    dst->finalCode = src->finalCode;
    dst->finalFlag = src->finalFlag;
    return dst;
}
