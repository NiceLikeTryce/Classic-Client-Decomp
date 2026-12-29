#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysicsJointFloat4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysicsJointFloat4) == 16, "PhysicsJointFloat4 size mismatch");

struct PhysicsJointFrame {
    PhysicsJointFloat4 col0;
    PhysicsJointFloat4 col1;
    PhysicsJointFloat4 col2;
    PhysicsJointFloat4 pos;
};
static_assert(sizeof(PhysicsJointFrame) == 64, "PhysicsJointFrame size mismatch");

struct PhysicsJointPool {
    void* data;         // +0
    int32_t activeCount;// +8
    int32_t capacity;   // +12
    int32_t highWater;  // +16
    int32_t freeHead;   // +20
};
static_assert(sizeof(PhysicsJointPool) == 24, "PhysicsJointPool size mismatch");

struct PhysicsJointDesc {
    uint8_t jointType;       // 0x00 (0)
    uint8_t pad01[3];
    int32_t bodyA;           // 0x04 (4)
    int32_t pad08;           // 0x08 (8)
    int32_t bodyB;           // 0x0C (12)
    uint8_t pad10[16];
    uint8_t collideConnected;// 0x20 (32)
    uint8_t flag33;          // 0x21 (33)
};
static_assert(offsetof(PhysicsJointDesc, bodyA) == 4, "PhysicsJointDesc::bodyA");
static_assert(offsetof(PhysicsJointDesc, bodyB) == 12, "PhysicsJointDesc::bodyB");
static_assert(offsetof(PhysicsJointDesc, collideConnected) == 32, "PhysicsJointDesc::collideConnected");

struct PhysicsJointEdge {
    int32_t bodyIndex; // +0
    int32_t nextEdge;  // +4
    int32_t prevEdge;  // +8
};
static_assert(sizeof(PhysicsJointEdge) == 12, "PhysicsJointEdge size mismatch");

struct PhysicsJointRecord {
    PhysicsJointFrame frameA; // 0x00 (0)
    PhysicsJointFrame frameB; // 0x40 (64)
    uint64_t userData;        // 0x80 (128)
    uint64_t pad88;           // 0x88 (136)
    uint32_t flags;           // 0x90 (144)
    uint8_t jointType;        // 0x94 (148)
    uint8_t pad95[3];
    int32_t subtypeIndex;     // 0x98 (152)
    int32_t jointIndex;       // 0x9C (156)
    PhysicsJointEdge edgeA;   // 0xA0 (160): body=160, next=164, prev=168
    PhysicsJointEdge edgeB;   // 0xAC (172): body=172, next=176, prev=180
    int64_t islandLinks;      // 0xB8 (184)
    uint16_t generation;      // 0xC0 (192)
    uint8_t collideConnected; // 0xC2 (194)
    uint8_t flagC3;           // 0xC3 (195)
    uint8_t padC4[12];
};
static_assert(sizeof(PhysicsJointRecord) == 208, "PhysicsJointRecord size mismatch");
static_assert(offsetof(PhysicsJointRecord, jointType) == 148, "PhysicsJointRecord::jointType");
static_assert(offsetof(PhysicsJointRecord, subtypeIndex) == 152, "PhysicsJointRecord::subtypeIndex");
static_assert(offsetof(PhysicsJointRecord, jointIndex) == 156, "PhysicsJointRecord::jointIndex");
static_assert(offsetof(PhysicsJointRecord, edgeA) == 160, "PhysicsJointRecord::edgeA");
static_assert(offsetof(PhysicsJointRecord, edgeB) == 172, "PhysicsJointRecord::edgeB");
static_assert(offsetof(PhysicsJointRecord, generation) == 192, "PhysicsJointRecord::generation");
static_assert(offsetof(PhysicsJointRecord, collideConnected) == 194, "PhysicsJointRecord::collideConnected");

struct PhysicsJointBody {
    uint8_t pad00[344];
    int32_t firstShapeIndex; // 0x158 (344)
    uint32_t pad15C;
    int32_t firstJointEdge;  // 0x160 (352)
    uint8_t pad164[92];
};
static_assert(sizeof(PhysicsJointBody) == 448, "PhysicsJointBody size mismatch");
static_assert(offsetof(PhysicsJointBody, firstShapeIndex) == 344, "PhysicsJointBody::firstShapeIndex");
static_assert(offsetof(PhysicsJointBody, firstJointEdge) == 352, "PhysicsJointBody::firstJointEdge");

struct PhysicsJointShape {
    uint8_t pad00[64];
    int32_t firstContactEdge; // 0x40 (64)
    uint32_t pad44;
    int32_t bodyIndex;        // 0x48 (72)
    int32_t nextBodyShape;    // 0x4C (76)
    uint8_t pad50[88];
    uint8_t ownerType;        // 0xA8 (168): 1=body
    uint8_t padA9[7];
};
static_assert(sizeof(PhysicsJointShape) == 176, "PhysicsJointShape size mismatch");
static_assert(offsetof(PhysicsJointShape, firstContactEdge) == 64, "PhysicsJointShape::firstContactEdge");
static_assert(offsetof(PhysicsJointShape, bodyIndex) == 72, "PhysicsJointShape::bodyIndex");
static_assert(offsetof(PhysicsJointShape, nextBodyShape) == 76, "PhysicsJointShape::nextBodyShape");
static_assert(offsetof(PhysicsJointShape, ownerType) == 168, "PhysicsJointShape::ownerType");

struct PhysicsJointContactEdge {
    int32_t shapeIndex; // +0 (20 / 32)
    int32_t pad04;      // +4
    int32_t nextEdge;   // +8 (28 / 40)
};
static_assert(sizeof(PhysicsJointContactEdge) == 12, "PhysicsJointContactEdge size mismatch");

struct PhysicsJointContact {
    uint8_t pad00[20];
    PhysicsJointContactEdge edges[2]; // 0x14 (20), 0x20 (32)
    uint8_t pad2C[44];
};
static_assert(sizeof(PhysicsJointContact) == 88, "PhysicsJointContact size mismatch");
static_assert(offsetof(PhysicsJointContact, edges) == 20, "PhysicsJointContact::edges");

struct PhysicsJointWorld {
    uint8_t pad00[1528];
    PhysicsJointBody* bodies;         // 0x5F8 (1528)
    uint8_t pad600[40];
    PhysicsJointShape* shapes;        // 0x628 (1576)
    uint8_t pad630[136];
    PhysicsJointContact* contacts;    // 0x6B8 (1720)
    uint8_t pad6C0[64];
    PhysicsJointRecord* joints;       // 0x700 (1792)
    uint8_t pad708[16];
    PhysicsJointPool typePools[9];    // 0x718 (1816..2031)
};
static_assert(offsetof(PhysicsJointWorld, bodies) == 1528, "PhysicsJointWorld::bodies");
static_assert(offsetof(PhysicsJointWorld, shapes) == 1576, "PhysicsJointWorld::shapes");
static_assert(offsetof(PhysicsJointWorld, contacts) == 1720, "PhysicsJointWorld::contacts");
static_assert(offsetof(PhysicsJointWorld, joints) == 1792, "PhysicsJointWorld::joints");
static_assert(offsetof(PhysicsJointWorld, typePools) == 1816, "PhysicsJointWorld::typePools");

uint8_t PhysicsJointInitialize(
    PhysicsJointRecord* joint,
    PhysicsJointWorld* world,
    const PhysicsJointDesc* desc);

} // namespace wow
