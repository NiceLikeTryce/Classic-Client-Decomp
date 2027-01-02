// 0x1414E6A90 (377B) - Unit_PushRibbonSegment  [real=0x1414E6A90]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_1414E2920(void* ribbon); // 0x1414E2920
}

struct UnitRibbonVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitRibbonVec3) == 0x0C, "UnitRibbonVec3 size");

struct UnitRibbonVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(UnitRibbonVec4) == 0x10, "UnitRibbonVec4 size");

struct UnitRibbonVert {
    UnitRibbonVec4 posA;
    UnitRibbonVec4 posB;
};
static_assert(sizeof(UnitRibbonVert) == 0x20, "UnitRibbonVert size");

struct UnitRibbonSeg {
    uint8_t pad00[0x108];
    float width;    // 0x108
    uint32_t pad10C;// 0x10C
};
static_assert(sizeof(UnitRibbonSeg) == 0x110, "UnitRibbonSeg size");

struct UnitRibbonState {
    UnitRibbonVert* verts;      // 0x00
    uint8_t pad08[0x10];
    uint64_t vertCap;           // 0x18
    uint64_t vertMask;          // 0x20
    uint64_t vertHead;          // 0x28
    uint64_t vertTail;          // 0x30
    UnitRibbonSeg* segs;        // 0x38
    uint8_t pad40[0x10];
    uint64_t segCap;            // 0x50
    uint64_t segMask;           // 0x58
    uint64_t segHead;           // 0x60
    uint64_t segTail;           // 0x68
    UnitRibbonVec3* normals;    // 0x70
    uint8_t pad78[0x5C];
    float width;                // 0xD4
    uint8_t padD8[0x02];
    uint8_t forcePush;          // 0xDA
};
static_assert(offsetof(UnitRibbonState, segs) == 0x38, "segs offset");
static_assert(offsetof(UnitRibbonState, normals) == 0x70, "normals offset");
static_assert(offsetof(UnitRibbonState, width) == 0xD4, "width offset");
static_assert(offsetof(UnitRibbonState, forcePush) == 0xDA, "forcePush offset");

// 0x1414E6A90 (377B) - Unit_PushRibbonSegment
extern "C" void Unit_PushRibbonSegment(
    UnitRibbonState* ribbon,
    const UnitRibbonVec3* posA,
    const UnitRibbonVec3* posB,
    const UnitRibbonVec3* normal)
{
    if (ribbon->forcePush == 0 && ribbon->width == 0.0f) {
        return;
    }

    uint64_t vSlot = ribbon->vertHead & ribbon->vertMask;
    uint64_t nextV = ribbon->vertHead + 1;
    uint64_t vUsed = nextV - ribbon->vertTail;
    if (vUsed > ribbon->vertCap) {
        ribbon->vertTail += vUsed - ribbon->vertCap;
    }
    ribbon->vertHead = nextV;

    UnitRibbonVert* v = &ribbon->verts[vSlot];
    v->posA = { posA->x, posA->y, posA->z, 1.0f };
    v->posB = { posB->x, posB->y, posB->z, 1.0f };

    uint64_t sSlot = ribbon->segHead & ribbon->segMask;
    uint64_t nextS = ribbon->segHead + 1;
    uint64_t sUsed = nextS - ribbon->segTail;
    if (sUsed > ribbon->segCap) {
        ribbon->segTail += sUsed - ribbon->segCap;
    }
    ribbon->segHead = nextS;

    ribbon->segs[sSlot].width = ribbon->width;
    if (ribbon->normals != nullptr) {
        ribbon->normals[sSlot] = *normal;
    }

    sub_1414E2920(ribbon);
}
