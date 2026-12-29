#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysicsScenePoolHeader {
    uint8_t* data;          // +0
    int32_t activeCount;    // +8
    int32_t capacity;       // +12
    int32_t highWater;      // +16
    int32_t firstFree;      // +20
};
static_assert(sizeof(PhysicsScenePoolHeader) == 24, "PhysicsScenePoolHeader size mismatch");

struct PhysicsSceneRigidBody {
    int32_t slotId;         // +0
    uint8_t pad04[424];
    uint8_t motionType;     // +428
    uint8_t pad1AD[2];
    uint8_t enabled;        // +431
    uint8_t pad1B0[16];
};
static_assert(sizeof(PhysicsSceneRigidBody) == 448, "PhysicsSceneRigidBody size mismatch");
static_assert(offsetof(PhysicsSceneRigidBody, motionType) == 428, "PhysicsSceneRigidBody::motionType");
static_assert(offsetof(PhysicsSceneRigidBody, enabled) == 431, "PhysicsSceneRigidBody::enabled");

struct PhysicsSceneStaticBody {
    uint8_t pad00[32];
    int32_t slotId;         // +32
    uint8_t pad24[18];
    uint8_t enabled;        // +54
    uint8_t pad37[25];
};
static_assert(sizeof(PhysicsSceneStaticBody) == 80, "PhysicsSceneStaticBody size mismatch");
static_assert(offsetof(PhysicsSceneStaticBody, slotId) == 32, "PhysicsSceneStaticBody::slotId");
static_assert(offsetof(PhysicsSceneStaticBody, enabled) == 54, "PhysicsSceneStaticBody::enabled");

struct PhysicsSceneCollider {
    uint8_t pad00[72];
    int32_t bodyIndex;        // +72
    uint8_t pad4C[76];
    int32_t slotId;           // +152
    int32_t broadphaseHandle; // +156
    uint8_t padA0[8];
    uint8_t isDynamic;        // +168
    uint8_t padA9[7];
};
static_assert(sizeof(PhysicsSceneCollider) == 176, "PhysicsSceneCollider size mismatch");
static_assert(offsetof(PhysicsSceneCollider, bodyIndex) == 72, "PhysicsSceneCollider::bodyIndex");
static_assert(offsetof(PhysicsSceneCollider, slotId) == 152, "PhysicsSceneCollider::slotId");
static_assert(offsetof(PhysicsSceneCollider, broadphaseHandle) == 156, "PhysicsSceneCollider::broadphaseHandle");
static_assert(offsetof(PhysicsSceneCollider, isDynamic) == 168, "PhysicsSceneCollider::isDynamic");

struct PhysicsSceneTransformPose {
    __m128 position;
    __m128 rotation;
};

struct PhysicsSceneTransformMatrix {
    __m128 cols[4];
};

struct PhysicsSceneState {
    uint8_t pad000[1312];
    uint8_t broadphase[216];            // +1312 (0x520)
    PhysicsScenePoolHeader rigidBodies; // +1528 (0x5F8) stride 448, id @0
    PhysicsScenePoolHeader staticBodies;// +1552 (0x610) stride 80,  id @32
    PhysicsScenePoolHeader colliders;   // +1576 (0x628) stride 176, id @152
    uint8_t pad640[120];
    PhysicsScenePoolHeader pool3;       // +1720 (0x6B8) stride 88,  id @12
    PhysicsScenePoolHeader pool5;       // +1744 (0x6D0) stride 24,  id @0
    PhysicsScenePoolHeader pool4;       // +1768 (0x6E8) stride 64,  id @0
    PhysicsScenePoolHeader pool6;       // +1792 (0x700) stride 208, id @156
    PhysicsScenePoolHeader pool7;       // +1816 (0x718) stride 96,  id @0
    PhysicsScenePoolHeader pool8;       // +1840 (0x730) stride 272, id @0
    PhysicsScenePoolHeader pool9;       // +1864 (0x748) stride 4,   id @0
    PhysicsScenePoolHeader pool10;      // +1888 (0x760) stride 288, id @0
    PhysicsScenePoolHeader pool11;      // +1912 (0x778) stride 464, id @0
    PhysicsScenePoolHeader pool12;      // +1936 (0x790) stride 736, id @0
    PhysicsScenePoolHeader pool13;      // +1960 (0x7A8) stride 784, id @0
    PhysicsScenePoolHeader pool14;      // +1984 (0x7C0) stride 384, id @0
    PhysicsScenePoolHeader pool15;      // +2008 (0x7D8) stride 512, id @0
};
static_assert(offsetof(PhysicsSceneState, broadphase) == 1312, "PhysicsSceneState::broadphase");
static_assert(offsetof(PhysicsSceneState, rigidBodies) == 1528, "PhysicsSceneState::rigidBodies");
static_assert(offsetof(PhysicsSceneState, staticBodies) == 1552, "PhysicsSceneState::staticBodies");
static_assert(offsetof(PhysicsSceneState, colliders) == 1576, "PhysicsSceneState::colliders");
static_assert(offsetof(PhysicsSceneState, pool3) == 1720, "PhysicsSceneState::pool3");
static_assert(offsetof(PhysicsSceneState, pool5) == 1744, "PhysicsSceneState::pool5");
static_assert(offsetof(PhysicsSceneState, pool4) == 1768, "PhysicsSceneState::pool4");
static_assert(offsetof(PhysicsSceneState, pool6) == 1792, "PhysicsSceneState::pool6");
static_assert(offsetof(PhysicsSceneState, pool15) == 2008, "PhysicsSceneState::pool15");

int64_t PhysicsSceneRebuildFreeListsAndBounds(PhysicsSceneState* scene);

} // namespace wow
