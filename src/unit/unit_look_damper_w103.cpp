#include "wow/unit.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct LookState {
    float targetYaw;
    float targetPitch;
    float smoothYaw;
    float smoothPitch;
};

static_assert(sizeof(LookState) == 0x10, "LookState size mismatch");

using SampleAngleFn = int32_t (*)(uint8_t* node, float* outPitch, float* outYaw);
using AllocPoolFn = LookState* (*)(void* pool, uint32_t zero, const char* file, int32_t line, uint32_t one);
using FreePoolFn = void (*)(void* pool, LookState* ptr, uint32_t zero, uint32_t flags);
using GetDtFn = float (*)();
using WrapAngleFn = float (*)(float rad);

const auto fn_sampleAngle = reinterpret_cast<SampleAngleFn>(0x141345030ULL);
const auto fn_allocPool = reinterpret_cast<AllocPoolFn>(0x142363620ULL);
const auto fn_freePool = reinterpret_cast<FreePoolFn>(0x142363720ULL);
const auto fn_getDt = reinterpret_cast<GetDtFn>(0x14097B710ULL);
const auto fn_wrapAngle = reinterpret_cast<WrapAngleFn>(0x141599710ULL);

static void* const g_lookPool = reinterpret_cast<void*>(0x142FA6958ULL);
static const char* const g_lookTag = reinterpret_cast<const char*>(0x142C2B538ULL);
static const float* const g_yawRate = reinterpret_cast<const float*>(0x142BAB32CULL);
static const float* const g_pitchRate = reinterpret_cast<const float*>(0x142BAB328ULL);
static const float* const g_pitchTau = reinterpret_cast<const float*>(0x142BAB330ULL);
static const float* const g_yawTau = reinterpret_cast<const float*>(0x142BAB334ULL);
static const float* const g_eps = reinterpret_cast<const float*>(0x142BAB338ULL);

inline float ClampStep(float diff, float maxStep) {
    if (std::fabs(diff) < maxStep) {
        return diff;
    }
    return (diff < 0.0f) ? -maxStep : maxStep;
}

} // namespace

// 0x1413F5800 (828B) - UnitLook_UpdateDamper
void UnitLook_UpdateDamper(uint8_t* obj) {
    LookState* st = *reinterpret_cast<LookState**>(obj + 0x290);
    if (obj[0xC9] == 0 && !st) {
        return;
    }

    float sumPitch = 0.0f;
    float sumYaw = 0.0f;
    int32_t hasAny = 0;
    uint8_t* node = *reinterpret_cast<uint8_t**>(obj + 0xB0);
    while (node) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(node + 0x200);
        float p = 0.0f;
        float y = 0.0f;
        if (fn_sampleAngle(node, &p, &y)) {
            sumPitch += p;
            sumYaw += y;
            hasAny = 1;
        }
        node = next;
    }

    st = *reinterpret_cast<LookState**>(obj + 0x290);
    if (hasAny && !st) {
        st = fn_allocPool(g_lookPool, 0, g_lookTag, -2, 1);
        *st = LookState{};
        *reinterpret_cast<LookState**>(obj + 0x290) = st;
    }

    if (st) {
        const float dt = fn_getDt();
        const float yawDiff = fn_wrapAngle(sumYaw - st->targetYaw);
        st->targetYaw = fn_wrapAngle(st->targetYaw + ClampStep(yawDiff, (*g_yawRate) * dt));

        const float pitchDiff = fn_wrapAngle(sumPitch - st->targetPitch);
        st->targetPitch = fn_wrapAngle(st->targetPitch + ClampStep(pitchDiff, (*g_pitchRate) * dt));

        const float alphaYaw = 1.0f - std::exp(-(dt / (*g_yawTau)));
        const float alphaPitch = 1.0f - std::exp(-(dt / (*g_pitchTau)));

        const float syDiff = fn_wrapAngle(st->targetYaw - st->smoothYaw);
        st->smoothYaw = fn_wrapAngle(st->smoothYaw + syDiff * alphaYaw);

        const float spDiff = fn_wrapAngle(st->targetPitch - st->smoothPitch);
        st->smoothPitch = fn_wrapAngle(st->smoothPitch + spDiff * alphaPitch);
    }

    if (!hasAny) {
        st = *reinterpret_cast<LookState**>(obj + 0x290);
        if (st) {
            const float eps = *g_eps;
            if (std::fabs(st->targetYaw) < eps &&
                std::fabs(st->targetPitch) < eps &&
                std::fabs(st->smoothYaw) < eps &&
                std::fabs(st->smoothPitch) < eps) {
                fn_freePool(g_lookPool, st, 0, 0);
                *reinterpret_cast<LookState**>(obj + 0x290) = nullptr;
            }
        }
    }
}

} // namespace wow
