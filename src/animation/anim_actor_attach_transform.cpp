// Classic/Source/Object/ObjectClient/Actor.cpp
// Rebuilt 1-to-1 from 0x1414189D0 (2,212B)

#include "wow/animation.h"
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Mat4f {
    float m[4][4];
};

struct ActorParentObj {
    u8 pad00[0x9C];
    Mat4f worldMat; // +0x9C
};

struct ActorVisualExt {
    u8 flags;       // +0x00
    u8 pad01[0x63];
    float heightOff; // +0x64
};

struct ActorEntityVtbl {
    void* slots[0x5A];
    const Mat4f* (*getTransform)(void* self, Mat4f* out); // +0x2D0
};

struct ActorEntity {
    const ActorEntityVtbl* vtable;
};

struct ActorAttachGuid {
    u64 lo;
    u64 hi;
};

struct ActorTransformState {
    u8 pad00[0x60];
    ActorAttachGuid parentGuid; // +0x60
    Mat4f localMat;             // +0x70
    Vec3f position;             // +0xB0
    u8 padBC[0x0C];
    u32 dirtyFlags;             // +0xC8
    u8 padCC[0x54];
    float defaultHeightOff;     // +0x120
    u8 pad124[0x0C];
    ActorVisualExt* visualExt;  // +0x130
    ActorParentObj* parentObj;  // +0x138
};

extern const Mat4f g_identity_mat4_1425e82e0; // 0x1425E82E0
extern const float g_actor_ground_bias_142babbcc; // 0x142BABBCC

extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern "C" void* w93a_missile_pos_14129ef70(void* outPos, void* rayStart, void* outNormal, i32 outHit, u64 outNoHit, i32 waterCheck, void* outFlags); // 0x14129EF70
struct W97lMat4;
extern "C" const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern "C" void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130

static inline Mat4f mat4_transpose(const Mat4f& s) {
    Mat4f r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i][j] = s.m[j][i];
        }
    }
    return r;
}

static inline Mat4f mat4_mul_rows(const Mat4f& a, const Mat4f& b) {
    Mat4f r{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            r.m[i][j] = a.m[i][0] * b.m[0][j] +
                        a.m[i][1] * b.m[1][j] +
                        a.m[i][2] * b.m[2][j] +
                        a.m[i][3] * b.m[3][j];
        }
    }
    return r;
}

// 0x1414189D0 (2,212B) — Actor update ground-projected attachment transform
void Actor_UpdateAttachTransform(ActorTransformState* self) {
    self->dirtyFlags |= 8u;
    ActorAttachGuid guid = self->parentGuid;

    float heightOffset = self->defaultHeightOff;
    if (self->visualExt != nullptr && (self->visualExt->flags & 2u) != 0u) {
        heightOffset = self->visualExt->heightOff;
    }

    Mat4f parentMat = g_identity_mat4_1425e82e0;
    if (self->parentObj != nullptr) {
        parentMat = mat4_transpose(self->parentObj->worldMat);
    }

    if (((guid.hi >> 58) & 0xFFu) != 0u) {
        auto* entity = reinterpret_cast<ActorEntity*>(w90_taxi_lookup_141484770(
            &guid, 1u, "Classic/Source/Object/ObjectClient/Actor.cpp", 0x686));
        if (entity == nullptr) {
            return;
        }
        Mat4f entityMat{};
        const Mat4f* fetched = entity->vtable->getTransform(entity, &entityMat);
        parentMat = mat4_transpose(mat4_mul_rows(parentMat, *fetched));
    }

    Mat4f worldMat{};
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            worldMat.m[r][c] = self->localMat.m[r][0] * parentMat.m[0][c] +
                               self->localMat.m[r][1] * parentMat.m[1][c] +
                               self->localMat.m[r][2] * parentMat.m[2][c] +
                               self->localMat.m[r][3] * parentMat.m[3][c];
        }
    }

    Vec3f rayOrigin{worldMat.m[3][0], worldMat.m[3][1], worldMat.m[3][2] + g_actor_ground_bias_142babbcc};
    Vec3f hitPos{};
    Vec3f hitNormal{0.0f, 0.0f, 0.0f};
    u64 hitFlags[2]{0, 0};
    u8 hitFlag = 0;
    u8 noHitFlag = 0;
    w93a_missile_pos_14129ef70(&hitPos, &rayOrigin, &hitNormal, static_cast<i32>(reinterpret_cast<std::uintptr_t>(&hitFlag)), reinterpret_cast<u64>(&noHitFlag), 0, hitFlags);
    hitPos.z += heightOffset;

    if (noHitFlag != 0) {
        return;
    }

    if (hitFlag == 0) {
        self->position = Vec3f{0.0f, 0.0f, 1.0f};
    } else {
        self->position = hitNormal;
        worldMat.m[3][0] = hitPos.x;
        worldMat.m[3][1] = hitPos.y;
        worldMat.m[3][2] = hitPos.z;
    }

    Mat4f invParent{};
    w97l_mat_inv_1415946c0(reinterpret_cast<const W97lMat4*>(&parentMat), reinterpret_cast<W97lMat4*>(&invParent));
    self->localMat = mat4_mul_rows(worldMat, invParent);

    Vec3f localNormal{
        self->position.x * invParent.m[0][0] + self->position.y * invParent.m[1][0] + self->position.z * invParent.m[2][0],
        self->position.x * invParent.m[0][1] + self->position.y * invParent.m[1][1] + self->position.z * invParent.m[2][1],
        self->position.x * invParent.m[0][2] + self->position.y * invParent.m[1][2] + self->position.z * invParent.m[2][2],
    };
    Vec3f sanitized{};
    w97ak_vec_store_14159a530(&sanitized.x, reinterpret_cast<const __m128*>(&localNormal));
    self->position = sanitized;

    if (hitFlag != 0) {
        self->dirtyFlags &= ~8u;
    }
}

} // namespace wow
