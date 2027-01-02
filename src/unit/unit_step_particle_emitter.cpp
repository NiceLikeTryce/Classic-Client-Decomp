// 0x141496A00 (604B) - UnitStepParticleEmitter  [real=0x141497600]
#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_1414A2330(void* pool); // 0x1414A2330
extern void sub_141496460(void* emitter, void* particle, float zero, void* ctx); // 0x141496460
extern void sub_141496750(void* emitter, void* particle, float zero, void* ctx); // 0x141496750
extern void sub_141496880(void* emitter, void* particle, float zero, void* ctx); // 0x141496880

extern float g_partOne_1425E5458; // 0x1425E5458
extern float g_partMinScale_1425E8290; // 0x1425E8290
extern float g_partBaseDist_1425EA2F0; // 0x1425EA2F0
extern float g_partFalloff_1425E8274; // 0x1425E8274
extern float g_partScaleA_142BAC5D8; // 0x142BAC5D8
extern float g_partScaleB_142BAC5DC; // 0x142BAC5DC
extern float g_partMinDt_1425E7780; // 0x1425E7780
}

namespace {

struct RateTrackVtbl {
    void* pad00;
    float (*getRate)(void* self);
};

struct RateTrack {
    RateTrackVtbl* vtbl;
};

struct ParticleEmitter {
    uint32_t   pad00;
    float      accum;
    uint8_t    pad08[0x10];
    RateTrack* rateTrack;
    uint8_t    pool[0x38];
    void*      freeList;
    uint8_t    pad60[0xA0];
    uint32_t   kind;
    uint8_t    pad104[0xC4];
    void*      attachedObj;
    uint8_t    pad1D0[0x10];
    uint32_t   flags;
    uint8_t    pad1E4[0x9C];
    float      stepRate;
};
static_assert(offsetof(ParticleEmitter, pool) == 0x20, "pool");
static_assert(offsetof(ParticleEmitter, freeList) == 0x58, "freeList");
static_assert(offsetof(ParticleEmitter, kind) == 0x100, "kind");
static_assert(offsetof(ParticleEmitter, flags) == 0x1E0, "flags");
static_assert(offsetof(ParticleEmitter, stepRate) == 0x280, "stepRate");

} // namespace

// 0x141496A00 (604B) - UnitStepParticleEmitter
extern "C" void UnitStepParticleEmitter(
    ParticleEmitter* em,
    float dt,
    void* ctx,
    float dist) {
    float one = g_partOne_1425E5458;
    float lodScale = one;
    if ((em->flags & 0x400000u) == 0) {
        lodScale = one - (dist - g_partBaseDist_1425EA2F0) * g_partFalloff_1425E8274;
        if (lodScale < g_partMinScale_1425E8290) {
            lodScale = g_partMinScale_1425E8290;
        } else if (lodScale >= one) {
            lodScale = one;
        }
    }

    float rate = em->rateTrack->vtbl->getRate(em->rateTrack) * lodScale;
    if ((em->flags & (1u << 28)) == 0) {
        if (em->kind == 2u || (em->kind == 4u && em->attachedObj)) {
            rate *= g_partScaleB_142BAC5DC;
        } else {
            rate *= g_partScaleA_142BAC5D8;
        }
    }

    if ((em->flags & 0x42u) == 0x42u) {
        int32_t burst = static_cast<int32_t>(rate);
        switch (em->kind) {
        case 0:
            while (em->freeList && burst-- > 0) {
                sub_141496880(em, sub_1414A2330(em->pool), 0.0f, ctx);
            }
            break;
        case 1:
            while (em->freeList && burst-- > 0) {
                sub_141496460(em, sub_1414A2330(em->pool), 0.0f, ctx);
            }
            break;
        case 2:
        case 3:
        case 4:
            while (em->freeList && burst-- > 0) {
                sub_141496750(em, sub_1414A2330(em->pool), 0.0f, ctx);
            }
            break;
        default:
            break;
        }
        em->flags &= ~0x40u;
    }

    if ((em->flags & 3u) == 3u && std::fabs(rate) >= g_partMinDt_1425E7780) {
        em->accum += rate * dt;
        if (em->accum >= one && em->freeList) {
            (void)em->stepRate;
        }
    }
}
