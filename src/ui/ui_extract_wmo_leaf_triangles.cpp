#include "wow/ui.h"

#include <cstdint>

namespace {

struct MaterialEntry {
    uint8_t pad00[0x04];
    uint32_t shaderType;
    uint8_t pad08[0x38];
};

static_assert(sizeof(MaterialEntry) == 0x40, "MaterialEntry size mismatch");

struct WmoGroupOwner {
    uint8_t pad00[0x2B0];
    const MaterialEntry* materials;
};

struct WmoPolyAttr {
    uint8_t flags;
    uint8_t materialId;
};

struct WmoTriIndices {
    uint16_t v0;
    uint16_t v1;
    uint16_t v2;
};

struct WmoMeshGroup {
    uint8_t pad00[0x18];
    const WmoGroupOwner* owner;
    uint8_t pad20[0x0C];
    uint32_t groupFlags;
    uint8_t pad30[0x1E0];
    const uint16_t* nodeTriIndices;
    uint8_t pad218[0x88];
    const WmoPolyAttr* polyAttrs;
    const WmoTriIndices* triIndices;
};

struct BspLeafRef {
    uint8_t pad00[0x06];
    uint16_t numFaces;
    uint32_t firstFace;
};

struct PolyFilter {
    uint8_t pad00[0x04];
    uint32_t excludeMask;
};

struct ExtractedTriBatch {
    uint32_t count;
    uint8_t polyFlags[0x400];
    WmoTriIndices tris[1];
};

} // namespace

// 0x141AC7AF0 (685B) - ui_extract_wmo_leaf_triangles
extern "C" void ui_extract_wmo_leaf_triangles(
    const WmoMeshGroup* group,
    const BspLeafRef* leaf,
    const PolyFilter* filter,
    ExtractedTriBatch* outBatch) {
    const uint16_t* faceIndices = group->nodeTriIndices + leaf->firstFace;
    const WmoPolyAttr* polyAttrs = group->polyAttrs;
    const WmoTriIndices* triVerts = group->triIndices;
    uint32_t excludeMask = filter->excludeMask;
    bool hasMaterials = (group->groupFlags & 0x08u) != 0u;
    const MaterialEntry* materials = hasMaterials ? group->owner->materials : nullptr;

    outBatch->count = 0u;
    for (uint32_t i = 0u; i < leaf->numFaces; ++i) {
        uint16_t faceIdx = faceIndices[i];
        const WmoPolyAttr& attr = polyAttrs[faceIdx];
        if (excludeMask != 0u && ((attr.flags & excludeMask) & 0x7Fu) != 0u) {
            continue;
        }
        uint8_t outFlag = attr.flags & 0x7Fu;
        if (hasMaterials && attr.materialId != 0xFFu) {
            if (materials[attr.materialId].shaderType == 0x10u) {
                outFlag |= 0x80u;
            }
        }
        uint32_t outIdx = outBatch->count;
        outBatch->polyFlags[outIdx] = outFlag;
        outBatch->tris[outIdx] = triVerts[faceIdx];
        outBatch->count = outIdx + 1u;
    }
}
