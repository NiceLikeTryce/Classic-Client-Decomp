#include "wow/ui.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" void sub_14159A530(void* dst, const void* src);
extern "C" void* sub_141A8A2E0(void* owner, uint32_t mode, uint32_t key, uint32_t flags);
extern "C" bool sub_141B24BC0(void* target, const float pos[3], uint32_t flags, uint32_t* outId, float* outZ);
extern "C" bool sub_142511AB0(uint32_t id);

namespace {

struct ProjMatOwner {
    uint8_t pad00[0x58];
    void* mapOwner;
    uint8_t pad60[0x90];
    __m128 worldToScreen[4];
    __m128 screenToWorld[4];
};

struct ProjTargetHolder {
    uint8_t pad00[0x18];
    ProjMatOwner* owner;
    uint8_t pad20[0x28];
    uint32_t lookupKey;
};

struct ProjSampleState {
    uint8_t pad00[0x3C];
    uint32_t flags;
    uint8_t pad40[0x18];
    float posZ;
    uint8_t pad5C[0x08];
    float maxZ;
    uint8_t pad68[0x0C];
    float posX;
    float posY;
    uint8_t pad7C[0x04];
    float bestZ;
};

static inline __m128 mulMat4Vec3(const __m128 rows[4], float x, float y, float z) {
    __m128 rx = _mm_mul_ps(_mm_set1_ps(x), rows[0]);
    __m128 ry = _mm_mul_ps(_mm_set1_ps(y), rows[1]);
    __m128 rz = _mm_mul_ps(_mm_set1_ps(z), rows[2]);
    return _mm_add_ps(_mm_add_ps(ry, rx), _mm_add_ps(rz, rows[3]));
}

} // namespace

// 0x141B2BFA0 (410B) - ui_sample_projected_surface_z
extern "C" bool ui_sample_projected_surface_z(
    ProjSampleState* state,
    const ProjTargetHolder* holder) {
    ProjMatOwner* owner = holder->owner;
    void* target = sub_141A8A2E0(owner->mapOwner, 0u, holder->lookupKey, 0u);
    if (target == nullptr) {
        return false;
    }

    __m128 vLocal = mulMat4Vec3(owner->screenToWorld, state->posX, state->posY, state->posZ);
    float localPos[4];
    sub_14159A530(localPos, &vLocal);

    uint32_t hitId = 0u;
    float hitZ = 0.0f;
    if (!sub_141B24BC0(target, localPos, 0u, &hitId, &hitZ)) {
        return false;
    }
    if (hitZ <= localPos[2]) {
        return false;
    }

    state->flags |= 0x100u;
    bool hitFlag = sub_142511AB0(hitId);
    state->flags = (state->flags & ~0x200u) | (static_cast<uint32_t>(hitFlag ? 1u : 0u) << 9);

    __m128 vWorld = mulMat4Vec3(owner->worldToScreen, localPos[0], localPos[1], hitZ);
    float worldPos[4];
    sub_14159A530(worldPos, &vWorld);

    if (worldPos[2] <= state->bestZ) {
        return false;
    }
    state->bestZ = worldPos[2];
    if (worldPos[2] > state->maxZ) {
        return false;
    }
    state->flags |= 0x400u;
    return true;
}
