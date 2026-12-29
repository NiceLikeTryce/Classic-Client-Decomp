#include "wow/physics_scene_rebuild_freelists.h"

namespace wow {

extern const __m128 g_physicsIdentityUnitVec;
extern const __m128 g_physicsXyzMaskVec;

extern void PhysicsBroadphaseClear(void* broadphase);
extern int64_t PhysicsBroadphaseInit(void* broadphase);
extern PhysicsSceneTransformPose* PhysicsColliderComputePose(
    PhysicsSceneCollider* collider,
    PhysicsSceneTransformPose* outPose,
    PhysicsSceneState* scene);
extern int64_t PhysicsBroadphaseInsertCollider(
    PhysicsSceneCollider* collider,
    PhysicsSceneState* scene,
    const PhysicsSceneTransformMatrix* transform,
    uint64_t layer);

namespace {

inline void RebuildPoolFreeList(PhysicsScenePoolHeader& pool, size_t stride, size_t idOffset) {
    int32_t head = pool.firstFree;
    if (head == -1) {
        return;
    }

    int32_t cap = pool.capacity;
    int32_t linked = 0;
    int32_t scan = 0;
    if (cap > 0) {
        uint8_t* ptr = pool.data + idOffset;
        while (*reinterpret_cast<const int32_t*>(ptr) == scan) {
            ++scan;
            ptr += stride;
            if (scan >= cap) {
                goto link_rest;
            }
        }
        pool.firstFree = scan;
        linked = 1;
        head = scan;
    }

link_rest:
    int32_t idx = head + 1;
    if (idx < cap) {
        size_t prevByteOff = static_cast<size_t>(head) * stride;
        size_t curByteOff = static_cast<size_t>(idx) * stride;
        do {
            if (linked >= cap - pool.activeCount) {
                break;
            }
            uint8_t* base = pool.data;
            if (*reinterpret_cast<const int32_t*>(base + curByteOff + idOffset) != idx) {
                *reinterpret_cast<int32_t*>(base + prevByteOff + idOffset) = idx;
                head = idx;
                cap = pool.capacity;
                prevByteOff = curByteOff;
                ++linked;
            }
            ++idx;
            curByteOff += stride;
        } while (idx < cap);
    }

    *reinterpret_cast<int32_t*>(pool.data + static_cast<size_t>(head) * stride + idOffset) = -1;
}

} // namespace

int64_t PhysicsSceneRebuildFreeListsAndBounds(PhysicsSceneState* scene) {
    RebuildPoolFreeList(scene->rigidBodies, 448, 0);
    RebuildPoolFreeList(scene->staticBodies, 80, 32);
    RebuildPoolFreeList(scene->colliders, 176, 152);
    RebuildPoolFreeList(scene->pool3, 88, 12);
    RebuildPoolFreeList(scene->pool4, 64, 0);
    RebuildPoolFreeList(scene->pool5, 24, 0);
    RebuildPoolFreeList(scene->pool6, 208, 156);
    RebuildPoolFreeList(scene->pool7, 96, 0);
    RebuildPoolFreeList(scene->pool8, 272, 0);
    RebuildPoolFreeList(scene->pool9, 4, 0);
    RebuildPoolFreeList(scene->pool10, 288, 0);
    RebuildPoolFreeList(scene->pool11, 464, 0);
    RebuildPoolFreeList(scene->pool12, 736, 0);
    RebuildPoolFreeList(scene->pool13, 784, 0);
    RebuildPoolFreeList(scene->pool14, 384, 0);
    RebuildPoolFreeList(scene->pool15, 512, 0);

    PhysicsBroadphaseClear(scene->broadphase);
    int64_t result = PhysicsBroadphaseInit(scene->broadphase);

    int32_t idx = 0;
    if (scene->colliders.highWater > 0) {
        do {
            auto* collider = reinterpret_cast<PhysicsSceneCollider*>(
                scene->colliders.data + static_cast<size_t>(idx) * sizeof(PhysicsSceneCollider));
            if (collider->slotId == idx) {
                collider->broadphaseHandle = -1;

                PhysicsSceneTransformPose poseBuf{};
                PhysicsSceneTransformPose* pose = PhysicsColliderComputePose(collider, &poseBuf, scene);

                __m128 q = pose->rotation;
                __m128 q2 = _mm_add_ps(q, q);
                __m128 q2q = _mm_mul_ps(q2, q);
                __m128 crossA = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
                __m128 diag = _mm_sub_ps(
                    _mm_sub_ps(
                        g_physicsIdentityUnitVec,
                        _mm_and_ps(_mm_shuffle_ps(q2q, q2q, 193), g_physicsXyzMaskVec)),
                    _mm_and_ps(_mm_shuffle_ps(q2q, q2q, 218), g_physicsXyzMaskVec));
                __m128 crossB = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
                __m128 sumC = _mm_add_ps(crossB, crossA);
                __m128 difC = _mm_sub_ps(crossA, crossB);
                __m128 mix0 = _mm_shuffle_ps(sumC, difC, 73);
                __m128 mix1 = _mm_shuffle_ps(sumC, difC, 160);
                __m128 mix0s = _mm_shuffle_ps(mix0, mix0, 120);
                __m128 row0Raw = _mm_shuffle_ps(diag, mix0s, 76);
                __m128 row1Raw = _mm_shuffle_ps(diag, mix0s, 237);

                PhysicsSceneTransformMatrix mat{};
                mat.cols[0] = _mm_shuffle_ps(row0Raw, row0Raw, 120);
                mat.cols[1] = _mm_shuffle_ps(row1Raw, row1Raw, 114);
                mat.cols[2] = _mm_shuffle_ps(_mm_shuffle_ps(mix1, mix1, 136), diag, 228);
                mat.cols[3] = pose->position;

                int64_t bodyIndex = collider->bodyIndex;
                if (collider->isDynamic == 1) {
                    const auto* rigid = reinterpret_cast<const PhysicsSceneRigidBody*>(
                        scene->rigidBodies.data + static_cast<size_t>(bodyIndex) * sizeof(PhysicsSceneRigidBody));
                    if (rigid->enabled == 1) {
                        uint64_t layer = 0;
                        bool insert = true;
                        switch (rigid->motionType) {
                            case 0:
                                layer = 2;
                                break;
                            case 1:
                                layer = 1;
                                break;
                            case 2:
                                layer = 0;
                                break;
                            default:
                                insert = false;
                                break;
                        }
                        if (insert) {
                            result = PhysicsBroadphaseInsertCollider(collider, scene, &mat, layer);
                        }
                    }
                } else {
                    const auto* statBody = reinterpret_cast<const PhysicsSceneStaticBody*>(
                        scene->staticBodies.data + static_cast<size_t>(bodyIndex) * sizeof(PhysicsSceneStaticBody));
                    if (statBody->enabled == 1) {
                        result = PhysicsBroadphaseInsertCollider(collider, scene, &mat, 3);
                    }
                }
            }
            ++idx;
        } while (idx < scene->colliders.highWater);
    }

    return result;
}

} // namespace wow
