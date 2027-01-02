#include "wow/animation.h"

#include <cstdint>

namespace wow {
namespace animation {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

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

struct Mat4 {
    Vec4 rows[4];
};

struct ModelTransformVtable {
    u8 pad00[0x48];
    void (*getTransform)(void* self, Mat4* outMat); // +0x48
};

struct ModelTransformProvider {
    const ModelTransformVtable* vtable; // +0x00
};

struct AnimEntityVtable {
    u8 pad00[0x18];
    void* (*getSkeleton)(void* self); // +0x18
};

struct AnimEntity {
    const AnimEntityVtable* vtable; // +0x00
    u8 pad08[0x28];
    ModelTransformProvider* transformProvider; // +0x30
};

extern "C" {
u8 anim_resolve_bone_slot(void* owner); // 0x14020a9a0
AnimEntity* anim_get_entity(u8* ownerSub, i32 slotIdx, const char* file,
                            i32 line); // 0x141484700
u8 anim_skeleton_is_ready(void* skel); // 0x141a568e0
u8 anim_skeleton_is_valid(void* skel); // 0x141a569b0
u8 anim_skeleton_has_bone(void* skel, u32 boneId); // 0x141a565d0
void anim_skeleton_get_bone_mat(void* skel, u32 boneId, Mat4* outMat); // 0x141a55ad0
void anim_skeleton_get_root_mat(void* skel, Mat4* outMat); // 0x141a56520
extern const Mat4 g_identityAnimMat; // 0x1425e76e0
extern const char g_animBoneFile[]; // 0x1427cf060
}

} // namespace

// 0x141385D50 (382B)
extern "C" Vec3* anim_transform_point_by_bone(u8* owner, Vec3* outPos,
                                              u32 boneId, const Vec3* localPos) {
    const i32 slot = anim_resolve_bone_slot(owner);
    AnimEntity* ent = anim_get_entity(owner + 0x18, slot, g_animBoneFile, 0x261);
    if (ent == nullptr) {
        outPos->x = 0.0f;
        outPos->y = 0.0f;
        outPos->z = 0.0f;
        return outPos;
    }

    void* skel = ent->vtable->getSkeleton(ent);
    Mat4 mat = g_identityAnimMat;
    if (skel != nullptr && anim_skeleton_is_ready(skel) != 0 &&
        anim_skeleton_is_valid(skel) != 0) {
        if (anim_skeleton_has_bone(skel, boneId) != 0) {
            anim_skeleton_get_bone_mat(skel, boneId, &mat);
        } else {
            anim_skeleton_get_root_mat(skel, &mat);
        }
    } else {
        ent->transformProvider->vtable->getTransform(ent->transformProvider, &mat);
    }

    outPos->x = localPos->x * mat.rows[0].x + localPos->y * mat.rows[1].x +
                localPos->z * mat.rows[2].x + mat.rows[3].x;
    outPos->y = localPos->x * mat.rows[0].y + localPos->y * mat.rows[1].y +
                localPos->z * mat.rows[2].y + mat.rows[3].y;
    outPos->z = localPos->x * mat.rows[0].z + localPos->y * mat.rows[1].z +
                localPos->z * mat.rows[2].z + mat.rows[3].z;
    return outPos;
}

} // namespace animation
} // namespace wow
