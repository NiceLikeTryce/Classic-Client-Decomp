#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysicsWorldInitConfig {
    float    gravity[4];         // +0x00 (copied to world +1296)
    int32_t  maxBodies;          // +0x10 (a2[4])
    int32_t  maxFixtures;        // +0x14 (a2[5])
    int32_t  maxDynamicProxies;  // +0x18 (a2[6])
    int32_t  maxShapesA;         // +0x1C (a2[7])
    int32_t  maxShapesB;         // +0x20 (a2[8])
    int32_t  maxShapesC;         // +0x24 (a2[9])
    int32_t  maxShapesD;         // +0x28 (a2[10])
    int32_t  maxShapesE;         // +0x2C (a2[11])
    int32_t  maxContactsA;       // +0x30 (a2[12])
    int32_t  maxContactsB;       // +0x34 (a2[13])
    int32_t  maxJointsBase;      // +0x38 (a2[14])
    int32_t  maxJointType0;      // +0x3C (a2[15])
    int32_t  maxJointAux;        // +0x40 (a2[16])
    int32_t  maxJointType1;      // +0x44 (a2[17])
    int32_t  maxJointType2;      // +0x48 (a2[18])
    int32_t  maxJointType3;      // +0x4C (a2[19])
    int32_t  maxJointType4;      // +0x50 (a2[20])
    int32_t  maxJointType5;      // +0x54 (a2[21])
    int32_t  maxJointType6;      // +0x58 (a2[22])
    int32_t  scratchBufferBytes; // +0x5C (a2[23])
    uint8_t  allowSleeping;      // +0x60 (a2 + 96)
    uint8_t  warmStarting;       // +0x61 (a2 + 97)
    uint8_t  pad62[2];
};
static_assert(offsetof(PhysicsWorldInitConfig, maxBodies) == 0x10, "PhysicsWorldInitConfig::maxBodies");
static_assert(offsetof(PhysicsWorldInitConfig, scratchBufferBytes) == 0x5C, "PhysicsWorldInitConfig::scratchBufferBytes");
static_assert(offsetof(PhysicsWorldInitConfig, allowSleeping) == 0x60, "PhysicsWorldInitConfig::allowSleeping");
static_assert(offsetof(PhysicsWorldInitConfig, warmStarting) == 0x61, "PhysicsWorldInitConfig::warmStarting");

struct PhysicsObjectPool {
    uint8_t* storage;     // +0x00
    int32_t  activeCount; // +0x08
    int32_t  capacity;    // +0x0C
    int32_t  highWater;   // +0x10
    int32_t  freeHead;    // +0x14
};
static_assert(sizeof(PhysicsObjectPool) == 0x18, "PhysicsObjectPool size");

struct PhysicsIndexArray {
    uint32_t* data;     // +0x00
    int32_t   capacity; // +0x08
    int32_t   count;    // +0x0C
};
static_assert(sizeof(PhysicsIndexArray) == 0x10, "PhysicsIndexArray size");

struct PhysicsWorldStats {
    uint32_t pad00[2];       // +0x00..+0x07 (416..423)
    int32_t  bodyCap;        // +0x08 (424)
    uint32_t pad0C;          // +0x0C
    int32_t  fixtureCap;     // +0x10 (432)
    uint32_t pad14[2];       // +0x14..+0x1B
    int32_t  proxyCap;       // +0x1C (444)
    uint32_t pad20[2];       // +0x20..+0x27
    int32_t  contactACap;    // +0x28 (456)
    uint32_t pad2C[2];       // +0x2C..+0x33
    int32_t  contactBCap;    // +0x34 (468)
    uint32_t pad38[2];       // +0x38..+0x3F
    int32_t  jointBaseCap;   // +0x40 (480)
    uint32_t pad44[2];       // +0x44..+0x4B
    int32_t  joint0Cap;      // +0x4C (492)
    uint32_t pad50[2];       // +0x50..+0x57
    int32_t  jointAuxCap;    // +0x58 (504)
    uint32_t pad5C[2];       // +0x5C..+0x63
    int32_t  joint1Cap;      // +0x64 (516)
    uint32_t pad68[2];       // +0x68..+0x6F
    int32_t  joint2Cap;      // +0x70 (528)
    uint32_t pad74[2];       // +0x74..+0x7B
    int32_t  joint3Cap;      // +0x7C (540)
    uint32_t pad80[2];       // +0x80..+0x87
    int32_t  joint4Cap;      // +0x88 (552)
    uint32_t pad8C[2];       // +0x8C..+0x93
    int32_t  joint5Cap;      // +0x94 (564)
    uint32_t pad98[2];       // +0x98..+0x9F
    int32_t  joint6Cap;      // +0xA0 (576)
    uint32_t padA4[8];       // +0xA4..+0xC3
    int32_t  scratchBytes;   // +0xC4 (612)
    uint8_t  padC8[0x34];    // +0xC8..+0xFB (total 252 bytes)
};
static_assert(sizeof(PhysicsWorldStats) == 252, "PhysicsWorldStats size");

