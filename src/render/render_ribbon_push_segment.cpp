#include "wow/render.h"

#include <cstdint>

namespace wow {
namespace render {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct RibbonSegment {
    Vec4 startPos; // +0x00
    Vec4 endPos; // +0x10
}; // size 0x20

struct RibbonMeta {
    u8 pad00[0x108];
    float life; // +0x108
    float pad10c;
}; // size 0x110

struct RibbonEmitter {
    RibbonSegment* segData; // +0x00
    u8 pad08[0x10];
    u64 segCapacity; // +0x18
    u64 segMask; // +0x20
    u64 segWrite; // +0x28
    u64 segRead; // +0x30
    RibbonMeta* metaData; // +0x38
    u8 pad40[0x10];
    u64 metaCapacity; // +0x50
    u64 metaMask; // +0x58
    u64 metaWrite; // +0x60
    u64 metaRead; // +0x68
    Vec3* auxPositions; // +0x70
    u8 pad78[0x5c];
    float defaultLife; // +0xd4
    u8 padD8[0x02];
    u8 forceEmit; // +0xda
};

extern "C" void render_ribbon_finalize_push(RibbonEmitter* emitter); // 0x1414e2920

} // namespace

// 0x1414E6A90 (377B)
extern "C" void render_ribbon_push_segment(RibbonEmitter* emitter, const Vec3* startPos,
                                           const Vec3* endPos, const Vec3* auxPos) {
    if (emitter->forceEmit == 0 && emitter->defaultLife == 0.0f) {
        return;
    }

    const u64 segSlot = emitter->segWrite & emitter->segMask;
    const u64 nextSegWrite = emitter->segWrite + 1;
    const u64 segCount = nextSegWrite - emitter->segRead;
    if (segCount > emitter->segCapacity) {
        emitter->segRead += segCount - emitter->segCapacity;
    }
    emitter->segWrite = nextSegWrite;

    RibbonSegment& seg = emitter->segData[segSlot];
    seg.startPos = Vec4{startPos->x, startPos->y, startPos->z, 1.0f};
    seg.endPos = Vec4{endPos->x, endPos->y, endPos->z, 1.0f};

    const u64 metaSlot = emitter->metaWrite & emitter->metaMask;
    const u64 nextMetaWrite = emitter->metaWrite + 1;
    const u64 metaCount = nextMetaWrite - emitter->metaRead;
    if (metaCount > emitter->metaCapacity) {
        emitter->metaRead += metaCount - emitter->metaCapacity;
    }
    emitter->metaWrite = nextMetaWrite;

    emitter->metaData[metaSlot].life = emitter->defaultLife;
    if (emitter->auxPositions != nullptr) {
        emitter->auxPositions[metaSlot] = *auxPos;
    }

    render_ribbon_finalize_push(emitter);
}

} // namespace render
} // namespace wow
