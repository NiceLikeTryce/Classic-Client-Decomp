#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AtPolyVec2 {
    float x;
    float y;
};
static_assert(sizeof(AtPolyVec2) == 8, "AtPolyVec2 size mismatch");

struct AtPolyVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(AtPolyVec3) == 12, "AtPolyVec3 size mismatch");

struct AtPolyMat4 {
    float m[16];
};
static_assert(sizeof(AtPolyMat4) == 64, "AtPolyMat4 size mismatch");

struct AtPolyGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(AtPolyGuid) == 16, "AtPolyGuid size mismatch");

struct AtPolyIndexArray {
    uint16_t* data;         // +0x00
    uint64_t count;         // +0x08
    int64_t capacityFlags;  // +0x10
};
static_assert(sizeof(AtPolyIndexArray) == 24, "AtPolyIndexArray size mismatch");

struct AtPolyCachedLoop {
    AtPolyIndexArray indices;   // +0x00
    uint8_t beamState[96];      // +0x18
};
static_assert(sizeof(AtPolyCachedLoop) == 120, "AtPolyCachedLoop size mismatch");

struct AtPolyAnchor {
    uint8_t pad00[8];
    void* visualEntity;         // +0x08
    uint8_t pad10[64];
    AtPolyGuid guid;            // +0x50
};
static_assert(offsetof(AtPolyAnchor, visualEntity) == 0x08, "visualEntity offset mismatch");
static_assert(offsetof(AtPolyAnchor, guid) == 0x50, "guid offset mismatch");

struct AtPolyTriggerObj {
    uint8_t pad00[76];
    uint32_t spellVisualId;         // +0x4C
    uint8_t pad50[12];
    float totalEdgeSegments;        // +0x5C
    uint8_t pad60[64];
    AtPolyMat4 worldTransform;      // +0xA0
    uint8_t padE0[48];
    AtPolyVec2* polyVerts;          // +0x110
    uint64_t polyVertCount;         // +0x118
    uint8_t pad120[312];
    AtPolyAnchor* rootAnchor;       // +0x258
    AtPolyAnchor** vertAnchors;     // +0x260
    uint64_t vertAnchorCount;       // +0x268
    uint8_t pad270[8];
    uint8_t dirtyVisuals;           // +0x278
    uint8_t pad279[7];
    AtPolyCachedLoop loops[2];      // +0x280
};
static_assert(offsetof(AtPolyTriggerObj, spellVisualId) == 76, "spellVisualId offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, totalEdgeSegments) == 92, "totalEdgeSegments offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, worldTransform) == 160, "worldTransform offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, polyVerts) == 272, "polyVerts offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, polyVertCount) == 280, "polyVertCount offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, rootAnchor) == 600, "rootAnchor offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, vertAnchors) == 608, "vertAnchors offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, vertAnchorCount) == 616, "vertAnchorCount offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, dirtyVisuals) == 632, "dirtyVisuals offset mismatch");
static_assert(offsetof(AtPolyTriggerObj, loops) == 640, "loops offset mismatch");

struct AtPolyAnchorSpawnDesc {
    uint32_t kind0;             // +0x00 (5)
    uint32_t kind1;             // +0x04 (1)
    uint64_t reserved[5];       // +0x08..0x2F
    uint32_t modelKitId;        // +0x30 (61544)
    uint32_t pad34[3];          // +0x34..0x3F
    uint32_t field40;           // +0x40
    uint32_t pad44;
    uint64_t field48;           // +0x48
    uint32_t fileDataId;        // +0x50 (397939)
    AtPolyMat4 transform;       // +0x54 (packed unaligned in binary; aligned cleanly here)
    float scale;                // +0x94
    uint32_t flagsA;
    uint32_t flagsB;
    uint32_t flagsC;
    uint32_t activeFlag;        // (1)
    uint8_t tail[48];
};

struct AtPolyAttachDesc {
    AtPolyGuid parentGuid;      // +0x00
    uint32_t attachSlot;        // +0x10 (0xFFFF)
    float scale;                // +0x14
    uint32_t pad18;
    uint32_t pad1C;
    float rotQuat[4];           // +0x20
    float offset[4];            // +0x30
    AtPolyGuid* guidArray;      // +0x40 (reused for beam descriptor)
    uint64_t guidCount;         // +0x48
    int64_t guidCapFlags;       // +0x50
};

struct AtPolyBeamDesc {
    uint32_t spellVisualId;     // +0x00
    uint32_t kitA;              // +0x04 (414)
    uint32_t kitB;              // +0x08 (415)
    uint8_t pad0C[48];
    uint8_t beamFlags;          // +0x3C (|= 2)
    uint8_t pad3D[3];
    AtPolyGuid* guidPoints;     // +0x40
    uint64_t guidPointCount;    // +0x48
    int64_t guidPointCapFlags;  // +0x50
};

struct AtPolyBeamEnv {
    float verticalOffsetZ;
    const void* globalDisplayFlagObj; // *(+92) != 0 selects fileDataId 397939
    void* spellVisualDb2;

    AtPolyIndexArray* const* (*GetActivePolyLoops)();
    void (*ExtractBasis3x3)(float outBasis[9], const AtPolyMat4* mat);
    void (*ClearExistingVisuals)(AtPolyTriggerObj* trigger);
    AtPolyAnchor* (*SpawnAnchor)(const AtPolyAnchorSpawnDesc* desc, uint64_t flags);
    void (*ResizeAnchorPtrArray)(AtPolyAnchor*** arrayField, uint64_t count);
    void* (*AllocTracked)(uint32_t size, uint32_t tag, uint32_t typeLow, uint32_t hash, int32_t line, uint32_t zero);
    void (*FreeTracked)(void* ptr, const char* typeTag, uint64_t line);
    void (*AttachAnchorToParent)(AtPolyAnchor* anchor, const AtPolyAttachDesc* desc);
    void (*UpdateAnchorTransform)(AtPolyAnchor* anchor, const AtPolyMat4* mat);
    void (*GrowGuidVector)(AtPolyGuid** dataPtr, uint64_t newCap);
    const void* (*LookupSpellVisualDb2)(void* db2, uint32_t id, uint64_t zero, void* ctx);
    void (*TouchSpellVisualRow)(const void* row);
    void (*ApplyPolygonBeamVisual)(
        void* visualEntity,
        uint32_t a,
        uint32_t b,
        const AtPolyBeamDesc* beamDesc,
        void* loopBeamState,
        uint32_t c,
        uint32_t d);
};

void AreaTriggerUpdatePolygonBeamVisuals(
    AtPolyTriggerObj* trigger,
    const AtPolyVec3* centerPos,
    const AtPolyBeamEnv* env);

} // namespace wow
