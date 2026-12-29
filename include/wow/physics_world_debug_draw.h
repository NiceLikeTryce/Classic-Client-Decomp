#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysDbgFloat4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysDbgFloat4) == 16, "PhysDbgFloat4 size mismatch");

struct PhysDbgTransform {
    PhysDbgFloat4 pos;  // +0
    PhysDbgFloat4 quat; // +16
};
static_assert(sizeof(PhysDbgTransform) == 32, "PhysDbgTransform size mismatch");

struct PhysDbgDrawerVtable {
    uint64_t slots00_20[5];
    int64_t (*drawEllipsoid)(void* self, const PhysDbgTransform* xform, const PhysDbgFloat4* radii); // +40
    uint64_t slots30_48[4];
    int64_t (*drawBox)(void* self, const PhysDbgFloat4* center, const PhysDbgFloat4* halfExtents, const PhysDbgFloat4* color); // +80
    uint64_t slots58_78[5];
    int64_t (*drawText)(void* self, const PhysDbgFloat4* pos, const PhysDbgFloat4* color, const char* fmt, ...); // +128
    uint64_t slot88;
    int64_t (*drawAxes)(void* self, const PhysDbgTransform* xform, const PhysDbgFloat4* scale); // +144
    void (*drawCustomShape)(void* self, uint64_t queryItem, const PhysDbgTransform* xform, const PhysDbgFloat4* color); // +152
};
static_assert(offsetof(PhysDbgDrawerVtable, drawEllipsoid) == 40, "PhysDbgDrawerVtable::drawEllipsoid");
static_assert(offsetof(PhysDbgDrawerVtable, drawBox) == 80, "PhysDbgDrawerVtable::drawBox");
static_assert(offsetof(PhysDbgDrawerVtable, drawText) == 128, "PhysDbgDrawerVtable::drawText");
static_assert(offsetof(PhysDbgDrawerVtable, drawAxes) == 144, "PhysDbgDrawerVtable::drawAxes");
static_assert(offsetof(PhysDbgDrawerVtable, drawCustomShape) == 152, "PhysDbgDrawerVtable::drawCustomShape");

struct PhysDbgDrawer {
    PhysDbgDrawerVtable* vtable;
};

struct PhysDbgDrawOptions {
    PhysDbgFloat4 aabbMin;        // 0x00 (0)
    PhysDbgFloat4 aabbMax;        // 0x10 (16)
    int32_t queryFilterMask;      // 0x20 (32)
    uint8_t queryLayerMask;       // 0x24 (36)
    uint8_t queryFlag25;          // 0x25 (37)
    uint8_t pad26[2];
    PhysDbgDrawer* drawer;        // 0x28 (40)
    int32_t maxPrimitives;        // 0x30 (48)
    uint8_t drawQueryBounds;      // 0x34 (52)
    uint8_t drawShapes;           // 0x35 (53)
    uint8_t drawBodyNames;        // 0x36 (54)
    uint8_t drawSleepingBodies;   // 0x37 (55)
    uint8_t drawActiveBodies;     // 0x38 (56)
    uint8_t drawDynamicBodies;    // 0x39 (57)
    uint8_t drawKinematicBodies;  // 0x3A (58)
    uint8_t drawStaticBodies;     // 0x3B (59)
    uint8_t drawJoints;           // 0x3C (60)
    uint8_t drawBroadphaseTree;   // 0x3D (61)
    uint8_t pad3E;
    uint8_t drawBodyMass;         // 0x3F (63)
    uint8_t drawInertiaEllipsoid; // 0x40 (64)
    uint8_t pad41[2];
    uint8_t drawContacts;         // 0x43 (67)
    float massDisplayScale;       // 0x44 (68)
    int8_t groupFilter;           // 0x48 (72)
    uint8_t pad49[7];
};
static_assert(offsetof(PhysDbgDrawOptions, drawer) == 40, "PhysDbgDrawOptions::drawer");
static_assert(offsetof(PhysDbgDrawOptions, maxPrimitives) == 48, "PhysDbgDrawOptions::maxPrimitives");
static_assert(offsetof(PhysDbgDrawOptions, drawQueryBounds) == 52, "PhysDbgDrawOptions::drawQueryBounds");
static_assert(offsetof(PhysDbgDrawOptions, drawJoints) == 60, "PhysDbgDrawOptions::drawJoints");
static_assert(offsetof(PhysDbgDrawOptions, drawBodyMass) == 63, "PhysDbgDrawOptions::drawBodyMass");
static_assert(offsetof(PhysDbgDrawOptions, drawInertiaEllipsoid) == 64, "PhysDbgDrawOptions::drawInertiaEllipsoid");
static_assert(offsetof(PhysDbgDrawOptions, drawContacts) == 67, "PhysDbgDrawOptions::drawContacts");
static_assert(offsetof(PhysDbgDrawOptions, massDisplayScale) == 68, "PhysDbgDrawOptions::massDisplayScale");
static_assert(offsetof(PhysDbgDrawOptions, groupFilter) == 72, "PhysDbgDrawOptions::groupFilter");

