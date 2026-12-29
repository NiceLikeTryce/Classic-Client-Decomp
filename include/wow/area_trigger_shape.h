#pragma once
// DBCTypes AreaTriggerShapeContainsPoint (0x14237DF50, 2,010B)
// Point-in-shape containment tests for sphere, oriented box, 2D extruded polygon, and cylinder area triggers.

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct AreaTriggerVec3 {
    float x;
    float y;
    float z;
};

struct AreaTriggerVec2 {
    float x;
    float y;
};

struct AreaTriggerInstance {
    uint32_t        flags;       // +0x00
    AreaTriggerVec3 pos;         // +0x04
    uint8_t         shapeData[1];// +0x10 (passed to DB2 shape getters)
};
static_assert(offsetof(AreaTriggerInstance, pos) == 4, "pos");
static_assert(offsetof(AreaTriggerInstance, shapeData) == 16, "shapeData");

struct AreaTriggerMat4 {
    float m[16];
};

struct AreaTriggerPolygonVertexLink {
    uint32_t pad00[2];
    uint32_t vertexMetaId;       // +0x08
    uint32_t pad0C[9];
    uint32_t vertexCoordId;      // +0x30 (48)
    uint32_t pad34;
};
static_assert(sizeof(AreaTriggerPolygonVertexLink) == 56, "AreaTriggerPolygonVertexLink size");
static_assert(offsetof(AreaTriggerPolygonVertexLink, vertexMetaId) == 8, "vertexMetaId");
static_assert(offsetof(AreaTriggerPolygonVertexLink, vertexCoordId) == 48, "vertexCoordId");

struct AreaTriggerPolygonInfo {
    uint32_t                      pad00;
    uint32_t                      typeRecordId;   // +0x04
    uint32_t                      propCount;      // +0x08
    uint32_t                      pad0C;
    const uint32_t*               propIds;        // +0x10
    uint8_t                       pad18[16];
    uint32_t                      vertexCount;    // +0x28 (40)
    uint32_t                      pad2C;
    const AreaTriggerPolygonVertexLink* vertices; // +0x30 (48)
};
static_assert(offsetof(AreaTriggerPolygonInfo, propCount) == 8, "propCount");
static_assert(offsetof(AreaTriggerPolygonInfo, vertexCount) == 40, "vertexCount");
static_assert(offsetof(AreaTriggerPolygonInfo, vertices) == 48, "vertices");

bool AreaTriggerShapeContainsPoint(const AreaTriggerInstance* trigger, const AreaTriggerVec3* point, float margin);

} // namespace wow
