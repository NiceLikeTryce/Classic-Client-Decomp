#include "wow/physics_joint_init.h"

namespace wow {

extern PhysicsJointFrame g_physicsJointIdentityFrame;
extern const char g_physicsJointAllocTag[];

extern void* PhysicsJointAllocAligned(uint32_t size, uint64_t alignment, const char* tag, uint64_t flags, const char* file);
extern void PhysicsJointFreeAligned(void* ptr);
extern void PhysicsJointZeroMem(void* dst, int32_t val, uint64_t size);
extern void PhysicsJointCopyMem(void* dst, const void* src, uint64_t size);

extern void PhysicsJointInitType1(void* slot, PhysicsJointWorld* world, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType2(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType4(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType5(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType6(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType7(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType8(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsJointInitType9(void* slot, const PhysicsJointDesc* desc);
extern void PhysicsWorldDestroyContact(PhysicsJointWorld* world, uint32_t contactIndex);

namespace {

int32_t AllocFromJointPool(PhysicsJointPool& pool, uint64_t strideBytes) {
    uint8_t* base = static_cast<uint8_t*>(pool.data);
    if (pool.freeHead == -1) {
        int32_t newCap = 2;
        int32_t grown = pool.capacity + pool.capacity / 2;
        if (grown > 2) {
            newCap = grown;
        }
        uint64_t totalBytes = strideBytes * static_cast<uint64_t>(newCap);
        uint8_t* newBuf = static_cast<uint8_t*>(
            PhysicsJointAllocAligned(static_cast<uint32_t>(totalBytes), 16, g_physicsJointAllocTag, 0, g_physicsJointAllocTag));
        PhysicsJointZeroMem(newBuf, 0, totalBytes);
        PhysicsJointCopyMem(newBuf, pool.data, strideBytes * static_cast<uint64_t>(pool.capacity));

        int64_t oldCap = pool.capacity;
        int64_t lastIdx = static_cast<int64_t>(newCap) - 1;
        pool.freeHead = static_cast<int32_t>(oldCap);
        for (int64_t i = oldCap; i < lastIdx; ++i) {
            *reinterpret_cast<int32_t*>(newBuf + strideBytes * static_cast<uint64_t>(i)) = static_cast<int32_t>(i + 1);
        }
        *reinterpret_cast<int32_t*>(newBuf + strideBytes * static_cast<uint64_t>(lastIdx)) = -1;

        PhysicsJointFreeAligned(pool.data);
        pool.data = newBuf;
        pool.capacity = newCap;
        base = newBuf;
    }

    int32_t slotIdx = pool.freeHead;
    int32_t* slotHeader = reinterpret_cast<int32_t*>(base + strideBytes * static_cast<uint64_t>(slotIdx));
    pool.freeHead = *slotHeader;
    *slotHeader = slotIdx;
    ++pool.activeCount;
    if (slotIdx + 1 > pool.highWater) {
        pool.highWater = slotIdx + 1;
    }
    return slotIdx;
}

} // namespace

uint8_t PhysicsJointInitialize(
    PhysicsJointRecord* joint,
    PhysicsJointWorld* world,
    const PhysicsJointDesc* desc) {
    uint8_t jointType = desc->jointType;
    int32_t bodyA = desc->bodyA;
    int32_t bodyB = desc->bodyB;

    joint->jointType = jointType;
    joint->edgeA.bodyIndex = bodyA;
    joint->edgeB.bodyIndex = bodyB;
    joint->frameA = g_physicsJointIdentityFrame;
    joint->frameB = g_physicsJointIdentityFrame;
    joint->userData = 0;
    joint->collideConnected = desc->collideConnected;
    joint->flagC3 = desc->flag33;
    joint->islandLinks = -1;
    joint->flags = 0;

    static constexpr uint64_t kPoolStrides[9] = {96, 272, 4, 288, 464, 736, 784, 384, 512};
    if (jointType < 1 || jointType > 9) {
        return 0;
    }

    uint32_t poolIdx = static_cast<uint32_t>(jointType - 1);
    uint64_t stride = kPoolStrides[poolIdx];
    int32_t subtypeIdx = AllocFromJointPool(world->typePools[poolIdx], stride);
    joint->subtypeIndex = subtypeIdx;
    if (subtypeIdx == -1) {
        return 0;
    }

    uint8_t* slotPtr = static_cast<uint8_t*>(world->typePools[poolIdx].data) +
        stride * static_cast<uint64_t>(subtypeIdx);

    switch (jointType) {
        case 1: PhysicsJointInitType1(slotPtr, world, desc); break;
        case 2: PhysicsJointInitType2(slotPtr, desc); break;
        case 3: break;
        case 4: PhysicsJointInitType4(slotPtr, desc); break;
        case 5: PhysicsJointInitType5(slotPtr, desc); break;
        case 6: PhysicsJointInitType6(slotPtr, desc); break;
        case 7: PhysicsJointInitType7(slotPtr, desc); break;
        case 8: PhysicsJointInitType8(slotPtr, desc); break;
        case 9: PhysicsJointInitType9(slotPtr, desc); break;
        default: return 0;
    }

    PhysicsJointBody* bodyPtrA = &world->bodies[bodyA];
    PhysicsJointBody* bodyPtrB = &world->bodies[bodyB];

    int32_t edgeCodeA = joint->jointIndex * 2;
    joint->edgeA.prevEdge = -1;
    joint->edgeA.nextEdge = bodyPtrA->firstJointEdge;
    bodyPtrA->firstJointEdge = edgeCodeA;
    if (joint->edgeA.nextEdge != -1) {
        int32_t nextCode = joint->edgeA.nextEdge;
        PhysicsJointRecord* nextJoint = &world->joints[nextCode >> 1];
        if ((nextCode & 1) == 0) {
            nextJoint->edgeA.prevEdge = edgeCodeA;
        } else {
            nextJoint->edgeB.prevEdge = edgeCodeA;
        }
    }

    int32_t edgeCodeB = joint->jointIndex * 2 + 1;
    joint->edgeB.prevEdge = -1;
    joint->edgeB.nextEdge = bodyPtrB->firstJointEdge;
    bodyPtrB->firstJointEdge = edgeCodeB;
    if (joint->edgeB.nextEdge != -1) {
        int32_t nextCode = joint->edgeB.nextEdge;
        PhysicsJointRecord* nextJoint = &world->joints[nextCode >> 1];
        if ((nextCode & 1) == 0) {
            nextJoint->edgeA.prevEdge = edgeCodeB;
        } else {
            nextJoint->edgeB.prevEdge = edgeCodeB;
        }
    }

    if (!joint->collideConnected) {
        int32_t shapeIdx = bodyPtrB->firstShapeIndex;
        while (shapeIdx != -1) {
            int32_t contactEdge = world->shapes[shapeIdx].firstContactEdge;
            while (contactEdge != -1) {
                PhysicsJointContact* contact = &world->contacts[contactEdge >> 1];
                int32_t side = contactEdge & 1;
                int32_t nextContactEdge = contact->edges[side].nextEdge;
                int32_t otherShapeIdx = contact->edges[side ^ 1].shapeIndex;
                PhysicsJointShape* otherShape = &world->shapes[otherShapeIdx];
                if (otherShape->bodyIndex == bodyA && otherShape->ownerType == 1) {
                    PhysicsWorldDestroyContact(world, static_cast<uint32_t>(contactEdge >> 1));
                }
                contactEdge = nextContactEdge;
            }
            shapeIdx = world->shapes[shapeIdx].nextBodyShape;
        }
    }

    ++joint->generation;
    return 1;
}

} // namespace wow