struct PhysDbgBody {
    int32_t bodyIndex;            // 0x000 (0)
    uint32_t pad04[3];
    PhysDbgFloat4 worldPos;       // 0x010 (16)
    PhysDbgFloat4 worldQuat;      // 0x020 (32)
    PhysDbgFloat4 linearVelocity; // 0x030 (48)
    uint8_t pad40[16];
    PhysDbgFloat4 comPos;         // 0x050 (80)
    PhysDbgFloat4 comQuat;        // 0x060 (96)
    PhysDbgFloat4 localCom;       // 0x070 (112)
    PhysDbgFloat4 prevComPos;     // 0x080 (128)
    PhysDbgFloat4 prevComQuat;    // 0x090 (144)
    uint8_t padA0[16];
    float inertiaTensor[12];      // 0x0B0 (176)
    uint8_t padE0[132];
    float mass;                   // 0x164 (356)
    float invMass;                // 0x168 (360)
    uint8_t pad16C[47];
    int8_t groupTag;              // 0x19B (411)
    char name[16];                // 0x19C (412)
    uint8_t motionType;           // 0x1AC (428): 0=dynamic, 1=kinematic, 2=static
    uint8_t pad1AD;
    uint8_t sleepState;           // 0x1AE (430): 0=active, 1=sleeping
    uint8_t isEnabled;            // 0x1AF (431)
    uint8_t pad1B0[4];
    uint8_t isHighlighted;        // 0x1B4 (436)
    uint8_t pad1B5[11];
};
static_assert(sizeof(PhysDbgBody) == 448, "PhysDbgBody size mismatch");
static_assert(offsetof(PhysDbgBody, linearVelocity) == 48, "PhysDbgBody::linearVelocity");
static_assert(offsetof(PhysDbgBody, comPos) == 80, "PhysDbgBody::comPos");
static_assert(offsetof(PhysDbgBody, inertiaTensor) == 176, "PhysDbgBody::inertiaTensor");
static_assert(offsetof(PhysDbgBody, mass) == 356, "PhysDbgBody::mass");
static_assert(offsetof(PhysDbgBody, groupTag) == 411, "PhysDbgBody::groupTag");
static_assert(offsetof(PhysDbgBody, name) == 412, "PhysDbgBody::name");
static_assert(offsetof(PhysDbgBody, motionType) == 428, "PhysDbgBody::motionType");
static_assert(offsetof(PhysDbgBody, sleepState) == 430, "PhysDbgBody::sleepState");
static_assert(offsetof(PhysDbgBody, isHighlighted) == 436, "PhysDbgBody::isHighlighted");

struct PhysDbgTrigger {
    PhysDbgFloat4 quat; // 0x00 (0)
    PhysDbgFloat4 pos;  // 0x10 (16)
    uint8_t pad20[16];
    uint16_t activeFlag;// 0x30 (48)
    uint8_t pad32[30];
};
static_assert(sizeof(PhysDbgTrigger) == 80, "PhysDbgTrigger size mismatch");
static_assert(offsetof(PhysDbgTrigger, activeFlag) == 48, "PhysDbgTrigger::activeFlag");

struct PhysDbgShape {
    uint8_t pad00[72];
    int32_t ownerIndex; // 0x48 (72)
    uint8_t pad4C[92];
    uint8_t ownerType;  // 0xA8 (168): 1=body, 2=trigger
    uint8_t padA9[2];
    uint8_t customDraw; // 0xAB (171)
    uint8_t padAC[4];
};
static_assert(sizeof(PhysDbgShape) == 176, "PhysDbgShape size mismatch");
static_assert(offsetof(PhysDbgShape, ownerIndex) == 72, "PhysDbgShape::ownerIndex");
static_assert(offsetof(PhysDbgShape, ownerType) == 168, "PhysDbgShape::ownerType");
static_assert(offsetof(PhysDbgShape, customDraw) == 171, "PhysDbgShape::customDraw");

struct PhysDbgContact {
    uint8_t pad00[12];
    int32_t contactIndex;   // 0x0C (12)
    uint32_t pad10;
    int32_t shapeAIndex;    // 0x14 (20)
    uint8_t pad18[8];
    int32_t shapeBIndex;    // 0x20 (32)
    uint8_t pad24[24];
    int32_t manifoldIndex;  // 0x3C (60)
    uint8_t pad40[16];
    uint8_t isActive;       // 0x50 (80)
    uint8_t pad51[7];
};
static_assert(sizeof(PhysDbgContact) == 88, "PhysDbgContact size mismatch");
static_assert(offsetof(PhysDbgContact, contactIndex) == 12, "PhysDbgContact::contactIndex");
static_assert(offsetof(PhysDbgContact, shapeAIndex) == 20, "PhysDbgContact::shapeAIndex");
static_assert(offsetof(PhysDbgContact, shapeBIndex) == 32, "PhysDbgContact::shapeBIndex");
static_assert(offsetof(PhysDbgContact, manifoldIndex) == 60, "PhysDbgContact::manifoldIndex");
static_assert(offsetof(PhysDbgContact, isActive) == 80, "PhysDbgContact::isActive");