struct PhysicsWorldState {
    uint8_t           header[136];        // +0x000 (0..135)
    uint8_t           scratchArena[40];   // +0x088 (136..175)
    uint8_t           bucket256[32];      // +0x0B0 (176..207)
    uint8_t           bucket512[32];      // +0x0D0 (208..239)
    uint8_t           bucket768[32];      // +0x0F0 (240..271)
    uint64_t          zeroBlock[16];      // +0x110 (272..399)
    uint8_t           pad190[16];         // +0x190 (400..415)
    PhysicsWorldStats stats;              // +0x1A0 (416..667)
    uint8_t           pad29C[480];        // +0x29C (668..1147)
    uint32_t          stepCounterLo;      // +0x47C (1148)
    uint32_t          stepCounterHi;      // +0x480 (1152)
    uint32_t          pad484;             // +0x484 (1156)
    uint8_t           syncLock[8];        // +0x488 (1160)
    uint64_t          listHead0;          // +0x490 (1168)
    uint32_t          listCount0;         // +0x498 (1176)
    uint32_t          pad49C;             // +0x49C
    uint64_t          listHead1;          // +0x4A0 (1184)
    uint32_t          listCount1;         // +0x4A8 (1192)
    uint32_t          pad4AC;             // +0x4AC
    uint64_t          listHead2;          // +0x4B0 (1200)
    uint32_t          listCount2;         // +0x4B8 (1208)
    uint32_t          pad4BC;             // +0x4BC
    uint64_t          listHead3;          // +0x4C0 (1216)
    uint32_t          listCount3;         // +0x4C8 (1224)
    int32_t           lockFlag;           // +0x4CC (1228)
    uint64_t          callback0;          // +0x4D0 (1232)
    uint64_t          callback1;          // +0x4D8 (1240)
    void*             defaultFilterVtbl;  // +0x4E0 (1248)
    uint64_t          callback2;          // +0x4E8 (1256)
    void*             bodyHandleArray;    // +0x4F0 (1264)
    int32_t           bodyHandleCount;    // +0x4F8 (1272)
    int32_t           activeFlag0;        // +0x4FC (1276)
    uint8_t           isStepping;         // +0x500 (1280)
    uint8_t           flag501;            // +0x501 (1281)
    uint8_t           flag502;            // +0x502 (1282)
    uint8_t           pad503;             // +0x503
    uint16_t          collisionMask;      // +0x504 (1284)
    uint16_t          pad506;             // +0x506
    int32_t           activeFlag1;        // +0x508 (1288)
    uint32_t          pad50C;             // +0x50C
    float             gravity[4];         // +0x510 (1296..1311)
    uint8_t           broadphase[216];    // +0x520 (1312..1527)
    PhysicsObjectPool pools[21];          // +0x5F8 (1528..2031)
    PhysicsIndexArray bodyIndexList;      // +0x7F0 (2032..2047)
    PhysicsIndexArray contactIndexList;   // +0x800 (2048..2063)
    uint64_t          extraListHead;      // +0x810 (2064)
    uint32_t          extraListCount;     // +0x818 (2072)
    uint8_t           warmStarting;       // +0x81C (2076)
    uint8_t           continuousPhysics;  // +0x81D (2077)
    uint8_t           allowSleeping;      // +0x81E (2078)
    uint8_t           pad81F;             // +0x81F
};
static_assert(offsetof(PhysicsWorldState, scratchArena) == 136, "PhysicsWorldState::scratchArena");
static_assert(offsetof(PhysicsWorldState, stats) == 416, "PhysicsWorldState::stats");
static_assert(offsetof(PhysicsWorldState, syncLock) == 1160, "PhysicsWorldState::syncLock");
static_assert(offsetof(PhysicsWorldState, lockFlag) == 1228, "PhysicsWorldState::lockFlag");
static_assert(offsetof(PhysicsWorldState, defaultFilterVtbl) == 1248, "PhysicsWorldState::defaultFilterVtbl");
static_assert(offsetof(PhysicsWorldState, gravity) == 1296, "PhysicsWorldState::gravity");
static_assert(offsetof(PhysicsWorldState, broadphase) == 1312, "PhysicsWorldState::broadphase");
static_assert(offsetof(PhysicsWorldState, pools) == 1528, "PhysicsWorldState::pools");
static_assert(offsetof(PhysicsWorldState, bodyIndexList) == 2032, "PhysicsWorldState::bodyIndexList");
static_assert(offsetof(PhysicsWorldState, contactIndexList) == 2048, "PhysicsWorldState::contactIndexList");
static_assert(offsetof(PhysicsWorldState, warmStarting) == 2076, "PhysicsWorldState::warmStarting");

uint32_t PhysicsWorldInitObjectPools(PhysicsWorldState* world, const PhysicsWorldInitConfig* cfg);

} // namespace wow
