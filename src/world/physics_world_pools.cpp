#include "wow/physics_world_pools.h"

#include <cstring>
#include <intrin.h>

namespace wow {

extern void* g_physicsDefaultFilterVtable;

extern void  PhysicsBroadphaseInit(void* broadphase);
extern void  PhysicsScratchArenaInit(void* arena, uint32_t bytes);
extern void  PhysicsWorldResetCore(PhysicsWorldState* world);
extern void  PhysicsBucketPoolInit(void* bucket, uint32_t elemBytes, uint32_t capacity);
extern void* PhysicsAllocAligned(uint32_t bytes, uint64_t align, const char* tagA, uint64_t unused, const char* tagB);
extern void  PhysicsFreeAligned(void* ptr);
extern void  PhysicsSyncLockInit(void* lockObj);

namespace {

void InitFreelistPool(PhysicsObjectPool* pool, int32_t count, uint32_t elemSize, uint32_t nextLinkOffset) {
    if (count == 0) {
        pool->storage = nullptr;
        pool->activeCount = 0;
        pool->capacity = 0;
        pool->highWater = 0;
        pool->freeHead = -1;
        return;
    }

    const uint32_t totalBytes = static_cast<uint32_t>(count) * elemSize;
    auto* mem = static_cast<uint8_t*>(PhysicsAllocAligned(totalBytes, 16, "", 0, ""));
    std::memset(mem, 0, totalBytes);

    pool->storage = mem;
    pool->activeCount = 0;
    pool->capacity = count;
    pool->highWater = 0;
    pool->freeHead = 0;

    for (int32_t i = 0; i < count - 1; ++i) {
        *reinterpret_cast<int32_t*>(mem + static_cast<size_t>(i) * elemSize + nextLinkOffset) = i + 1;
    }
    *reinterpret_cast<int32_t*>(mem + static_cast<size_t>(count - 1) * elemSize + nextLinkOffset) = -1;
}

} // namespace

// 0x1423BA980 (IDA 0x1423B9D80, 4,976 bytes)
uint32_t PhysicsWorldInitObjectPools(PhysicsWorldState* world, const PhysicsWorldInitConfig* cfg) {
    int32_t scratchBytes = cfg->scratchBufferBytes;
    if (scratchBytes <= 0) {
        const int32_t totalPairs = cfg->maxContactsB + cfg->maxContactsA + 2 * cfg->maxContactsB;
        const int32_t itemSum =
            cfg->maxContactsA + cfg->maxContactsB +
            cfg->maxJointType0 + cfg->maxJointType1 + cfg->maxJointType2 +
            cfg->maxJointType3 + cfg->maxJointType4 + cfg->maxJointType5 + cfg->maxJointType6 +
            156 * totalPairs;
        const int32_t baseSize = 145 * cfg->maxBodies + 2560 + 8 * itemSum;
        scratchBytes = (baseSize >> 1) + baseSize;
        if (scratchBytes < 1024) {
            scratchBytes = 1024;
        }
    }

    PhysicsBroadphaseInit(world->broadphase);
    PhysicsScratchArenaInit(world->scratchArena, static_cast<uint32_t>(scratchBytes));
    PhysicsWorldResetCore(world);

    const int32_t totalContacts = cfg->maxContactsA + cfg->maxContactsB;
    PhysicsBucketPoolInit(world->bucket256, 256, static_cast<uint32_t>(totalContacts > 8 ? totalContacts : 8));
    PhysicsBucketPoolInit(world->bucket512, 512, static_cast<uint32_t>(cfg->maxContactsB > 8 ? cfg->maxContactsB : 8));
    PhysicsBucketPoolInit(world->bucket768, 768, static_cast<uint32_t>(cfg->maxContactsB > 8 ? cfg->maxContactsB : 8));

    std::memset(world->zeroBlock, 0, sizeof(world->zeroBlock));
    std::memset(&world->stats, 0, sizeof(world->stats));

    world->callback0 = 0;
    world->callback1 = 0;
    world->defaultFilterVtbl = &g_physicsDefaultFilterVtable;
    world->callback2 = 0;
    world->bodyHandleArray = PhysicsAllocAligned(static_cast<uint32_t>(4 * cfg->maxBodies), 16, "", 0, "");
    world->bodyHandleCount = 0;

    // Initialize all 21 fixed-size object pools with exact element sizes and freelist link offsets
    InitFreelistPool(&world->pools[0],  cfg->maxBodies,          448, 0);
    InitFreelistPool(&world->pools[1],  cfg->maxFixtures,         80, 32);
    InitFreelistPool(&world->pools[2],  cfg->maxDynamicProxies,  176, 152);
    InitFreelistPool(&world->pools[3],  cfg->maxShapesA,          32, 20);
    InitFreelistPool(&world->pools[4],  cfg->maxShapesB,          48, 36);
    InitFreelistPool(&world->pools[5],  cfg->maxShapesC,          80, 76);
    InitFreelistPool(&world->pools[6],  cfg->maxShapesD,          80, 76);
    InitFreelistPool(&world->pools[7],  cfg->maxShapesE,          48, 40);
    InitFreelistPool(&world->pools[8],  totalContacts,            88, 12);
    InitFreelistPool(&world->pools[9],  cfg->maxContactsA,        24, 0);
    InitFreelistPool(&world->pools[10], cfg->maxContactsB,        64, 0);

    world->bodyIndexList.data = nullptr;
    world->bodyIndexList.capacity = 0;
    world->bodyIndexList.count = 0;
    if (cfg->maxBodies > 0) {
        world->bodyIndexList.capacity = cfg->maxBodies;
        PhysicsFreeAligned(world->bodyIndexList.data);
        world->bodyIndexList.data = static_cast<uint32_t*>(
            PhysicsAllocAligned(static_cast<uint32_t>(4 * world->bodyIndexList.capacity), 16, "", 0, ""));
    }

    world->contactIndexList.data = nullptr;
    world->contactIndexList.capacity = 0;
    world->contactIndexList.count = 0;
    if (totalContacts > 0) {
        world->contactIndexList.capacity = totalContacts;
        PhysicsFreeAligned(world->contactIndexList.data);
        world->contactIndexList.data = static_cast<uint32_t*>(
            PhysicsAllocAligned(static_cast<uint32_t>(4 * world->contactIndexList.capacity), 16, "", 0, ""));
    }

    PhysicsSyncLockInit(world->syncLock);

    const int32_t totalTypedJoints =
        cfg->maxJointType0 + cfg->maxJointType1 +
        cfg->maxJointType3 + cfg->maxJointType4 + cfg->maxJointType5 + cfg->maxJointType6;

    InitFreelistPool(&world->pools[11], totalTypedJoints,   208, 156);
    InitFreelistPool(&world->pools[12], cfg->maxJointsBase,  96, 0);
    InitFreelistPool(&world->pools[13], cfg->maxJointType0, 272, 0);
    InitFreelistPool(&world->pools[14], cfg->maxJointAux,     4, 0);
    InitFreelistPool(&world->pools[15], cfg->maxJointType1, 288, 0);
    InitFreelistPool(&world->pools[16], cfg->maxJointType2, 464, 0);
    InitFreelistPool(&world->pools[17], cfg->maxJointType3, 736, 0);
    InitFreelistPool(&world->pools[18], cfg->maxJointType4, 784, 0);
    InitFreelistPool(&world->pools[19], cfg->maxJointType5, 384, 0);
    InitFreelistPool(&world->pools[20], cfg->maxJointType6, 512, 0);

    world->stepCounterLo = 0;
    world->stepCounterHi = 0;

    world->stats.bodyCap = world->pools[0].capacity;
    world->stats.fixtureCap = world->pools[1].capacity;
    world->stats.proxyCap = world->pools[2].capacity;
    world->stats.contactACap = world->pools[9].capacity;
    world->stats.contactBCap = world->pools[10].capacity;
    world->stats.jointBaseCap = world->pools[12].capacity;
    world->stats.joint0Cap = world->pools[13].capacity;
    world->stats.jointAuxCap = world->pools[14].capacity;
    world->stats.joint1Cap = world->pools[15].capacity;
    world->stats.joint2Cap = world->pools[16].capacity;
    world->stats.joint3Cap = world->pools[17].capacity;
    world->stats.joint4Cap = world->pools[18].capacity;
    world->stats.joint5Cap = world->pools[19].capacity;
    world->stats.joint6Cap = world->pools[20].capacity;
    world->stats.scratchBytes = scratchBytes;

    for (int i = 0; i < 4; ++i) {
        world->gravity[i] = cfg->gravity[i];
    }

    world->extraListHead = 0;
    world->extraListCount = 0;
    _InterlockedExchange(reinterpret_cast<volatile long*>(&world->lockFlag), 0);

    world->isStepping = 0;
    world->warmStarting = cfg->warmStarting;
    world->continuousPhysics = 1;
    world->allowSleeping = cfg->allowSleeping;
    world->collisionMask = 0xFFFFu;
    world->flag501 = 0;
    world->flag502 = 1;
    world->activeFlag0 = 0;
    world->activeFlag1 = 0;

    world->listHead0 = 0;
    world->listCount0 = 0;
    world->listHead1 = 0;
    world->listCount1 = 0;
    world->listHead2 = 0;
    world->listCount2 = 0;
    world->listHead3 = 0;
    world->listCount3 = 0;

    return 0xFFFFu;
}

} // namespace wow