struct PhysDbgManifold {
    uint8_t pad00[16];
    PhysDbgFloat4 localMin; // 0x10 (16)
    PhysDbgFloat4 localMax; // 0x20 (32)
    int32_t pointCount;     // 0x30 (48)
    uint8_t pad34[12];
};
static_assert(sizeof(PhysDbgManifold) == 64, "PhysDbgManifold size mismatch");
static_assert(offsetof(PhysDbgManifold, pointCount) == 48, "PhysDbgManifold::pointCount");

struct PhysDbgJoint {
    uint8_t pad00[156];
    int32_t jointIndex; // 0x9C (156)
    int32_t bodyA;      // 0xA0 (160)
    uint8_t padA4[8];
    int32_t bodyB;      // 0xAC (172)
    uint8_t padB0[32];
};
static_assert(sizeof(PhysDbgJoint) == 208, "PhysDbgJoint size mismatch");
static_assert(offsetof(PhysDbgJoint, jointIndex) == 156, "PhysDbgJoint::jointIndex");
static_assert(offsetof(PhysDbgJoint, bodyA) == 160, "PhysDbgJoint::bodyA");
static_assert(offsetof(PhysDbgJoint, bodyB) == 172, "PhysDbgJoint::bodyB");

struct PhysDbgWorld {
    uint8_t pad00[1281];
    uint8_t useInterpolatedPose; // 0x501 (1281)
    uint8_t pad502[30];
    uint8_t broadphaseTree[216]; // 0x520 (1312)
    PhysDbgBody* bodies;         // 0x5F8 (1528)
    uint8_t pad600[8];
    int32_t bodyHighWater;       // 0x608 (1544)
    uint32_t pad60C;
    PhysDbgTrigger* triggers;    // 0x610 (1552)
    uint8_t pad618[16];
    PhysDbgShape* shapes;        // 0x628 (1576)
    uint8_t pad630[136];
    PhysDbgContact* contacts;    // 0x6B8 (1720)
    uint8_t pad6C0[8];
    int32_t contactHighWater;    // 0x6C8 (1736)
    uint8_t pad6CC[28];
    PhysDbgManifold* manifolds;  // 0x6E8 (1768)
    uint8_t pad6F0[16];
    PhysDbgJoint* joints;        // 0x700 (1792)
    uint8_t pad708[8];
    int32_t jointHighWater;      // 0x710 (1808)
};
static_assert(offsetof(PhysDbgWorld, useInterpolatedPose) == 1281, "PhysDbgWorld::useInterpolatedPose");
static_assert(offsetof(PhysDbgWorld, broadphaseTree) == 1312, "PhysDbgWorld::broadphaseTree");
static_assert(offsetof(PhysDbgWorld, bodies) == 1528, "PhysDbgWorld::bodies");
static_assert(offsetof(PhysDbgWorld, bodyHighWater) == 1544, "PhysDbgWorld::bodyHighWater");
static_assert(offsetof(PhysDbgWorld, triggers) == 1552, "PhysDbgWorld::triggers");
static_assert(offsetof(PhysDbgWorld, shapes) == 1576, "PhysDbgWorld::shapes");
static_assert(offsetof(PhysDbgWorld, contacts) == 1720, "PhysDbgWorld::contacts");
static_assert(offsetof(PhysDbgWorld, contactHighWater) == 1736, "PhysDbgWorld::contactHighWater");
static_assert(offsetof(PhysDbgWorld, manifolds) == 1768, "PhysDbgWorld::manifolds");
static_assert(offsetof(PhysDbgWorld, joints) == 1792, "PhysDbgWorld::joints");
static_assert(offsetof(PhysDbgWorld, jointHighWater) == 1808, "PhysDbgWorld::jointHighWater");

struct PhysDbgShapeQueryItem {
    int32_t shapeIndex;
    uint32_t aux;
};

struct PhysDbgShapeQueryCtx {
    PhysDbgWorld* world;
    int32_t filterMask;
    uint16_t layerFlags;
    uint16_t pad0E;
    uint64_t reserved[2];
    PhysDbgShapeQueryItem* inlinePtr;
    uint8_t pad28[104];
    PhysDbgShapeQueryItem inlineStorage[32];
    PhysDbgShapeQueryItem* items;
    int32_t capacity;
    int32_t count;
    uint64_t tail;
};

int64_t PhysicsWorldDebugDraw(PhysDbgWorld* world, const PhysDbgDrawOptions* opts);

} // namespace wow
