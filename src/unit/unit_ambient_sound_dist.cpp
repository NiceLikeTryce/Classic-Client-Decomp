#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern void w98b_disp_s2_141293890(void* d); // 0x141294490
extern void sub_141294FF0(uint8_t*, float, uint32_t); // 0x141294FF0
extern void sub_14129FA20(uint8_t*, const float*); // 0x14129FA20
extern const void* sub_141305230(); // 0x141305230
extern uint8_t sub_141307820(); // 0x141307820
extern void sub_141412960(void*, void*); // 0x141412960
extern void sub_14141C850(void*); // 0x14141C850
extern float sub_141A4ED90(void*); // 0x141A4ED90
extern uint8_t g_data_1425E4CA8[]; // 0x1425E4CA8
extern uint8_t g_data_1426AA760[]; // 0x1426AA760
extern uint8_t g_data_142BABBD0[]; // 0x142BABBD0
}


namespace {

struct SoundListenerPos {
    uint8_t pad00[0xC8];
    float x;
    float y;
    float z;
};
static_assert(offsetof(SoundListenerPos, x) == 0xC8, "SoundListenerPos::x");
static_assert(offsetof(SoundListenerPos, z) == 0xD0, "SoundListenerPos::z");

struct SoundMat4x4 {
    uint8_t pad00[0x30];
    float tx;
    float ty;
    float tz;
    uint8_t pad3C[0x04];
};
static_assert(sizeof(SoundMat4x4) == 0x40, "SoundMat4x4 size");
static_assert(offsetof(SoundMat4x4, tx) == 0x30, "SoundMat4x4::tx");

struct AmbientEmitter {
    uint8_t pad00[0x68];
    uint64_t ownerGuidHi;
    uint8_t pad70[0x30];
    float posX;
    float posY;
    float posZ;
    uint8_t padAC[0x64];
    uint8_t fadeState[0x08];
    uint16_t flags;
    uint8_t pad11A[0x03];
    uint8_t minRangeIdx;
    uint8_t maxRangeIdx;
    uint8_t pad11F[0x19];
    void* attachment;
};
static_assert(offsetof(AmbientEmitter, ownerGuidHi) == 0x68, "AmbientEmitter::ownerGuidHi");
static_assert(offsetof(AmbientEmitter, posX) == 0xA0, "AmbientEmitter::posX");
static_assert(offsetof(AmbientEmitter, fadeState) == 0x110, "AmbientEmitter::fadeState");
static_assert(offsetof(AmbientEmitter, flags) == 0x118, "AmbientEmitter::flags");
static_assert(offsetof(AmbientEmitter, minRangeIdx) == 0x11D, "AmbientEmitter::minRangeIdx");
static_assert(offsetof(AmbientEmitter, maxRangeIdx) == 0x11E, "AmbientEmitter::maxRangeIdx");
static_assert(offsetof(AmbientEmitter, attachment) == 0x138, "AmbientEmitter::attachment");

}  // namespace

// 0x14141AA60 (680B) - AmbientEmitter_UpdateDistanceFade
extern "C" void __cdecl AmbientEmitter_UpdateDistanceFade(AmbientEmitter* self, const float* param) {
    using GetEnvMgrFn = void*(__cdecl*)();
    using GetEnvRadiusFn = float(__cdecl*)(void*);
    using GetListenerFn = const SoundListenerPos*(__cdecl*)();
    using GetWorldMatFn = void(__cdecl*)(AmbientEmitter*, SoundMat4x4*);
    using IsActiveFn = uint8_t(__cdecl*)();
    using SetFadeFn = void(__cdecl*)(uint8_t*, float, uint32_t);
    using ResetFadeFn = void(__cdecl*)(uint8_t*);
    using SetTargetFn = void(__cdecl*)(uint8_t*, const float*);
    using PostUpdateFn = void(__cdecl*)(AmbientEmitter*);

    const auto getEnvMgr = reinterpret_cast<GetEnvMgrFn>(&sub_140213FE0);
    const auto getEnvRadius = reinterpret_cast<GetEnvRadiusFn>(&sub_141A4ED90);
    const auto getListener = reinterpret_cast<GetListenerFn>(&sub_141305230);
    const auto getWorldMat = reinterpret_cast<GetWorldMatFn>(&sub_141412960);
    const auto isActive = reinterpret_cast<IsActiveFn>(&sub_141307820);
    const auto setFade = reinterpret_cast<SetFadeFn>(&sub_141294FF0);
    const auto resetFade = reinterpret_cast<ResetFadeFn>(&w98b_disp_s2_141293890);
    const auto setTarget = reinterpret_cast<SetTargetFn>(&sub_14129FA20);
    const auto postUpdate = reinterpret_cast<PostUpdateFn>(&sub_14141C850);
    const auto* rangeTable = reinterpret_cast<const float*>(g_data_142BABBD0);

    if ((self->flags & 0x40U) == 0U) {
        float maxDist = *reinterpret_cast<const float*>(g_data_1425E4CA8);
        void* envMgr = getEnvMgr();
        if (envMgr != nullptr && (getEnvRadius(envMgr) - 20.0f) > 15.0f) {
            maxDist = getEnvRadius(envMgr) - 20.0f;
        }
        if (self->maxRangeIdx < 7U && maxDist >= rangeTable[self->maxRangeIdx]) {
            maxDist = rangeTable[self->maxRangeIdx];
        }
        float minDist = 0.0f;
        if (self->minRangeIdx < 7U) {
            minDist = (rangeTable[self->minRangeIdx] < maxDist) ? rangeTable[self->minRangeIdx] : maxDist;
        }

        const SoundListenerPos* listener = getListener();
        float px = self->posX;
        float py = self->posY;
        float pz = self->posZ;
        if (self->attachment != nullptr || (self->ownerGuidHi >> 58) != 0U) {
            SoundMat4x4 mat{};
            getWorldMat(self, &mat);
            px = mat.tx;
            py = mat.ty;
            pz = mat.tz;
        }

        const bool wasInRange = (self->flags & 8U) != 0U;
        const float outerPad = wasInRange ? -5.0f : 5.0f;
        const float outerR = maxDist + outerPad;
        const float outerR2 = outerR * outerR;

        float innerR2 = 0.0f;
        if (minDist > *reinterpret_cast<const float*>(g_data_1426AA760) && minDist < maxDist && wasInRange) {
            const float innerR = minDist + 10.0f;
            innerR2 = innerR * innerR;
        }

        const float dx = px - listener->x;
        const float dy = py - listener->y;
        const float dz = pz - listener->z;
        const float dist2 = dx * dx + dy * dy + dz * dz;
        const bool outOfRange = (dist2 > outerR2 || dist2 < innerR2);

        self->flags = static_cast<uint16_t>((self->flags & ~8U) | (outOfRange ? 8U : 0U));
    }

    const bool shouldMute = ((self->flags & 0x0EU) == 0U && isActive() != 0U) ? false : true;
    const bool wasMuted = (self->flags & 1U) != 0U;
    if (shouldMute != wasMuted) {
        self->flags = static_cast<uint16_t>((self->flags & ~1U) | (shouldMute ? 1U : 0U));
        setFade(self->fadeState, shouldMute ? 0.0f : 1.0f, shouldMute ? 2000U : 1000U);
    }

    if ((self->flags & 0x10U) != 0U) {
        self->flags &= static_cast<uint16_t>(~0x10U);
        resetFade(self->fadeState);
    }

    float targetVal = *param;
    setTarget(self->fadeState, &targetVal);
    postUpdate(self);
}
