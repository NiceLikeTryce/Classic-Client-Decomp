#include "wow/unit.h"

extern "C" {
extern void* sub_1403E4910(const void* desc, uintptr_t arg); // 0x1403e4910
}

namespace {
struct ParticleEmitterCbDesc {
    uint32_t initFlags;  // +0x00
    uint16_t tagId;      // +0x04
    uint8_t kind;        // +0x06
    uint8_t flag;        // +0x07
    uint32_t argA;       // +0x08
    uint32_t argB;       // +0x0c
    void* owner;         // +0x10
    uint32_t pairId;     // +0x18
    uint8_t pairFlag;    // +0x1c
    uint8_t pad1d;       // +0x1d
    uint16_t pad1e;      // +0x1e
    uint64_t maxCount;   // +0x20
    uint32_t rateLimit;  // +0x28
    uint8_t pad2c;       // +0x2c
    uint8_t pad2d[3];    // +0x2d
};
static_assert(sizeof(ParticleEmitterCbDesc) == 0x30, "ParticleEmitterCbDesc size");

struct ParticleEmitterCbPair {
    uint32_t id;
    uint8_t flag;
};

struct ParticleEmitterCbOwner {
    uint8_t pad00[0x3b0];
    void* handle;                   // +0x3b0
    ParticleEmitterCbDesc saved;    // +0x3b8
    uint8_t pad3e8[0x68];
    uint16_t tagId;                 // +0x450
};
} // namespace

// 0x1414a0500 (188B) - unit_init_particle_emitter_cb
extern "C" void sub_1414A0500(uint8_t* selfRaw, void* owner, uint32_t argA, uint32_t argB, const uint8_t* pairRaw, uint8_t flag) {
    auto* self = reinterpret_cast<ParticleEmitterCbOwner*>(selfRaw);
    const auto* pair = reinterpret_cast<const ParticleEmitterCbPair*>(pairRaw);
    if (self->handle != nullptr) {
        return;
    }
    ParticleEmitterCbDesc desc{};
    desc.initFlags = 0u;
    desc.tagId = self->tagId;
    desc.kind = 3u;
    desc.flag = flag;
    desc.argA = argA;
    desc.argB = argB;
    desc.owner = owner;
    desc.pairId = pair->id;
    desc.pairFlag = pair->flag;
    desc.pad1d = 0u;
    desc.maxCount = 0x14ULL;
    desc.rateLimit = 0x3Cu;
    desc.pad2c = 0u;
    void* handle = sub_1403E4910(&desc, reinterpret_cast<uintptr_t>("ParticleEmitter3"));
    self->handle = handle;
    self->saved = desc;
}
