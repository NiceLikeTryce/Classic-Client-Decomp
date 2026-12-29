#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WmoFootprintVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(WmoFootprintVec3) == 12, "WmoFootprintVec3 size mismatch");

struct alignas(16) WmoFootprintVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(WmoFootprintVec4) == 16, "WmoFootprintVec4 size mismatch");

struct alignas(16) WmoFootprintMat4 {
    WmoFootprintVec4 col0;
    WmoFootprintVec4 col1;
    WmoFootprintVec4 col2;
    WmoFootprintVec4 col3;
};
static_assert(sizeof(WmoFootprintMat4) == 64, "WmoFootprintMat4 size mismatch");

struct WmoFootprintHeader {
    uint8_t pad00[6];
    uint8_t hasBspTree;     // 0x06
    uint8_t hasGeometry;    // 0x07
};
static_assert(offsetof(WmoFootprintHeader, hasBspTree) == 6, "WmoFootprintHeader::hasBspTree");
static_assert(offsetof(WmoFootprintHeader, hasGeometry) == 7, "WmoFootprintHeader::hasGeometry");

struct WmoFootprintRenderData {
    uint8_t pad00[16];
    const WmoFootprintHeader* header; // 0x10 (16)
};
static_assert(offsetof(WmoFootprintRenderData, header) == 16, "WmoFootprintRenderData::header");

struct WmoFootprintBspNode {
    uint8_t pad00[6];
    uint16_t faceCount;     // 0x06 (6)
    uint32_t firstFaceRef;  // 0x08 (8)
    uint32_t pad0C;         // 0x0C (12)
};
static_assert(sizeof(WmoFootprintBspNode) == 16, "WmoFootprintBspNode size mismatch");
static_assert(offsetof(WmoFootprintBspNode, faceCount) == 6, "WmoFootprintBspNode::faceCount");
static_assert(offsetof(WmoFootprintBspNode, firstFaceRef) == 8, "WmoFootprintBspNode::firstFaceRef");

struct WmoFootprintGroup {
    uint8_t pad00[44];
    uint32_t groupFlags;                 // 0x2C (44)
    uint8_t pad30[400];
    const WmoFootprintRenderData* render;// 0x1C0 (448)
    uint8_t pad1C8[64];
    const WmoFootprintBspNode* bspNodes; // 0x208 (520)
    const uint16_t* bspFaceRefs;         // 0x210 (528)
    uint32_t bspNodeCount;               // 0x218 (536)
    uint8_t pad21C[132];
    const uint16_t* triMaterialFlags;    // 0x2A0 (672)
    const uint16_t* triIndices;          // 0x2A8 (680)
    uint8_t pad2B0[8];
    const WmoFootprintVec3* vertices;    // 0x2B8 (696)
    uint8_t pad2C0[96];
    uint32_t totalTriCount;              // 0x320 (800)
};
static_assert(offsetof(WmoFootprintGroup, groupFlags) == 44, "WmoFootprintGroup::groupFlags");
static_assert(offsetof(WmoFootprintGroup, render) == 448, "WmoFootprintGroup::render");
static_assert(offsetof(WmoFootprintGroup, bspNodes) == 520, "WmoFootprintGroup::bspNodes");
static_assert(offsetof(WmoFootprintGroup, bspFaceRefs) == 528, "WmoFootprintGroup::bspFaceRefs");
static_assert(offsetof(WmoFootprintGroup, bspNodeCount) == 536, "WmoFootprintGroup::bspNodeCount");
static_assert(offsetof(WmoFootprintGroup, triMaterialFlags) == 672, "WmoFootprintGroup::triMaterialFlags");
static_assert(offsetof(WmoFootprintGroup, triIndices) == 680, "WmoFootprintGroup::triIndices");
static_assert(offsetof(WmoFootprintGroup, vertices) == 696, "WmoFootprintGroup::vertices");
static_assert(offsetof(WmoFootprintGroup, totalTriCount) == 800, "WmoFootprintGroup::totalTriCount");

