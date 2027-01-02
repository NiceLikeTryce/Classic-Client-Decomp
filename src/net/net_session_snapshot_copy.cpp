#include "wow/net.h"
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct SessionSnapshot {
    u8 pad00[0x20];
    u8 headerBlock[0x20]; // +0x20
    u8 midBlock[0x10]; // +0x40
    u32 metrics[4]; // +0x50..0x5C
    u32 stateCode; // +0x60
    u8 flagA; // +0x64
    u8 pad65[3];
    u32 timerA; // +0x68
    u32 timerB; // +0x6C
    u8 flagB; // +0x70
    u8 pad71[3];
    u32 counterA; // +0x74
    u32 counterB; // +0x78
    u8 blobBlock[0x28]; // +0x7C
    u32 modeTag; // +0xA4
    u64 token64; // +0xA8
    u32 auxValues[3]; // +0xB0..0xB8
    u32 padBC;
    u8 subObject[0x28]; // +0xC0
    u8 trailingFlag; // +0xE8
    u8 padE9[7];
    u8 tailBlob[0x18]; // +0xF0
    u8 pad108[1];
};

extern "C" void net_subobject_copy_assign(void* dst, const void* src); // 0x140C64AF0

} // namespace

// 0x1424B5120 (346B)
extern "C" bool net_session_snapshot_copy(SessionSnapshot* dst, const SessionSnapshot* src) {
    std::memcpy(dst->headerBlock, src->headerBlock, sizeof(dst->headerBlock));
    for (u32 i = 0; i < 4; ++i) {
        dst->metrics[i] = src->metrics[i];
    }
    dst->flagA = src->flagA;
    dst->flagB = src->flagB;

    if (static_cast<u8>(dst->modeTag) != static_cast<u8>(src->modeTag)) {
        *reinterpret_cast<u8*>(&dst->modeTag) = static_cast<u8>(src->modeTag);
    }
    if (dst->trailingFlag != src->trailingFlag) {
        dst->trailingFlag = src->trailingFlag;
    }
    if (dst->tailBlob[0x14] != src->tailBlob[0x14]) {
        dst->tailBlob[0x14] = src->tailBlob[0x14];
    }

    std::memcpy(dst->midBlock, src->midBlock, sizeof(dst->midBlock));
    dst->stateCode = src->stateCode;
    dst->timerA = src->timerA;
    dst->timerB = src->timerB;
    dst->counterA = src->counterA;
    dst->counterB = src->counterB;

    std::memcpy(dst->blobBlock, src->blobBlock, sizeof(dst->blobBlock));
    dst->modeTag = src->modeTag;
    dst->token64 = src->token64;
    for (u32 i = 0; i < 3; ++i) {
        dst->auxValues[i] = src->auxValues[i];
    }

    net_subobject_copy_assign(dst->subObject, src->subObject);
    dst->trailingFlag = src->trailingFlag;
    std::memcpy(dst->tailBlob, src->tailBlob, sizeof(dst->tailBlob));
    return true;
}