struct alignas(16) WmoFootprintTransformNode {
    uint8_t pad00[88];
    void* wmoRoot;                  // 0x58 (88)
    uint8_t pad60[144];
    WmoFootprintMat4 worldMatrix;   // 0xF0 (240)
    WmoFootprintMat4 invWorldMatrix;// 0x130 (304)
};
static_assert(offsetof(WmoFootprintTransformNode, wmoRoot) == 88, "WmoFootprintTransformNode::wmoRoot");
static_assert(offsetof(WmoFootprintTransformNode, worldMatrix) == 240, "WmoFootprintTransformNode::worldMatrix");
static_assert(offsetof(WmoFootprintTransformNode, invWorldMatrix) == 304, "WmoFootprintTransformNode::invWorldMatrix");

struct WmoFootprintModelRef {
    uint8_t pad00[24];
    const WmoFootprintTransformNode* transformNode; // 0x18 (24)
    uint8_t pad20[40];
    uint32_t groupIndex;                            // 0x48 (72)
};
static_assert(offsetof(WmoFootprintModelRef, transformNode) == 24, "WmoFootprintModelRef::transformNode");
static_assert(offsetof(WmoFootprintModelRef, groupIndex) == 72, "WmoFootprintModelRef::groupIndex");

struct WmoFootprintInstance {
    uint8_t pad00[72];
    const WmoFootprintModelRef* modelRef;           // 0x48 (72)
};
static_assert(offsetof(WmoFootprintInstance, modelRef) == 72, "WmoFootprintInstance::modelRef");

struct WmoFootprintCachedTriBatch {
    uint32_t triCount;            // 0x00 (0)
    uint8_t triFlags[1024];       // 0x04 (4)
    uint16_t triIndices[3072];    // 0x404 (1028)
};
static_assert(offsetof(WmoFootprintCachedTriBatch, triFlags) == 4, "WmoFootprintCachedTriBatch::triFlags");
static_assert(offsetof(WmoFootprintCachedTriBatch, triIndices) == 1028, "WmoFootprintCachedTriBatch::triIndices");

struct WmoFootprintGridQuery {
    WmoFootprintVec3 boxMin;        // 0x00 (0)
    WmoFootprintVec3 boxMax;        // 0x0C (12)
    uint8_t pad18[12];              // 0x18 (24)
    WmoFootprintVec3 gridMaxCoord;  // 0x24 (36)
    uint8_t pad30[8];               // 0x30 (48)
    uint32_t excludeFlags;          // 0x38 (56)
    float minHitZ;                  // 0x3C (60)
    float maxHitZ;                  // 0x40 (64)
    float targetZ;                  // 0x44 (68)
    uint32_t pad48;                 // 0x48 (72)
    float invCellSize;              // 0x4C (76)
    float cellSize;                 // 0x50 (80)
    float heightTolerance;          // 0x54 (84)
    uint16_t cellBitRows[16];       // 0x58 (88)
    uint32_t coveredCellCount;      // 0x78 (120)
};
static_assert(offsetof(WmoFootprintGridQuery, boxMax) == 12, "WmoFootprintGridQuery::boxMax");
static_assert(offsetof(WmoFootprintGridQuery, gridMaxCoord) == 36, "WmoFootprintGridQuery::gridMaxCoord");
static_assert(offsetof(WmoFootprintGridQuery, excludeFlags) == 56, "WmoFootprintGridQuery::excludeFlags");
static_assert(offsetof(WmoFootprintGridQuery, minHitZ) == 60, "WmoFootprintGridQuery::minHitZ");
static_assert(offsetof(WmoFootprintGridQuery, targetZ) == 68, "WmoFootprintGridQuery::targetZ");
static_assert(offsetof(WmoFootprintGridQuery, invCellSize) == 76, "WmoFootprintGridQuery::invCellSize");
static_assert(offsetof(WmoFootprintGridQuery, cellBitRows) == 88, "WmoFootprintGridQuery::cellBitRows");
static_assert(offsetof(WmoFootprintGridQuery, coveredCellCount) == 120, "WmoFootprintGridQuery::coveredCellCount");

struct WmoFootprintBspHitList {
    uint16_t nodeIndices[512];
    uint16_t count;
};

int64_t WmoGroupRasterizeFootprintGrid(
    const WmoFootprintInstance* instance,
    WmoFootprintGridQuery* query);

} // namespace wow
