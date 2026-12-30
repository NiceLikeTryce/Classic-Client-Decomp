// Tier 1 [data] Wave 36 (Part 1 of 3): DB2 spell visuals, combat log dispatch,
// positioner transforms, terrain collision planes, and unit audio/liquid lookups.
// Exact 1-to-1 structural rebuilds using shared include/wow/data.h blueprints.

#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using wow::i32;
using wow::u8;
using wow::u16;
using wow::u32;
using wow::u64;

struct Guid128 {
    u64 lo;
    u64 hi;

    bool operator==(const Guid128& rhs) const { return lo == rhs.lo && hi == rhs.hi; }
    bool operator!=(const Guid128& rhs) const { return !(*this == rhs); }
    u32 highType() const { return static_cast<u32>(hi >> 58); }
};
static_assert(sizeof(Guid128) == 16, "Guid128 size");

struct Vec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3f) == 12, "Vec3f size");

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(Vec4f) == 16, "Vec4f size");

struct Mat44f {
    Vec4f rows[4];
};
static_assert(sizeof(Mat44f) == 64, "Mat44f size");

struct GuidVecView {
    u32 count;
    u32 pad04;
    Guid128* items;
};
static_assert(sizeof(GuidVecView) == 16, "GuidVecView size");

struct Vec3ArrayView {
    u32 count;
    u32 pad04;
    Vec3f* items;
};
static_assert(sizeof(Vec3ArrayView) == 16, "Vec3ArrayView size");

struct UnitDisplayVtable {
    u64 pad00;
    void (*getWorldPos)(void* self, void* outPos);
};

struct UnitDisplayPosHost {
    UnitDisplayVtable* vtbl;
};

struct UnitDisplaySpellHost {
    u64 pad00;                   // +0x00
    Guid128 ownerGuid;           // +0x08
    u8 pad18[24];                // +0x18..+0x2F
    UnitDisplayPosHost* posHost; // +0x30 (48)
    u8 pad38[384];               // +0x38..+0x1B7
    void* mountModel;            // +0x1B8 (440)
    u8 pad1C0[40];               // +0x1C0..+0x1E7
    u32 mountAttachSlot;         // +0x1E8 (488)
    u8 pad1EC[116];              // +0x1EC..+0x25F
    Guid128* chainGuids;         // +0x260 (608)
    u64 chainGuidCount;          // +0x268 (616)
};
static_assert(offsetof(UnitDisplaySpellHost, ownerGuid) == 8, "UnitDisplaySpellHost::ownerGuid");
static_assert(offsetof(UnitDisplaySpellHost, posHost) == 48, "UnitDisplaySpellHost::posHost");
static_assert(offsetof(UnitDisplaySpellHost, mountModel) == 440, "UnitDisplaySpellHost::mountModel");
static_assert(offsetof(UnitDisplaySpellHost, mountAttachSlot) == 488, "UnitDisplaySpellHost::mountAttachSlot");
static_assert(offsetof(UnitDisplaySpellHost, chainGuids) == 608, "UnitDisplaySpellHost::chainGuids");
static_assert(offsetof(UnitDisplaySpellHost, chainGuidCount) == 616, "UnitDisplaySpellHost::chainGuidCount");

struct SpellVisualEventDesc {
    u32 castHandle;              // +0x00 (dword[0])
    u32 pad04;                   // +0x04
    u32 spellVisualId;           // +0x08 (dword[2])
    u32 pad0C;                   // +0x0C
    u64 pad10;                   // +0x10
    GuidVecView* targetGuids;    // +0x18 (qword[3])
    Vec3ArrayView* targetPos;    // +0x20 (qword[4])
    u8 pad28[16];                // +0x28..+0x37
    i32 eventFlag14;             // +0x38 (dword[14])
    u32 pad3C;                   // +0x3C
    i32 eventParam16;            // +0x40 (dword[16])
    i32 eventParam17;            // +0x44 (dword[17])
    u64 eventDataPtr;            // +0x48 (qword[9])
    Guid128 extraGuid;           // +0x50 (oword[5])
};
static_assert(offsetof(SpellVisualEventDesc, spellVisualId) == 8, "SpellVisualEventDesc::spellVisualId");
static_assert(offsetof(SpellVisualEventDesc, targetGuids) == 24, "SpellVisualEventDesc::targetGuids");
static_assert(offsetof(SpellVisualEventDesc, targetPos) == 32, "SpellVisualEventDesc::targetPos");
static_assert(offsetof(SpellVisualEventDesc, eventFlag14) == 56, "SpellVisualEventDesc::eventFlag14");
static_assert(offsetof(SpellVisualEventDesc, eventDataPtr) == 72, "SpellVisualEventDesc::eventDataPtr");
static_assert(offsetof(SpellVisualEventDesc, extraGuid) == 80, "SpellVisualEventDesc::extraGuid");

struct SpellKitPlayParams {
    u8 head[112];                // +0x00..+0x6F
    Guid128 ownerGuid;           // +0x70 (112)
    u8 pad80[16];                // +0x80..+0x8F
    i32 flag14;                  // +0x90 (144)
    u8 pad94[16];                // +0x94..+0xA3
    i32 param16;                 // +0xA4 (164)
    i32 param17;                 // +0xA8 (168)
    u32 padAC;                   // +0xAC
    u64 dataPtr;                 // +0xB0 (176)
    Guid128 extraGuid;           // +0xB8 (184)
};
static_assert(offsetof(SpellKitPlayParams, ownerGuid) == 112, "SpellKitPlayParams::ownerGuid");
static_assert(offsetof(SpellKitPlayParams, flag14) == 144, "SpellKitPlayParams::flag14");
static_assert(offsetof(SpellKitPlayParams, param16) == 164, "SpellKitPlayParams::param16");
static_assert(offsetof(SpellKitPlayParams, dataPtr) == 176, "SpellKitPlayParams::dataPtr");
static_assert(offsetof(SpellKitPlayParams, extraGuid) == 184, "SpellKitPlayParams::extraGuid");

struct Db2RangeTableVtable {
    u64 pad00[5];
    void* (*deref)(void* table, i32* cursor);
    u64 pad30;
    void (*advance)(void* table, i32* cursor);
};

struct Db2RangeTableObj {
    Db2RangeTableVtable* vtbl;
};

struct Db2RangeCursorBuf {
    i32 cursor;                  // +0x00
    i32 filterKey;               // +0x04
    u8* dataPtr;                 // +0x08
    u64 count;                   // +0x10
    std::int64_t capFlags;       // +0x18
    u8 inlineBuf[8192];          // +0x20..+0x201F
    Db2RangeTableObj* table;     // +0x2020 (8224)
    i32 tableFilterKey;          // +0x2028
    u32 pad202C;
};
static_assert(offsetof(Db2RangeCursorBuf, dataPtr) == 8, "Db2RangeCursorBuf::dataPtr");
static_assert(offsetof(Db2RangeCursorBuf, capFlags) == 24, "Db2RangeCursorBuf::capFlags");
static_assert(offsetof(Db2RangeCursorBuf, table) == 8224, "Db2RangeCursorBuf::table");

struct SpellVisualRecordObj {
    u8 pad00[24];
    u8 flagsBlock[16];           // +0x18 (24)
};
static_assert(offsetof(SpellVisualRecordObj, flagsBlock) == 24, "SpellVisualRecordObj::flagsBlock");

struct UnitCombatLogEntry {
    u8 pad00[32];                // +0x00..+0x1F
    Guid128 targetGuid;          // +0x20 (32)
    Guid128 sourceGuid;          // +0x30 (48)
    Guid128 castGuid;            // +0x40 (64)
    u32 spellId;                 // +0x50 (80)
    u32 pad54;                   // +0x54
    u32 amount;                  // +0x58 (88)
    i32 overkill;                // +0x5C (92)
    i32 schoolMask;              // +0x60 (96)
    u8 schoolFlags;              // +0x64 (100)
    u8 pad65[3];                 // +0x65..+0x67
    i32 resisted;                // +0x68 (104)
    i32 blocked;                 // +0x6C (108)
    u8 hitFlagByte;              // +0x70 (112)
    u8 pad71[3];                 // +0x71..+0x73
    i32 absorbed;                // +0x74 (116)
    u32 combatFlags;             // +0x78 (120)
    u8 pad7C[44];                // +0x7C..+0xA7
    u8 logExtraData[64];         // +0xA8 (168)
    u8 hasLogExtra;              // +0xE8 (232)
    u8 padE9[7];                 // +0xE9..+0xEF
    u8 scaleBlock[20];           // +0xF0 (240)
    u8 hasScaleFactor;           // +0x104 (260)
    u8 pad105[3];
};
static_assert(offsetof(UnitCombatLogEntry, targetGuid) == 32, "UnitCombatLogEntry::targetGuid");
static_assert(offsetof(UnitCombatLogEntry, castGuid) == 64, "UnitCombatLogEntry::castGuid");
static_assert(offsetof(UnitCombatLogEntry, spellId) == 80, "UnitCombatLogEntry::spellId");
static_assert(offsetof(UnitCombatLogEntry, combatFlags) == 120, "UnitCombatLogEntry::combatFlags");
static_assert(offsetof(UnitCombatLogEntry, logExtraData) == 168, "UnitCombatLogEntry::logExtraData");
static_assert(offsetof(UnitCombatLogEntry, hasLogExtra) == 232, "UnitCombatLogEntry::hasLogExtra");
static_assert(offsetof(UnitCombatLogEntry, hasScaleFactor) == 260, "UnitCombatLogEntry::hasScaleFactor");

struct ActiveSpellCastNode {
    u8 pad00[104];               // +0x00..+0x67
    Guid128 chainedCastGuid;     // +0x68 (104)
};
static_assert(offsetof(ActiveSpellCastNode, chainedCastGuid) == 104, "ActiveSpellCastNode::chainedCastGuid");

struct SpellImpactRecord {
    u8 pad00[16];                // +0x00..+0x0F
    void* impactVisualData;      // +0x10 (16)
    u8 pad18[3];                 // +0x18..+0x1A
    u8 consumedFlag;             // +0x1B (27)
};
static_assert(offsetof(SpellImpactRecord, impactVisualData) == 16, "SpellImpactRecord::impactVisualData");
static_assert(offsetof(SpellImpactRecord, consumedFlag) == 27, "SpellImpactRecord::consumedFlag");

struct CombatImpactVisualFallback {
    Mat44f transformA;           // +0x00..+0x3F
    Mat44f transformB;           // +0x40..+0x7F
    u64 reserved0;               // +0x80
    u64 reserved1;               // +0x88
    std::int8_t attachSlot;      // +0x90
    u8 pad91[3];                 // +0x91..+0x93
    i32 flags0;                  // +0x94
    i32 flags1;                  // +0x98
    u8 readyFlag;                // +0x9C
    u8 pad9D[3];
};
static_assert(offsetof(CombatImpactVisualFallback, attachSlot) == 144, "CombatImpactVisualFallback::attachSlot");

struct ClientSpellCastObj {
    u32 pad00[10];               // +0x00..+0x27
    Guid128 casterGuid;          // +0x28 (dword[10..13])
    u32 pad38[4];                // +0x38..+0x47
    u32 spellId;                 // +0x48 (dword[18])
    u32 pad4C[2];                // +0x4C..+0x53
    u32 castVisualFlags;         // +0x54 (dword[21])
    u32 castSubData[9];          // +0x58..+0x7B (dword[22..30])
    u32 castModeFlags;           // +0x7C (dword[31])
    u32 pad80[201];              // +0x80..+0x3A3
    u32 spellLevelOrRank;        // +0x3A4 (dword[233])
    u32 pad3A8[21];              // +0x3A8..+0x3FB
    u32 pendingEventCount;       // +0x3FC (dword[255])
};
static_assert(offsetof(ClientSpellCastObj, casterGuid) == 40, "ClientSpellCastObj::casterGuid");
static_assert(offsetof(ClientSpellCastObj, spellId) == 72, "ClientSpellCastObj::spellId");
static_assert(offsetof(ClientSpellCastObj, castVisualFlags) == 84, "ClientSpellCastObj::castVisualFlags");
static_assert(offsetof(ClientSpellCastObj, castModeFlags) == 124, "ClientSpellCastObj::castModeFlags");
static_assert(offsetof(ClientSpellCastObj, spellLevelOrRank) == 932, "ClientSpellCastObj::spellLevelOrRank");
static_assert(offsetof(ClientSpellCastObj, pendingEventCount) == 1020, "ClientSpellCastObj::pendingEventCount");

struct ClientSpellCastTargetState {
    u8 pad00[16];                // +0x00..+0x0F
    Guid128 targetGuid;          // +0x10 (16)
    u32 activeVisualId;          // +0x20 (32)
    u32 surrogateHandle;         // +0x24 (36)
    u32 animTagId;               // +0x28 (40)
};
static_assert(offsetof(ClientSpellCastTargetState, targetGuid) == 16, "ClientSpellCastTargetState::targetGuid");
static_assert(offsetof(ClientSpellCastTargetState, activeVisualId) == 32, "ClientSpellCastTargetState::activeVisualId");
static_assert(offsetof(ClientSpellCastTargetState, surrogateHandle) == 36, "ClientSpellCastTargetState::surrogateHandle");
static_assert(offsetof(ClientSpellCastTargetState, animTagId) == 40, "ClientSpellCastTargetState::animTagId");

struct SpellCastKitBuilder {
    u8 head[128];                // +0x00..+0x7F
    Guid128 targetGuid;          // +0x80 (128)
    u32 animTagId;               // +0x90 (144)
    u8 pad94[8];                 // +0x94..+0x9B
    u32 spellRank;               // +0x9C (156)
    u8 padA0[8];                 // +0xA0..+0xA7
    u32 kitFlags;                // +0xA8 (168)
    u8 tail[128];                // +0xAC..+0x12B
};
static_assert(offsetof(SpellCastKitBuilder, targetGuid) == 128, "SpellCastKitBuilder::targetGuid");
static_assert(offsetof(SpellCastKitBuilder, animTagId) == 144, "SpellCastKitBuilder::animTagId");
static_assert(offsetof(SpellCastKitBuilder, spellRank) == 156, "SpellCastKitBuilder::spellRank");
static_assert(offsetof(SpellCastKitBuilder, kitFlags) == 168, "SpellCastKitBuilder::kitFlags");

struct SpellCastEventPacket {
    Guid128 targetGuid;          // +0x00
    u8 copiedKit[296];           // +0x10..+0x137
    u8 stateSlot[4];             // +0x138
    i32 eventType;               // +0x13C
    i32 startEvent;              // +0x140
    i32 endEvent;                // +0x144
    i32 paramA;                  // +0x148
    i32 paramB;                  // +0x14C
    i32 paramC;                  // +0x150
    u8 activeMask;               // +0x154
    u8 pad155[3];
};
static_assert(offsetof(SpellCastEventPacket, copiedKit) == 16, "SpellCastEventPacket::copiedKit");
static_assert(offsetof(SpellCastEventPacket, stateSlot) == 312, "SpellCastEventPacket::stateSlot");
static_assert(offsetof(SpellCastEventPacket, eventType) == 316, "SpellCastEventPacket::eventType");
static_assert(offsetof(SpellCastEventPacket, activeMask) == 340, "SpellCastEventPacket::activeMask");

struct SpellVisualPositionerObj {
    u32 pad00;                   // +0x00
    u32 stateFlags;              // +0x04
    u32 modeFlags;               // +0x08
    u32 pad0C;                   // +0x0C
    u8 pad10[48];                // +0x10..+0x3F
    void* sceneObject;           // +0x40 (64)
    u8 pad48[96];                // +0x48..+0xA7
    void* childPosA;             // +0xA8 (168)
    void* childPosB;             // +0xB0 (176)
    u8 padB8[32];                // +0xB8..+0xD7
    u8 dirtyByte;                // +0xD8 (216)
    u8 padD9[3];                 // +0xD9..+0xDB
    u32 primaryRecId;            // +0xDC (220)
    u32 orientRecId;             // +0xE0 (224)
    u32 scaleRecId;              // +0xE4 (228)
};
static_assert(offsetof(SpellVisualPositionerObj, stateFlags) == 4, "SpellVisualPositionerObj::stateFlags");
static_assert(offsetof(SpellVisualPositionerObj, modeFlags) == 8, "SpellVisualPositionerObj::modeFlags");
static_assert(offsetof(SpellVisualPositionerObj, sceneObject) == 64, "SpellVisualPositionerObj::sceneObject");
static_assert(offsetof(SpellVisualPositionerObj, childPosA) == 168, "SpellVisualPositionerObj::childPosA");
static_assert(offsetof(SpellVisualPositionerObj, dirtyByte) == 216, "SpellVisualPositionerObj::dirtyByte");
static_assert(offsetof(SpellVisualPositionerObj, primaryRecId) == 220, "SpellVisualPositionerObj::primaryRecId");
static_assert(offsetof(SpellVisualPositionerObj, scaleRecId) == 228, "SpellVisualPositionerObj::scaleRecId");

struct TerrainCollisionChunk {
    u8 pad00[792];               // +0x00..+0x317
    const u8* holeGrid;          // +0x318 (792)
    u8 pad320[40];               // +0x320..+0x347
    void* vertexCache;           // +0x348 (840)
    u8 pad350[8];                // +0x350..+0x357
    std::int16_t vertexStride;   // +0x358 (856)
    u8 pad35A[6];                // +0x35A..+0x35F
    i32 cellWidth;               // +0x360 (864)
    i32 cellHeight;              // +0x364 (868)
    u8 pad368[24];               // +0x368..+0x37F
    u32 hasGeometry;             // +0x380 (896)
};
static_assert(offsetof(TerrainCollisionChunk, holeGrid) == 792, "TerrainCollisionChunk::holeGrid");
static_assert(offsetof(TerrainCollisionChunk, vertexCache) == 840, "TerrainCollisionChunk::vertexCache");
static_assert(offsetof(TerrainCollisionChunk, vertexStride) == 856, "TerrainCollisionChunk::vertexStride");
static_assert(offsetof(TerrainCollisionChunk, cellWidth) == 864, "TerrainCollisionChunk::cellWidth");
static_assert(offsetof(TerrainCollisionChunk, hasGeometry) == 896, "TerrainCollisionChunk::hasGeometry");

struct TerrainTraceContext {
    Vec4f blocks[22];            // +0x00..+0x15F
    Vec4f cacheSlots[4];         // +0x160..+0x19F (blocks 22..25)
    void* vertexCache;           // +0x1A0 (block 26 lo)
    u64 pad1A8;
};
static_assert(offsetof(TerrainTraceContext, cacheSlots) == 352, "TerrainTraceContext::cacheSlots");
static_assert(offsetof(TerrainTraceContext, vertexCache) == 416, "TerrainTraceContext::vertexCache");

struct TerrainTileBounds {
    i32 minRow;
    i32 minCol;
    i32 maxRow;
    i32 maxCol;
};
static_assert(sizeof(TerrainTileBounds) == 16, "TerrainTileBounds size");

struct TerrainPlaneOutList {
    u64 pad00;
    u8 planeVec[64];             // +0x08
};

struct TriIndices16 {
    std::int16_t i0;
    std::int16_t i1;
    std::int16_t i2;
};

struct SpellAttachNode {
    u64 pad00;                   // +0x00
    u64 nextRaw;                 // +0x08
    u64 pad10;                   // +0x10
    Vec3f localOffset;           // +0x18..+0x23 (24..35)
    u32 pad24;                   // +0x24
    void* modelObj;              // +0x28 (40)
    u32 startTimeMs;             // +0x30 (48)
    u8 flags;                    // +0x34 (52)
    u8 pad35[3];
};
static_assert(offsetof(SpellAttachNode, nextRaw) == 8, "SpellAttachNode::nextRaw");
static_assert(offsetof(SpellAttachNode, localOffset) == 24, "SpellAttachNode::localOffset");
static_assert(offsetof(SpellAttachNode, modelObj) == 40, "SpellAttachNode::modelObj");
static_assert(offsetof(SpellAttachNode, startTimeMs) == 48, "SpellAttachNode::startTimeMs");
static_assert(offsetof(SpellAttachNode, flags) == 52, "SpellAttachNode::flags");

struct SpellVisualModelObj {
    u8 pad00[72];                // +0x00..+0x47
    u32 modelKind;               // +0x48 (m128[4].i32[2] = 72)
    u32 modelDb2Id;              // +0x4C (m128[4].u32[3] = 76)
    u8 pad50[48];                // +0x50..+0x7F
    u64 primaryAttachHead;       // +0x80 (m128[8].u64[0] = 128)
    u64 pad88;                   // +0x88
    u64 pad90;                   // +0x90
    u64 secondaryAttachHead;     // +0x98 (m128[9].u64[1] = 152)
    Mat44f worldMatrix;          // +0xA0..+0xDF (m128[10..13])
    i32 hasWorldMatrix;          // +0xE0 (m128[14].i32[0] = 224)
    u8 padE4[28];                // +0xE4..+0xFF
    float alphaScale;            // +0x100 (m128[16].f32[0] = 256)
    u8 pad104[332];              // +0x104..+0x24F
    u8 renderFlags;              // +0x250 (m128[37].i8[0] = 592)
    u8 pad251[7];
};
static_assert(offsetof(SpellVisualModelObj, modelKind) == 72, "SpellVisualModelObj::modelKind");
static_assert(offsetof(SpellVisualModelObj, primaryAttachHead) == 128, "SpellVisualModelObj::primaryAttachHead");
static_assert(offsetof(SpellVisualModelObj, secondaryAttachHead) == 152, "SpellVisualModelObj::secondaryAttachHead");
static_assert(offsetof(SpellVisualModelObj, worldMatrix) == 160, "SpellVisualModelObj::worldMatrix");
static_assert(offsetof(SpellVisualModelObj, hasWorldMatrix) == 224, "SpellVisualModelObj::hasWorldMatrix");
static_assert(offsetof(SpellVisualModelObj, alphaScale) == 256, "SpellVisualModelObj::alphaScale");
static_assert(offsetof(SpellVisualModelObj, renderFlags) == 592, "SpellVisualModelObj::renderFlags");

struct SpellBeamSegment {
    u16 startIdx;                // +0x00
    u16 endIdx;                  // +0x02
    i32 startMs;                 // +0x04
    i32 endMs;                   // +0x08
    u32 beamHandle;              // +0x0C
};
static_assert(sizeof(SpellBeamSegment) == 16, "SpellBeamSegment size");

struct SpellBeamController {
    u8 pad00[48];                // +0x00..+0x2F
    u32 positionerCount;         // +0x30 (48)
    u32 pad34;                   // +0x34
    void** positioners;          // +0x38 (56)
    u8 pad40[16];                // +0x40..+0x4F
    u32 segmentCount;            // +0x50 (80)
    u32 pad54;                   // +0x54
    SpellBeamSegment* segments;  // +0x58 (88)
    u8 pad60[16];                // +0x60..+0x6F
    u32 expireTimeMs;            // +0x70 (112)
    u8 pad74[124];               // +0x74..+0xEF
    u8 loopFlags;                // +0xF0 (240)
    u8 padF1[15];                // +0xF1..+0xFF
    u32 beamVisualRecId;         // +0x100 (256)
    u32 splineVisualId;          // +0x104 (260)
};
static_assert(offsetof(SpellBeamController, positionerCount) == 48, "SpellBeamController::positionerCount");
static_assert(offsetof(SpellBeamController, segmentCount) == 80, "SpellBeamController::segmentCount");
static_assert(offsetof(SpellBeamController, expireTimeMs) == 112, "SpellBeamController::expireTimeMs");
static_assert(offsetof(SpellBeamController, loopFlags) == 240, "SpellBeamController::loopFlags");
static_assert(offsetof(SpellBeamController, beamVisualRecId) == 256, "SpellBeamController::beamVisualRecId");
static_assert(offsetof(SpellBeamController, splineVisualId) == 260, "SpellBeamController::splineVisualId");

struct Vec3DynBuffer {
    Vec3f* data;
    u64 count;
    std::int64_t capFlags;
};
static_assert(sizeof(Vec3DynBuffer) == 24, "Vec3DynBuffer size");

struct UnitSoundVtable {
    u64 pad00[56];
    void (*getPosition)(void* self, void* outPos); // +0x1C0 (448)
};

struct UnitSoundInfoBlock {
    u8 pad00[848];               // +0x00..+0x34F
    u32 soundHandle;             // +0x350 (848)
};
static_assert(offsetof(UnitSoundInfoBlock, soundHandle) == 848, "UnitSoundInfoBlock::soundHandle");

struct UnitFlagsBlock {
    u8 pad00[20];
    u32 unitFlags;               // +0x14 (20)
};

struct UnitStatsBlock {
    u8 pad00[192];               // +0x00..+0xBF
    std::int64_t health;         // +0xC0 (192)
    u8 padC8[164];               // +0xC8..+0x16B
    u32 combatStateFlags;        // +0x16C (364)
};
static_assert(offsetof(UnitStatsBlock, health) == 192, "UnitStatsBlock::health");
static_assert(offsetof(UnitStatsBlock, combatStateFlags) == 364, "UnitStatsBlock::combatStateFlags");

struct UnitAudioHost {
    UnitSoundVtable* vtbl;       // +0x00
    UnitSoundInfoBlock* soundInfo;// +0x08
    UnitFlagsBlock* flagsBlock;  // +0x10
    u64 pad18;                   // +0x18
    u8 objectType;               // +0x20 (32)
    u8 pad21[359];               // +0x21..+0x187
    UnitStatsBlock* stats;       // +0x188 (392)
    u8 pad190[5840];             // +0x190..+0x185F
    u32 displayId;               // +0x1860 (6240)
};
static_assert(offsetof(UnitAudioHost, objectType) == 32, "UnitAudioHost::objectType");
static_assert(offsetof(UnitAudioHost, stats) == 392, "UnitAudioHost::stats");
static_assert(offsetof(UnitAudioHost, displayId) == 6240, "UnitAudioHost::displayId");

struct SoundPlayConfig {
    u8 categoryByte;             // +0x00
    u8 pad01[35];                // +0x01..+0x23
    i32 channelId;               // +0x24 (36)
    u8 pad28[309];               // +0x28..+0x15C
    u8 spatialFlag;              // +0x15D (349)
    u8 pad15E;                   // +0x15E
    u8 muffledFlag;              // +0x15F (351)
    u8 tail[64];
};
static_assert(offsetof(SoundPlayConfig, channelId) == 36, "SoundPlayConfig::channelId");
static_assert(offsetof(SoundPlayConfig, spatialFlag) == 349, "SoundPlayConfig::spatialFlag");
static_assert(offsetof(SoundPlayConfig, muffledFlag) == 351, "SoundPlayConfig::muffledFlag");

struct LiquidSurfaceObj {
    u8 pad00[44];                // +0x00..+0x2B
    u32 liquidId;                // +0x2C (44)
    u8 pad30[12];                // +0x30..+0x3B
    u32 layerFlags[4];           // +0x3C (60)
    u32 materialDb2Id;           // +0x4C (76)
    u8 pad50[8];                 // +0x50..+0x57
    u8 renderMode;               // +0x58 (88)
    u8 layerCount;               // +0x59 (89)
    u8 pad5A;                    // +0x5A
    u8 useOceanVariant;          // +0x5B (91)
    u8 pad5C[204];               // +0x5C..+0x127
    void* shaderMaterial;        // +0x128 (296)
};
static_assert(offsetof(LiquidSurfaceObj, liquidId) == 44, "LiquidSurfaceObj::liquidId");
static_assert(offsetof(LiquidSurfaceObj, layerFlags) == 60, "LiquidSurfaceObj::layerFlags");
static_assert(offsetof(LiquidSurfaceObj, materialDb2Id) == 76, "LiquidSurfaceObj::materialDb2Id");
static_assert(offsetof(LiquidSurfaceObj, renderMode) == 88, "LiquidSurfaceObj::renderMode");
static_assert(offsetof(LiquidSurfaceObj, useOceanVariant) == 91, "LiquidSurfaceObj::useOceanVariant");
static_assert(offsetof(LiquidSurfaceObj, shaderMaterial) == 296, "LiquidSurfaceObj::shaderMaterial");

struct LiquidShaderDesc {
    u8 pad00[80];                // +0x00..+0x4F
    u8 shaderParams[32];         // +0x50 (80)
    u32 shaderId;                // +0x70 (112)
    u8 shaderBlock[32];          // +0x74
};
static_assert(offsetof(LiquidShaderDesc, shaderParams) == 80, "LiquidShaderDesc::shaderParams");
static_assert(offsetof(LiquidShaderDesc, shaderId) == 112, "LiquidShaderDesc::shaderId");

struct SpellVisualKitCacheNode {
    SpellVisualKitCacheNode* next;
    u32 key;
    u32 pad0C;
    u8 payload[16];
};
static_assert(offsetof(SpellVisualKitCacheNode, key) == 8, "SpellVisualKitCacheNode::key");
static_assert(offsetof(SpellVisualKitCacheNode, payload) == 16, "SpellVisualKitCacheNode::payload");

struct SpellVisualKitCacheObj {
    u8 pad00[24];
    u64 tableBlock;              // +0x18 (24)
    u64 bucketCount;             // +0x20 (32)
    SpellVisualKitCacheNode** buckets; // +0x28 (40)
};
static_assert(offsetof(SpellVisualKitCacheObj, bucketCount) == 32, "SpellVisualKitCacheObj::bucketCount");
static_assert(offsetof(SpellVisualKitCacheObj, buckets) == 40, "SpellVisualKitCacheObj::buckets");

constexpr const char kDbCTypesSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char kUnitDisplaySrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp";
constexpr const char kCombatLogSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";
constexpr const char kClientSpellCastSrc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";

static inline bool IsTaggedOrNull(u64 ptrVal) {
    return (ptrVal & 1u) != 0 || ptrVal == 0;
}

static inline Mat44f MakeIdentityMat44() {
    Mat44f m{};
    m.rows[0] = {1.0f, 0.0f, 0.0f, 0.0f};
    m.rows[1] = {0.0f, 1.0f, 0.0f, 0.0f};
    m.rows[2] = {0.0f, 0.0f, 1.0f, 0.0f};
    m.rows[3] = {0.0f, 0.0f, 0.0f, 1.0f};
    return m;
}

static inline Vec3f TransformPointMat44(const Mat44f& m, const Vec3f& p) {
    Vec3f out{};
    out.x = m.rows[0].x * p.x + m.rows[1].x * p.y + m.rows[2].x * p.z + m.rows[3].x;
    out.y = m.rows[0].y * p.x + m.rows[1].y * p.y + m.rows[2].y * p.z + m.rows[3].y;
    out.z = m.rows[0].z * p.x + m.rows[1].z * p.y + m.rows[2].z * p.z + m.rows[3].z;
    return out;
}

static inline void BuildTrianglePlane(const Vec3f verts[3], Vec4f& outPlane) {
    const float ux = verts[1].x - verts[0].x;
    const float uy = verts[1].y - verts[0].y;
    const float uz = verts[1].z - verts[0].z;
    const float vx = verts[2].x - verts[0].x;
    const float vy = verts[2].y - verts[0].y;
    const float vz = verts[2].z - verts[0].z;

    const float nx = uy * vz - uz * vy;
    const float ny = uz * vx - ux * vz;
    const float nz = ux * vy - uy * vx;
    const float invLen = 1.0f / std::sqrt(ny * ny + nx * nx + nz * nz);
    outPlane.x = nx * invLen;
    outPlane.y = ny * invLen;
    outPlane.z = nz * invLen;
    outPlane.w = -(verts[0].x * outPlane.x + verts[0].y * outPlane.y + verts[0].z * outPlane.z);
}

extern "C" {
extern void* g_w36_spellVisualDb2;
extern void* g_w36_spellVisualKitEventTable;
extern void* g_w36_spellVisualKitDb2;
extern void* g_w36_positionerDb2;
extern void* g_w36_modelVisualDb2;
extern void* g_w36_beamVisualDb2;
extern void* g_w36_creatureSoundDb2;
extern void* g_w36_liquidMaterialDb2;
extern void* g_w36_inheritVisualDb2;
extern void* g_w36_beamManager;
extern i32 g_w36_beamFadeDurationMs;
extern u32 g_w36_objectTypeFlags[64];
extern Guid128 g_w36_lastSoundUnitGuid;
extern Vec4f g_w36_terrainCacheInit;
extern Vec4f g_w36_defaultPlaneVec;

void* _w36_db2_get_record(void* db2, u32 id, u64 arg3, u8* outBuf);
u8 _w36_spell_visual_is_chain(u32 spellVisualId);
void _w36_guid_vec_reserve(void* vecSlot, u64 count);
void _w36_db2_range_snapshot_copy(Db2RangeCursorBuf* src, Db2RangeCursorBuf* dst);
u8 _w36_spell_visual_event_is_active(const void* row);
u32 _w36_spell_visual_event_kit_id(const void* row);
void _w36_spell_kit_params_init(void* params, u32 castHandle, u32 spellVisualId, u32 kitId, i32 mode);
void _w36_unit_display_play_kit(void* displayObj, void* params);
void _w36_spell_kit_params_dtor(void* params);
void _w36_smem_free(void* ptr, const char* file, i32 line);
u32 _w36_spell_visual_has_missiles(const void* rec);
u32 _w36_spell_visual_flags(const void* flagsBlock);
void* _w36_clnt_obj_mgr_get(const Guid128* guid, u32 typeMask, const char* file, i32 line);
Vec3f* _w36_ground_snap_pos(void* outBuf, const Vec3f* pos, const Vec3f* normal, i32 a4, u64 a5, i32 a6, const Guid128* zeroGuid);
void _w36_unit_display_spawn_missile(void* displayObj, void* eventDesc, const void* startPos, const Vec3f* endPos, i32 isGuidTarget, u32 castHandle, u32 visualId, const Guid128* targetGuid, const Vec3f* normal);
u8 _w36_spell_visual_kit_has_effect_type6(u32 kitId);
u64 _w36_unit_display_finalize_visual(void* displayObj);

float _w36_combat_log_get_scale(const void* scaleBlock);
void* _w36_spell_get_misc_record(u32 spellId);
void _w36_combat_log_emit_heal(const Guid128* src, const Guid128* dst, u32 spellId, u32 scaledAmt, u32 rawAmt, i32 overkill, i32 schoolMask, u32 schoolFlags, i32 resisted, i32 blocked, i32 absorbed, u32 flags, i32 zeroArg, const void* extraData);
u8 _w36_spell_has_attr_flag(const void* spellRec, u32 attrIdx, u32 mask);
void _w36_floating_combat_text_add(const Guid128* targetGuid, u32 amount, u32 schoolFlags, u32 displayFlags);
void _w36_combat_log_emit_damage(const Guid128* src, const Guid128* dst, u32 spellId, u32 scaledAmt, u32 rawAmt, i32 overkill, i32 schoolMask, u32 schoolFlags, i32 resisted, i32 blocked, i32 absorbed, u32 flags, u8 hitByte, i32 zeroArg, const void* extraData);
u8 _w36_unit_type_mask_get();
void _w36_guid_normalize(Guid128* outGuid, const Guid128* inGuid);
ActiveSpellCastNode* _w36_spell_cast_find_by_guid_and_spell(const Guid128* castGuid, u32 spellId, const Guid128* sourceGuid, u64 arg4);
ActiveSpellCastNode* _w36_spell_cast_find_by_guid(const Guid128* castGuid);
SpellImpactRecord* _w36_spell_cast_find_impact(ActiveSpellCastNode* castNode, const Guid128* targetGuid);
u8 _w36_spell_cast_is_finished(ActiveSpellCastNode* castNode);
void _w36_spell_cast_release(ActiveSpellCastNode* castNode);
void _w36_spell_cast_get_visual_ctx(void* outCtx, ActiveSpellCastNode* castNode);
u32 _w36_spell_cast_resolve_visual_id(const void* visualCtx, u32 a2, u32 a3);
u8 _w36_combat_impact_build_fallback(void* fallbackBuf, void* unitObj, const Guid128* sourceGuid, ActiveSpellCastNode* castNode, u8 allowEffect, u64 zeroArg);
void _w36_emit_combat_text_spell_event(void* unitObj, const Guid128* sourceGuid, u32 amount, u32 spellId, void* impactData, u8 isCrit, i32 a7, i32 a8);
void _w36_emit_combat_text_miss_event(void* unitObj, const Guid128* sourceGuid, u8 missType, u32 spellId, void* impactData, i32 a6, i32 a7);

ClientSpellCastTargetState* _w36_client_spell_cast_get_target_state();
u32 _w36_spell_cast_resolve_event_key(u32 spellId, u32 flags, const Guid128* casterGuid, u32* inOutVisualId);
u8 _w36_surrogate_is_valid(const u32* slot);
void _w36_spell_cast_cancel_surrogate(u32 handle);
void _w36_spell_cast_clear_handle(u32* slot);
void _w36_spell_cast_build_callback_ctx(void* outBuf, const void* subData, const Guid128* targetGuid, const Guid128* casterGuid, u32 spellId, u32 activeVisualId, void* cbFn);
void _w36_spell_cast_cb_stub();
const u32* _w36_spell_cast_register_cb(u32* outTmp, void* cbCtx);
u8 _w36_obj_type_mask_caster();
void _w36_unit_cancel_anim_tag(void* unitObj, u32* tagSlot);
const u32* _w36_anim_tag_alloc(u32* outTmp, u32 kind);
void* _w36_spell_cast_lookup_visual_record(u32 eventKey, void* casterObj, i32* outVisualId);
u8 _w36_spell_cast_check_target_filter(const Guid128* casterGuid, const Guid128* targetGuid, void* visualRec);
void* _w36_clnt_obj_mgr_get_target(const Guid128* guid, u32 typeMask, const char* file, i32 line);
u16 _w36_spell_visual_rec_skip_flag(const void* flagsBlock);
u64 _w36_unit_has_active_spell_aura(void* casterObj, u32 spellId);
u32 _w36_spell_event_row_type(const void* row);
u32 _w36_spell_event_row_target_mode(const void* row);
u8 _w36_spell_kit_filter_match(const Guid128* casterGuid, const Guid128* targetGuid, const void* kitRec);
void _w36_spell_kit_builder_init(void* builder, void* castObj, i32 visualId, u32 kitId, i32 mode);
u32 _w36_spell_event_row_param_c(const void* row);
u32 _w36_spell_event_row_param_b(const void* row);
u32 _w36_spell_event_row_param_a(const void* row);
u32 _w36_spell_event_row_end_event(const void* row);
u32 _w36_spell_event_row_start_event(const void* row);
void _w36_spell_kit_copy(void* dst, const void* src);
void _w36_spell_event_packet_init_slot(void* slot4);
void _w36_client_spell_cast_queue_event(void* castObj, void* packet);

void _w36_positioner_mark_dirty(void* posObj);
void _w36_positioner_update_child(void* posObj);
u8 _w36_positioner_resolve_transform(void* posObj, Mat44f* outMat, float* outScale);
u8 _w36_positioner_eval_orientation(void* posObj, const void* primRec, const void* orientRec, Mat44f* orientMat, Mat44f* baseMat);
u8 _w36_positioner_eval_scale(void* posObj, const void* primRec, const void* orientRec, const void* scaleRec, Mat44f* orientMat, Mat44f* baseMat, float scaleVal);
void _w36_positioner_apply_attachments(void* posObj);
void _w36_positioner_build_final_mat(void* posObj, Mat44f* outMat);
void _w36_scene_object_set_matrix(void* sceneObj, const Mat44f* mat);

u8 _w36_terrain_collision_is_enabled();
u8 _w36_terrain_compute_tile_bounds(const void* chunk, const void* queryBounds, TerrainTileBounds* outBounds);
void _w36_plane_set_init(Vec4f* plane, u64 zeroArg);
u8 _w36_terrain_fetch_tri_verts(TerrainTraceContext* ctx, const TriIndices16* tri, Vec3f outVerts[3]);
void _w36_plane_list_append(void* planeVec, u64 count, const Vec4f* plane);

float _w36_db2_model_visual_scale(const void* rec);
void _w36_mat44_apply_scale(Mat44f* mat);
u64 _w36_get_client_time_raw();
void _w36_convert_time_to_ms(u32* outMs, u64 rawTime);
void _w36_model_play_anim(void* modelObj, i32 a2, i32 a3, i32 a4, i32 a5, u32 scaleOneBits, i32 a7, i32 a8, i32 a9, i32 a10);
void _w36_model_set_visible(void* modelObj, u8 visible);
void _w36_model_on_update_pre(void* modelObj);
void _w36_model_on_update_post(void* modelObj);
void _w36_model_set_world_matrix(void* modelObj, const Mat44f* mat);

void _w36_beam_update_segment(void* beamObj, SpellBeamSegment* seg);
void _w36_beam_mgr_fade_segment(void* beamMgr, u32 beamHandle);
u16 _w36_db2_beam_visual_curve_id(const void* rec);
void _w36_curve_sample_eval(u16 curveId);
void _w36_beam_mgr_apply_curve(void* beamMgr, u32 beamHandle);
void _w36_beam_mgr_destroy_segment(void* beamMgr, u32 beamHandle);
void _w36_vec3_buf_resize(Vec3DynBuffer* buf, u32 count);
void _w36_beam_mgr_get_endpoint(void* beamMgr, u32 beamHandle, Vec3f* outStart, Vec3f* outEnd);
void _w36_spline_visual_update_points(u32 splineId, const Vec3DynBuffer* pts);

void* _w36_sound_get_active_player();
u8 _w36_sound_player_is_muted(void* player);
u8 _w36_sound_handle_is_playing(u32 handle);
void* _w36_db2_creature_display_lookup(u32 displayId);
u16 _w36_db2_creature_display_sound_id(const void* rec);
void _w36_sound_play_cfg_init(SoundPlayConfig* cfg);
std::int8_t _w36_sound_get_default_category();
u32 _w36_creature_sound_pick_kit(const void* soundRec, u64 variantIdx);
void _w36_sound_play_at_pos(u32 kitId, const void* posBuf, SoundPlayConfig* cfg, u32* handleSlot, i32 a5, i32 a6);
u64 _w36_sound_play_cfg_dtor(SoundPlayConfig* cfg);

u8 _w36_db2_liquid_material_type(const void* rec);
u32 _w36_db2_liquid_material_shader_id(const void* rec);
u32 _w36_db2_liquid_material_flags(const void* rec);
void* _w36_liquid_shader_create(u32 shaderId, u32 flags, const u32 params[3]);
LiquidShaderDesc* _w36_liquid_desc_lookup_primary(u32 liquidId);
void* _w36_liquid_shader_from_desc_primary(const void* idBlock, const void* paramBlock);
LiquidShaderDesc* _w36_liquid_desc_lookup_fallback(u32 liquidId);
void* _w36_liquid_shader_from_desc_fallback(u32 shaderId, const void* paramBlock);

void* _w36_spell_visual_kit_map_get_or_insert(void* tableSlot, u32 kitId);
void _w36_spell_visual_kit_collect_rows(void* cacheObj, u32 kitId, void* slot);

void* _w36_unit_display_get_scene_model(void* displayObj);
u8 _w36_scene_model_is_loaded(void* model);
u64 _w36_mount_model_find_attach_slot(void* mountModel, u32 slotHint, u64 mode, u32 attachIdx);

void* _w36_db2_find_spell_visual_row(u32 baseKey, u32 id);
u8 _w36_db2_inherit_parent_id(const void* fieldPtr);
u32 _w36_db2_spell_visual_row_id(const void* row);
} // extern "C"

} // namespace

namespace wow {

// 0x1413EE7F0 (1663B)
u64 UnitDisplayApplySpellVisualEvent(void* displayObj, void* eventDesc) {
    auto* display = static_cast<UnitDisplaySpellHost*>(displayObj);
    auto* desc = static_cast<SpellVisualEventDesc*>(eventDesc);

    u8 scratch = 0;
    auto* visualRec = static_cast<SpellVisualRecordObj*>(
        _w36_db2_get_record(g_w36_spellVisualDb2, desc->spellVisualId, 0, &scratch));
    if (!visualRec) {
        return 0;
    }

    i32 isChain = 0;
    if (_w36_spell_visual_is_chain(desc->spellVisualId)) {
        GuidVecView* targets = desc->targetGuids;
        if (targets) {
            const u64 cnt = targets->count;
            Guid128* srcItems = targets->items;
            _w36_guid_vec_reserve(&display->chainGuids, cnt);
            if (display->chainGuidCount) {
                Guid128* dst = display->chainGuids;
                for (u64 i = cnt; i > 0; --i) {
                    *dst++ = srcItems[i - 1];
                }
            }
        }
        isChain = 1;
    }

    Db2RangeCursorBuf queryBuf{};
    queryBuf.cursor = -1;
    queryBuf.filterKey = static_cast<i32>(desc->spellVisualId);
    queryBuf.dataPtr = queryBuf.inlineBuf;
    queryBuf.count = 0;
    queryBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    queryBuf.table = static_cast<Db2RangeTableObj*>(g_w36_spellVisualKitEventTable);
    queryBuf.tableFilterKey = static_cast<i32>(desc->spellVisualId);

    Db2RangeCursorBuf iterBuf{};
    _w36_db2_range_snapshot_copy(&queryBuf, &iterBuf);

    Db2RangeCursorBuf endBuf{};
    endBuf.cursor = -1;
    endBuf.filterKey = -1;
    endBuf.dataPtr = endBuf.inlineBuf;
    endBuf.count = 0;
    endBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endBuf.table = nullptr;
    endBuf.tableFilterKey = -1;

    if (iterBuf.cursor != -1) {
        do {
            void* row = iterBuf.table->vtbl->deref(iterBuf.table, &iterBuf.cursor);
            if (_w36_spell_visual_event_is_active(row)) {
                u32 kitId = _w36_spell_visual_event_kit_id(row);
                SpellKitPlayParams params{};
                _w36_spell_kit_params_init(&params, desc->castHandle, desc->spellVisualId, kitId, 0);
                params.ownerGuid = display->ownerGuid;
                params.flag14 = desc->eventFlag14;
                params.param16 = desc->eventParam16;
                params.param17 = desc->eventParam17;
                params.dataPtr = desc->eventDataPtr;
                params.extraGuid = desc->extraGuid;
                _w36_unit_display_play_kit(display, &params);
                _w36_spell_kit_params_dtor(&params);
            }
            iterBuf.table->vtbl->advance(iterBuf.table, &iterBuf.cursor);
        } while (iterBuf.cursor != endBuf.cursor);

        if (endBuf.capFlags >= 0) {
            _w36_smem_free(endBuf.dataPtr, kDbCTypesSrc, 255);
            endBuf.dataPtr = nullptr;
        }
    }
    if (iterBuf.capFlags >= 0) {
        _w36_smem_free(iterBuf.dataPtr, kDbCTypesSrc, 255);
        iterBuf.dataPtr = nullptr;
    }
    if (queryBuf.capFlags >= 0) {
        _w36_smem_free(queryBuf.dataPtr, kDbCTypesSrc, 255);
    }

    u64 result = _w36_spell_visual_has_missiles(visualRec);
    if (!static_cast<u32>(result)) {
        display->chainGuidCount = 0;
        return result;
    }

    u64 targetCount = 0;
    i32 isGuidTarget = 0;
    if (desc->targetGuids && desc->targetGuids->count != 0) {
        targetCount = desc->targetGuids->count;
        isGuidTarget = 1;
    } else {
        if (!desc->targetPos || desc->targetPos->count == 0) {
            return 0;
        }
        targetCount = desc->targetPos->count;
    }

    Vec4f originPos{};
    if (isChain || (_w36_spell_visual_flags(visualRec->flagsBlock) & 1u) == 0) {
        targetCount = 1;
    }
    display->posHost->vtbl->getWorldPos(display->posHost, &originPos);

    for (u64 idx = 0; idx < targetCount; ++idx) {
        Guid128 targetGuid{0, 0};
        if (isGuidTarget && desc->targetGuids) {
            targetGuid = desc->targetGuids->items[idx];
        }

        Vec3f targetPos{0.0f, 0.0f, 0.0f};
        Vec3f targetNormal{0.0f, 0.0f, 1.0f};
        if (targetGuid.highType() != 0) {
            auto* targetUnit = static_cast<UnitDisplaySpellHost*>(
                _w36_clnt_obj_mgr_get(&targetGuid, 7, kUnitDisplaySrc, 3390));
            if (!targetUnit) {
                continue;
            }
            targetUnit->posHost->vtbl->getWorldPos(targetUnit->posHost, &targetPos);
        } else if (!isGuidTarget) {
            targetPos = desc->targetPos->items[idx];
            if ((_w36_spell_visual_flags(visualRec->flagsBlock) & 0x400u) != 0) {
                Guid128 zeroGuid{0, 0};
                Vec3f snappedBuf{};
                Vec3f* snapped = _w36_ground_snap_pos(&snappedBuf, &targetPos, &targetNormal, 0, 0, 0, &zeroGuid);
                targetPos = *snapped;
            }
        }
        _w36_unit_display_spawn_missile(
            display, desc, &originPos, &targetPos, isGuidTarget,
            desc->castHandle, desc->spellVisualId, &targetGuid, &targetNormal);
    }

    queryBuf.cursor = -1;
    queryBuf.filterKey = static_cast<i32>(desc->spellVisualId);
    queryBuf.dataPtr = queryBuf.inlineBuf;
    queryBuf.count = 0;
    queryBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    queryBuf.table = static_cast<Db2RangeTableObj*>(g_w36_spellVisualKitEventTable);
    queryBuf.tableFilterKey = static_cast<i32>(desc->spellVisualId);
    _w36_db2_range_snapshot_copy(&queryBuf, &iterBuf);

    endBuf.cursor = -1;
    endBuf.filterKey = -1;
    endBuf.dataPtr = endBuf.inlineBuf;
    endBuf.count = 0;
    endBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endBuf.table = nullptr;
    endBuf.tableFilterKey = -1;

    u8 foundEffect6 = 0;
    if (iterBuf.cursor != -1) {
        while (true) {
            void* row = iterBuf.table->vtbl->deref(iterBuf.table, &iterBuf.cursor);
            if (_w36_spell_visual_event_is_active(row)) {
                u32 kitId = _w36_spell_visual_event_kit_id(row);
                if (_w36_spell_visual_kit_has_effect_type6(kitId)) {
                    foundEffect6 = 1;
                    break;
                }
            }
            iterBuf.table->vtbl->advance(iterBuf.table, &iterBuf.cursor);
            if (iterBuf.cursor == endBuf.cursor) {
                break;
            }
        }
        if (endBuf.capFlags >= 0) {
            _w36_smem_free(endBuf.dataPtr, kDbCTypesSrc, 255);
            endBuf.dataPtr = nullptr;
        }
    }
    if (iterBuf.capFlags >= 0) {
        _w36_smem_free(iterBuf.dataPtr, kDbCTypesSrc, 255);
        iterBuf.dataPtr = nullptr;
    }
    if (queryBuf.capFlags >= 0) {
        _w36_smem_free(queryBuf.dataPtr, kDbCTypesSrc, 255);
    }

    if (!foundEffect6) {
        result = _w36_unit_display_finalize_visual(display);
    }
    display->chainGuidCount = 0;
    return result;
}

// 0x141276C80 (1521B)
void UnitCombatLogDispatchSpellDamage(const void* logEntry, char sendLog, char showFloatingText) {
    const auto* entry = static_cast<const UnitCombatLogEntry*>(logEntry);

    const u32 combatFlags = entry->combatFlags;
    Guid128 targetGuid = entry->targetGuid;
    Guid128 sourceGuid = entry->sourceGuid;
    const u32 rawAmount = entry->amount;
    u32 scaledAmount = rawAmount;
    i32 overkill = entry->overkill;
    i32 resisted = entry->resisted;
    i32 blocked = entry->blocked;
    i32 absorbed = entry->absorbed;
    const u32 spellId = entry->spellId;
    i32 schoolMask = entry->schoolMask;
    const u32 schoolFlags = entry->schoolFlags;
    const u8 hitByte = entry->hitFlagByte;
    const u8 isCrit = (combatFlags & 2u) != 0 ? 1u : 0u;

    if (entry->hasScaleFactor) {
        const float factor = _w36_combat_log_get_scale(entry->scaleBlock);
        scaledAmount = static_cast<u32>(static_cast<i32>(static_cast<float>(static_cast<i32>(scaledAmount)) * factor));
        overkill = static_cast<i32>(static_cast<float>(overkill) * factor);
        if (schoolMask != -1) {
            schoolMask = static_cast<i32>(static_cast<float>(schoolMask) * factor);
        }
        resisted = static_cast<i32>(static_cast<float>(resisted) * factor);
        blocked = static_cast<i32>(static_cast<float>(blocked) * factor);
        absorbed = static_cast<i32>(static_cast<float>(absorbed) * factor);
    }

    u32 displayFlags = static_cast<u32>(isCrit) << 9;
    if (resisted != 0) {
        displayFlags |= 0x20u;
    }
    if (absorbed != 0) {
        displayFlags |= 0x2000u;
    }
    if (blocked != 0) {
        displayFlags |= 0x80u;
    }

    void* spellRec = _w36_spell_get_misc_record(spellId);
    const void* extraPtr = entry->hasLogExtra ? static_cast<const void*>(entry->logExtraData) : nullptr;

    if ((combatFlags & 8u) != 0) {
        if (sendLog) {
            _w36_combat_log_emit_heal(
                &sourceGuid, &targetGuid, spellId, scaledAmount, rawAmount, overkill,
                schoolMask, schoolFlags, resisted, blocked, absorbed, combatFlags, 0, extraPtr);
        }
        if (showFloatingText && !_w36_spell_has_attr_flag(spellRec, 0, 256u)) {
            _w36_floating_combat_text_add(&targetGuid, scaledAmount, schoolFlags, displayFlags);
        }
        return;
    }

    if (sendLog) {
        const Guid128* actorGuid = ((combatFlags & 0x10u) != 0) ? &targetGuid : &sourceGuid;
        _w36_combat_log_emit_damage(
            actorGuid, &targetGuid, spellId, scaledAmount, rawAmount, overkill,
            schoolMask, schoolFlags, resisted, blocked, absorbed, combatFlags, hitByte, 0, extraPtr);
    }

    if (!showFloatingText || _w36_spell_has_attr_flag(spellRec, 0, 256u)) {
        return;
    }

    _w36_floating_combat_text_add(&targetGuid, scaledAmount, schoolFlags, displayFlags);
    u8 typeMask = _w36_unit_type_mask_get();
    void* targetUnit = _w36_clnt_obj_mgr_get(&targetGuid, typeMask, kCombatLogSrc, 5468);
    if (!targetUnit) {
        return;
    }

    auto normalizeCastGuid = [](const Guid128& inGuid) -> Guid128 {
        Guid128 out = inGuid;
        u32 ht = out.highType();
        if (ht != 47u && ht != 0u) {
            Guid128 zero{0, 0};
            Guid128 norm{};
            _w36_guid_normalize(&norm, &zero);
            out = norm;
        }
        return out;
    };

    void* impactData = nullptr;
    Guid128 castGuidA = normalizeCastGuid(entry->castGuid);
    ActiveSpellCastNode* castNode = _w36_spell_cast_find_by_guid_and_spell(&castGuidA, spellId, &sourceGuid, 0);
    if (!castNode) {
        Guid128 castGuidB = normalizeCastGuid(entry->castGuid);
        castNode = _w36_spell_cast_find_by_guid(&castGuidB);
    }

    if (castNode) {
        SpellImpactRecord* impact = _w36_spell_cast_find_impact(castNode, &targetGuid);
        if (impact) {
            impactData = impact->impactVisualData;
            impact->consumedFlag = 1;
        }
        if (_w36_spell_cast_is_finished(castNode)) {
            _w36_spell_cast_release(castNode);
        }
        if (!impactData && castNode->chainedCastGuid.highType() != 0) {
            Guid128 chainGuid = normalizeCastGuid(castNode->chainedCastGuid);
            ActiveSpellCastNode* chained = _w36_spell_cast_find_by_guid(&chainGuid);
            if (chained) {
                SpellImpactRecord* chainedImpact = _w36_spell_cast_find_impact(chained, &targetGuid);
                if (chainedImpact) {
                    impactData = chainedImpact->impactVisualData;
                    chainedImpact->consumedFlag = 1;
                    if (_w36_spell_cast_is_finished(chained)) {
                        _w36_spell_cast_release(chained);
                    }
                }
            }
        }
    }

    CombatImpactVisualFallback fallback{};
    fallback.transformA = MakeIdentityMat44();
    fallback.transformB = MakeIdentityMat44();
    fallback.attachSlot = -1;

    if (!impactData) {
        u8 allowEffect = 1;
        if (castNode) {
            u64 visualCtx[3] = {0, 0, 0};
            _w36_spell_cast_get_visual_ctx(visualCtx, castNode);
            u32 visualId = _w36_spell_cast_resolve_visual_id(visualCtx, 6, 5);
            u8 scratch = 0;
            auto* visualRec = static_cast<SpellVisualRecordObj*>(
                _w36_db2_get_record(g_w36_spellVisualDb2, visualId, 0, &scratch));
            if (visualRec) {
                allowEffect = (_w36_spell_visual_flags(visualRec->flagsBlock) & 0x8000000u) == 0 ? 1u : 0u;
            }
        }
        if (_w36_combat_impact_build_fallback(&fallback, targetUnit, &sourceGuid, castNode, allowEffect, 0)) {
            impactData = &fallback;
        }
    }

    if (scaledAmount != 0) {
        _w36_emit_combat_text_spell_event(targetUnit, &sourceGuid, scaledAmount, spellId, impactData, isCrit, 0, 0);
        return;
    }

    u8 missKind = 0;
    if (resisted != 0) {
        missKind = 10;
    } else if (absorbed != 0) {
        missKind = 5;
    } else if (blocked != 0) {
        missKind = 2;
    } else {
        return;
    }
    _w36_emit_combat_text_miss_event(targetUnit, &sourceGuid, missKind, spellId, impactData, 0, 0);
}

// 0x1410FBEB0 (1367B)
u64 ClientSpellCastDispatchVisualEvents(void* castObj, const void* targetGuidPtr) {
    auto* cast = static_cast<ClientSpellCastObj*>(castObj);
    const auto* targetGuid = static_cast<const Guid128*>(targetGuidPtr);

    const u32 spellId = cast->spellId;
    const Guid128* casterGuid = &cast->casterGuid;
    u32 visualId = cast->castVisualFlags;

    ClientSpellCastTargetState* targetState = _w36_client_spell_cast_get_target_state();
    cast->pendingEventCount = 0;
    u32 eventKey = _w36_spell_cast_resolve_event_key(spellId, visualId, casterGuid, &visualId);

    if (_w36_surrogate_is_valid(&targetState->surrogateHandle)) {
        _w36_spell_cast_cancel_surrogate(targetState->surrogateHandle);
        _w36_spell_cast_clear_handle(&targetState->surrogateHandle);
    }

    u8 cbCtx[80]{};
    _w36_spell_cast_build_callback_ctx(
        cbCtx, cast->castSubData, targetGuid, casterGuid, spellId,
        targetState->activeVisualId, reinterpret_cast<void*>(&_w36_spell_cast_cb_stub));
    u32 tmpHandle = 0;
    const u32* regHandle = _w36_spell_cast_register_cb(&tmpHandle, cbCtx);
    targetState->surrogateHandle = *regHandle;

    if (visualId == targetState->activeVisualId) {
        return targetState->activeVisualId;
    }

    if (targetState->activeVisualId != 0) {
        u8 mask = _w36_obj_type_mask_caster();
        void* prevTarget = _w36_clnt_obj_mgr_get(&targetState->targetGuid, mask, kClientSpellCastSrc, 2116);
        if (prevTarget) {
            _w36_unit_cancel_anim_tag(prevTarget, &targetState->animTagId);
            _w36_spell_cast_clear_handle(&targetState->animTagId);
        }
    }

    targetState->activeVisualId = visualId;
    u32 tmpTag = 0;
    targetState->animTagId = *_w36_anim_tag_alloc(&tmpTag, 20);

    u8 casterMask = _w36_unit_type_mask_get();
    void* casterUnit = _w36_clnt_obj_mgr_get(casterGuid, casterMask, kClientSpellCastSrc, 2128);

    i32 resolvedVisualId = 0;
    auto* visualRec = static_cast<SpellVisualRecordObj*>(
        _w36_spell_cast_lookup_visual_record(eventKey, casterUnit, &resolvedVisualId));
    if (!visualRec) {
        return 0;
    }

    if (!_w36_spell_cast_check_target_filter(casterGuid, targetGuid, visualRec)) {
        return 0;
    }

    if (!_w36_clnt_obj_mgr_get_target(targetGuid, 8, kClientSpellCastSrc, 2134)) {
        return 0;
    }

    if (_w36_spell_visual_rec_skip_flag(visualRec->flagsBlock) != 0 && casterUnit) {
        u64 active = _w36_unit_has_active_spell_aura(casterUnit, spellId);
        if (active) {
            return active;
        }
    }

    Db2RangeCursorBuf queryBuf{};
    queryBuf.cursor = -1;
    queryBuf.filterKey = resolvedVisualId;
    queryBuf.dataPtr = queryBuf.inlineBuf;
    queryBuf.count = 0;
    queryBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    queryBuf.table = static_cast<Db2RangeTableObj*>(g_w36_spellVisualKitEventTable);
    queryBuf.tableFilterKey = resolvedVisualId;

    Db2RangeCursorBuf iterBuf{};
    _w36_db2_range_snapshot_copy(&queryBuf, &iterBuf);

    Db2RangeCursorBuf endBuf{};
    endBuf.cursor = -1;
    endBuf.filterKey = -1;
    endBuf.dataPtr = endBuf.inlineBuf;
    endBuf.count = 0;
    endBuf.capFlags = static_cast<std::int64_t>(0x8000000000000400ULL);
    endBuf.table = nullptr;
    endBuf.tableFilterKey = -1;

    u64 result = 0;
    if (iterBuf.cursor != -1) {
        do {
            void* row = iterBuf.table->vtbl->deref(iterBuf.table, &iterBuf.cursor);
            if (_w36_spell_event_row_type(row) == 7u) {
                Guid128 chosenGuid{0, 0};
                const u32 targetMode = _w36_spell_event_row_target_mode(row);
                if (targetMode == 1u) {
                    chosenGuid = *casterGuid;
                } else if (targetMode == 2u) {
                    chosenGuid = *targetGuid;
                } else if (targetMode == 3u) {
                    if ((cast->castModeFlags & 0x40u) != 0) {
                        chosenGuid = *casterGuid;
                    }
                } else if (targetMode == 4u) {
                    if (*targetGuid != *casterGuid) {
                        chosenGuid = *targetGuid;
                    }
                }

                if (chosenGuid.highType() != 0 && chosenGuid == targetState->targetGuid) {
                    u32 kitId = _w36_spell_visual_event_kit_id(row);
                    u8 scratch = 0;
                    void* kitRec = _w36_db2_get_record(g_w36_spellVisualKitDb2, kitId, 0, &scratch);
                    if (_w36_spell_kit_filter_match(casterGuid, targetGuid, kitRec)) {
                        SpellCastKitBuilder builder{};
                        _w36_spell_kit_builder_init(&builder, cast, resolvedVisualId, kitId, 2);
                        builder.kitFlags &= ~0x40000000u;
                        builder.spellRank = cast->spellLevelOrRank;
                        builder.targetGuid = *targetGuid;
                        builder.animTagId = targetState->animTagId;

                        const u32 paramC = _w36_spell_event_row_param_c(row);
                        const u32 paramB = _w36_spell_event_row_param_b(row);
                        const u32 paramA = _w36_spell_event_row_param_a(row);
                        const u32 endEvent = _w36_spell_event_row_end_event(row);
                        const u32 startEvent = _w36_spell_event_row_start_event(row);
                        const u32 evtType = _w36_spell_event_row_type(row);

                        SpellCastEventPacket packet{};
                        packet.targetGuid = chosenGuid;
                        _w36_spell_kit_copy(packet.copiedKit, &builder);
                        _w36_spell_event_packet_init_slot(packet.stateSlot);
                        packet.activeMask |= 1u;
                        packet.eventType = static_cast<i32>(evtType);
                        packet.startEvent = static_cast<i32>(startEvent);
                        packet.endEvent = static_cast<i32>(endEvent);
                        packet.paramA = static_cast<i32>(paramA);
                        packet.paramB = static_cast<i32>(paramB);
                        packet.paramC = static_cast<i32>(paramC);

                        _w36_client_spell_cast_queue_event(cast, &packet);
                        _w36_spell_kit_params_dtor(packet.copiedKit);
                        _w36_spell_kit_params_dtor(&builder);
                    }
                }
            }
            iterBuf.table->vtbl->advance(iterBuf.table, &iterBuf.cursor);
            result = static_cast<u32>(endBuf.cursor);
        } while (iterBuf.cursor != endBuf.cursor);

        if (endBuf.capFlags >= 0) {
            _w36_smem_free(endBuf.dataPtr, kDbCTypesSrc, 255);
            endBuf.dataPtr = nullptr;
        }
    }

    if (iterBuf.capFlags >= 0) {
        _w36_smem_free(iterBuf.dataPtr, kDbCTypesSrc, 255);
        iterBuf.dataPtr = nullptr;
    }
    if (queryBuf.capFlags >= 0) {
        _w36_smem_free(queryBuf.dataPtr, kDbCTypesSrc, 255);
    }
    return result;
}

// 0x1409CFA80 (1230B)
char SpellVisualPositionerUpdateTransforms(void* positionerObj) {
    auto* pos = static_cast<SpellVisualPositionerObj*>(positionerObj);

    if (pos->childPosA) {
        if ((pos->modeFlags & 0x20000u) != 0) {
            _w36_positioner_mark_dirty(pos->childPosA);
        }
        _w36_positioner_update_child(pos->childPosA);
    }
    if (pos->childPosB) {
        if ((pos->modeFlags & 0x20000u) != 0) {
            _w36_positioner_mark_dirty(pos->childPosB);
        }
        _w36_positioner_update_child(pos->childPosB);
    }

    u8 scratch = 0;
    void* primaryRec = _w36_db2_get_record(g_w36_positionerDb2, pos->primaryRecId, 0, &scratch);
    if (!primaryRec) {
        if ((pos->stateFlags & 0x7000000u) == 0) {
            pos->stateFlags |= 0x7000000u;
        }
        return 0;
    }

    const u32 mode = pos->modeFlags;
    const u8 dirty = pos->dirtyByte;
    const bool canPos = (mode & 0x100000u) == 0 && (dirty & 0x20u) == 0;
    const bool canOrient = (mode & 0x200000u) == 0 && (dirty & 0x40u) == 0;
    const bool canScale = (mode & 0x400000u) == 0 && (dirty & 0x80u) == 0;

    const u32 st = pos->stateFlags;
    const bool doPos = (st & 0x2100u) != 0 && (canPos || (st & 0x10000u) == 0);
    bool doOrient = (st & 0x4200u) != 0 && (canOrient || (st & 0x20000u) == 0);
    bool doScale = (st & 0x8400u) != 0 && (canScale || (st & 0x40000u) == 0);
    const bool updateScene = pos->sceneObject != nullptr && (doPos || doOrient || doScale || (st & 0x1800u) != 0);

    Mat44f orientMat = MakeIdentityMat44();
    Mat44f baseMat = MakeIdentityMat44();
    float resolvedScale = 0.0f;
    char succeeded = 1;

    if (doPos) {
        pos->stateFlags |= 0x80000u;
        if (_w36_positioner_resolve_transform(pos, &baseMat, &resolvedScale)) {
            pos->stateFlags |= 0x10000u;
        } else if ((pos->stateFlags & 0x1000000u) != 0) {
            pos->stateFlags &= ~0x80000u;
            succeeded = 0;
        }
        if ((pos->stateFlags & 0x80000u) != 0) {
            if (canOrient && (pos->modeFlags & 0x1000u) != 0) {
                pos->stateFlags |= 0x200u;
                doOrient = true;
            }
            if (canScale && (pos->modeFlags & 0x4000u) != 0) {
                pos->stateFlags |= 0x400u;
                doScale = true;
            }
        }
    } else if (((mode & 0x1000u) != 0 && doOrient) || ((mode & 0x4000u) != 0 && doScale)) {
        _w36_positioner_resolve_transform(pos, &baseMat, &resolvedScale);
    }

    void* orientRec = nullptr;
    if (doOrient || doScale) {
        if (pos->orientRecId != 0) {
            u8 orientScratch = 0;
            orientRec = _w36_db2_get_record(g_w36_positionerDb2, pos->orientRecId, 0, &orientScratch);
        }
        if (doOrient) {
            if (_w36_positioner_eval_orientation(pos, primaryRec, orientRec, &orientMat, &baseMat)) {
                pos->stateFlags |= 0x20000u;
                if (canScale && ((pos->modeFlags & 0x2000u) != 0 || (pos->dirtyByte & 8u) == 0)) {
                    doScale = true;
                    pos->stateFlags |= 0x400u;
                }
            } else {
                pos->stateFlags |= 0x2000000u;
                succeeded = 0;
            }
        }
        if (doScale) {
            void* scaleRec = nullptr;
            if (pos->scaleRecId != 0) {
                u8 scaleScratch = 0;
                scaleRec = _w36_db2_get_record(g_w36_positionerDb2, pos->scaleRecId, 0, &scaleScratch);
            }
            if (_w36_positioner_eval_scale(pos, primaryRec, orientRec, scaleRec, &orientMat, &baseMat, resolvedScale)) {
                pos->stateFlags |= 0x40000u;
            } else {
                pos->stateFlags |= 0x4000000u;
                succeeded = 0;
            }
        }
    }

    u32 curFlags = pos->stateFlags;
    if ((curFlags & 0x80000u) == 0) {
        if ((curFlags & 0x7000000u) == 0) {
            pos->stateFlags = curFlags | 0x7000000u;
        }
        return 0;
    }

    if (doPos || doOrient || doScale) {
        curFlags |= 0x10000000u;
    }
    if ((curFlags & 0x10000u) != 0) {
        curFlags &= 0xFFFFF8FFu;
    }
    curFlags |= ((curFlags & 0x7000000u) >> 16);
    pos->stateFlags = curFlags;

    if (updateScene) {
        if ((curFlags & 0x800u) != 0) {
            _w36_positioner_apply_attachments(pos);
        }
        Mat44f finalMat{};
        _w36_positioner_build_final_mat(pos, &finalMat);
        _w36_scene_object_set_matrix(pos->sceneObject, &finalMat);
        pos->stateFlags &= ~0x1000u;
    }
    return succeeded;
}

// 0x141B22520 (1214B)
char TerrainCollisionBuildTilePlanes(const void* terrainChunk, const void* queryBounds, void* traceCtx, i32 traceFlags, void* outPlaneList) {
    const auto* chunk = static_cast<const TerrainCollisionChunk*>(terrainChunk);
    auto* ctx = static_cast<TerrainTraceContext*>(traceCtx);
    auto* planeList = static_cast<TerrainPlaneOutList*>(outPlaneList);

    if (!chunk->hasGeometry || !chunk->cellWidth || !chunk->cellHeight) {
        return 0;
    }
    if ((traceFlags & 0x30000) == 0x10000 && !_w36_terrain_collision_is_enabled()) {
        return 0;
    }

    TerrainTileBounds bounds{};
    if (!_w36_terrain_compute_tile_bounds(chunk, queryBounds, &bounds)) {
        return 0;
    }

    ctx->vertexCache = chunk->vertexCache;
    if (chunk->vertexCache) {
        for (int i = 0; i < 4; ++i) {
            ctx->cacheSlots[i] = g_w36_terrainCacheInit;
        }
    }

    Vec4f plane = g_w36_defaultPlaneVec;
    Vec3f verts[3] = {{0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 0.0f}};
    _w36_plane_set_init(&plane, 0);

    const u8* rowPtr = chunk->holeGrid + static_cast<u32>(chunk->cellWidth * bounds.minRow);
    for (i32 row = bounds.minRow; row <= bounds.maxRow; ++row) {
        for (i32 col = bounds.minCol; col <= bounds.maxCol; ++col) {
            if ((rowPtr[col] & 0x0Fu) != 0x0Fu) {
                const std::int16_t stride = chunk->vertexStride;
                const std::int16_t baseIdx = static_cast<std::int16_t>(col + stride * row);

                TriIndices16 triA{
                    baseIdx,
                    static_cast<std::int16_t>(baseIdx + stride + 1),
                    static_cast<std::int16_t>(baseIdx + stride)
                };
                if (_w36_terrain_fetch_tri_verts(ctx, &triA, verts)) {
                    BuildTrianglePlane(verts, plane);
                    _w36_plane_list_append(planeList->planeVec, 1, &plane);
                }

                TriIndices16 triB{
                    baseIdx,
                    static_cast<std::int16_t>(baseIdx + 1),
                    static_cast<std::int16_t>(baseIdx + stride + 1)
                };
                if (_w36_terrain_fetch_tri_verts(ctx, &triB, verts)) {
                    BuildTrianglePlane(verts, plane);
                    _w36_plane_list_append(planeList->planeVec, 1, &plane);
                }
            }
        }
        rowPtr += chunk->cellWidth;
    }
    return 1;
}

// 0x1410E8D50 (927B)
u64 SpellVisualModelUpdateAttachments(void* visualModel, i32 activeFlag) {
    auto* model = static_cast<SpellVisualModelObj*>(visualModel);
    Mat44f localMat = MakeIdentityMat44();

    if (model->modelKind <= 1u) {
        u8 scratch = 0;
        void* rec = _w36_db2_get_record(g_w36_modelVisualDb2, model->modelDb2Id, 0, &scratch);
        if (rec && _w36_db2_model_visual_scale(rec) > 1.1920929e-7f) {
            (void)_w36_db2_model_visual_scale(rec);
            _w36_mat44_apply_scale(&localMat);
        }
    }

    if (model->alphaScale < 1.1920929e-7f) {
        activeFlag = 0;
    }
    (void)activeFlag;

    u32 nowMs = 0;
    _w36_convert_time_to_ms(&nowMs, _w36_get_client_time_raw());

    u64 curRaw = IsTaggedOrNull(model->primaryAttachHead) ? 0 : model->primaryAttachHead;
    while (!IsTaggedOrNull(curRaw)) {
        auto* node = reinterpret_cast<SpellAttachNode*>(curRaw);
        u64 nextRaw = node->nextRaw;
        if (nowMs >= node->startTimeMs) {
            void* subModel = node->modelObj;
            if ((node->flags & 1u) == 0) {
                _w36_model_play_anim(subModel, -1, 0, -1, 0, 0x3F800000u, 1, 0, 0, 0);
                node->flags |= 1u;
            }
            _w36_model_set_visible(subModel, 1);
            _w36_model_on_update_pre(subModel);
            _w36_model_on_update_post(subModel);

            Vec3f pos = node->localOffset;
            if (model->hasWorldMatrix) {
                pos = TransformPointMat44(model->worldMatrix, pos);
                localMat.rows[3].x = pos.x;
                localMat.rows[3].y = pos.y;
                localMat.rows[3].z = pos.z;
                _w36_model_set_world_matrix(subModel, &model->worldMatrix);
            } else {
                localMat.rows[3].x = pos.x;
                localMat.rows[3].y = pos.y;
                localMat.rows[3].z = pos.z;
            }
            const Mat44f* finalMat = ((model->renderFlags & 4u) != 0 && model->hasWorldMatrix)
                ? &model->worldMatrix
                : &localMat;
            _w36_scene_object_set_matrix(subModel, finalMat);
        }
        curRaw = nextRaw;
    }

    u64 result = model->secondaryAttachHead;
    u64 secRaw = IsTaggedOrNull(result) ? 0 : result;
    while (!IsTaggedOrNull(secRaw)) {
        auto* node = reinterpret_cast<SpellAttachNode*>(secRaw);
        u64 nextRaw = node->nextRaw;
        result = node->startTimeMs;
        if (nowMs >= node->startTimeMs) {
            void* subModel = node->modelObj;
            _w36_model_set_visible(subModel, 1);
            _w36_model_on_update_pre(subModel);
            _w36_model_on_update_post(subModel);

            Vec3f pos = node->localOffset;
            if (model->hasWorldMatrix) {
                pos = TransformPointMat44(model->worldMatrix, pos);
                localMat.rows[3].x = pos.x;
                localMat.rows[3].y = pos.y;
                localMat.rows[3].z = pos.z;
                _w36_model_set_world_matrix(subModel, &model->worldMatrix);
            } else {
                localMat.rows[3].x = pos.x;
                localMat.rows[3].y = pos.y;
                localMat.rows[3].z = pos.z;
            }
            const Mat44f* finalMat = ((model->renderFlags & 4u) != 0 && model->hasWorldMatrix)
                ? &model->worldMatrix
                : &localMat;
            _w36_scene_object_set_matrix(subModel, finalMat);
        }
        secRaw = nextRaw;
    }
    return result;
}

// 0x1410E9F60 (903B)
bool SpellVisualBeamUpdateSegments(void* beamObj, const i32* curTimeMs) {
    auto* beam = static_cast<SpellBeamController*>(beamObj);
    const i32 nowMs = *curTimeMs;

    for (u32 i = 0; i < beam->positionerCount; ++i) {
        void* pos = beam->positioners[i];
        if (pos) {
            _w36_positioner_update_child(pos);
        }
    }

    bool allActive = true;
    for (u32 i = 0; i < beam->segmentCount; ++i) {
        SpellBeamSegment* seg = &beam->segments[i];
        if (seg->startIdx != 0xFFFFu && seg->endIdx != 0xFFFFu) {
            const bool looping = (beam->loopFlags & 1u) != 0;
            if (looping || (nowMs - seg->startMs >= 0 && nowMs - (seg->endMs + g_w36_beamFadeDurationMs) < 0)) {
                _w36_beam_update_segment(beam, seg);
            }
            if (seg->beamHandle == 0xFFFFFFFFu) {
                allActive = false;
            } else {
                if (!looping && nowMs - seg->endMs >= 0 && nowMs - (seg->endMs + g_w36_beamFadeDurationMs) < 0) {
                    _w36_beam_mgr_fade_segment(g_w36_beamManager, seg->beamHandle);
                }
                u8 scratch = 0;
                void* rec = _w36_db2_get_record(g_w36_beamVisualDb2, beam->beamVisualRecId, 0, &scratch);
                if (rec) {
                    u16 curveId = _w36_db2_beam_visual_curve_id(rec);
                    if (curveId != 0) {
                        _w36_curve_sample_eval(curveId);
                        _w36_beam_mgr_apply_curve(g_w36_beamManager, seg->beamHandle);
                    }
                }
                if (!looping && nowMs - (g_w36_beamFadeDurationMs + seg->endMs) >= 0) {
                    _w36_beam_mgr_destroy_segment(g_w36_beamManager, seg->beamHandle);
                    seg->beamHandle = 0xFFFFFFFFu;
                }
            }
        }
    }

    if (allActive && beam->splineVisualId != 0) {
        Vec3DynBuffer pts{};
        _w36_vec3_buf_resize(&pts, beam->segmentCount + 1u);
        _w36_beam_mgr_get_endpoint(g_w36_beamManager, beam->segments[0].beamHandle, &pts.data[0], nullptr);
        for (u32 i = 0; i < beam->segmentCount; ++i) {
            _w36_beam_mgr_get_endpoint(g_w36_beamManager, beam->segments[i].beamHandle, nullptr, &pts.data[i + 1u]);
        }
        _w36_spline_visual_update_points(beam->splineVisualId, &pts);
        if (pts.capFlags >= 0) {
            _w36_smem_free(pts.data, ".?AVC3Vector@@", -6);
        }
    }

    return (beam->loopFlags & 1u) != 0 || static_cast<u32>(nowMs) < beam->expireTimeMs;
}

// 0x1412E6400 (424B)
u64 UnitPlayDeathOrFidgetSoundFromDb2(void* unitObj, u8 isFidget) {
    auto* unit = static_cast<UnitAudioHost*>(unitObj);
    if ((g_w36_objectTypeFlags[unit->objectType] & 0x10u) != 0) {
        return unit->objectType;
    }

    g_w36_lastSoundUnitGuid = Guid128{0, 0};
    void* player = _w36_sound_get_active_player();
    if (!player || _w36_sound_player_is_muted(player)) {
        return 0;
    }

    if (_w36_sound_handle_is_playing(unit->soundInfo->soundHandle)) {
        return 1;
    }

    if (unit->stats->health <= 0 || ((unit->stats->combatStateFlags >> 13) & 1u) != 0) {
        return 0;
    }

    void* displayRec = _w36_db2_creature_display_lookup(unit->displayId);
    if (!displayRec) {
        return 0;
    }

    u16 soundId = _w36_db2_creature_display_sound_id(displayRec);
    u8 scratch = 0;
    void* soundRec = _w36_db2_get_record(g_w36_creatureSoundDb2, soundId, 0, &scratch);
    if (!soundRec) {
        return 0;
    }

    Vec4f posBuf{};
    unit->vtbl->getPosition(unit, &posBuf);

    SoundPlayConfig cfg{};
    _w36_sound_play_cfg_init(&cfg);
    cfg.channelId = 126;
    cfg.spatialFlag = 1;
    std::int8_t cat = _w36_sound_get_default_category();
    cfg.categoryByte = static_cast<u8>(cat == -1 ? 22 : cat);
    cfg.muffledFlag = (unit->flagsBlock->unitFlags & 2u) != 0 ? 1u : 0u;

    u32 kitId = _w36_creature_sound_pick_kit(soundRec, static_cast<u64>(isFidget) ^ 1ULL);
    _w36_sound_play_at_pos(kitId, &posBuf, &cfg, &unit->soundInfo->soundHandle, 0, 0);
    return _w36_sound_play_cfg_dtor(&cfg);
}

// 0x141A805C0 (423B)
char LiquidSurfaceResolveMaterialFromDb2(void* surfaceObj, u32 liquidTypeId) {
    auto* surface = static_cast<LiquidSurfaceObj*>(surfaceObj);
    u8 variantOffset = 0;
    u8 resultMode = 0;

    if (surface->materialDb2Id != 0) {
        u8 scratch = 0;
        void* rec = _w36_db2_get_record(g_w36_liquidMaterialDb2, surface->materialDb2Id, 0, &scratch);
        if (rec) {
            u8 matType = _w36_db2_liquid_material_type(rec);
            if (matType == 0) {
                surface->renderMode = 2;
            } else if (matType == 1) {
                surface->renderMode = 3;
                variantOffset = 1;
            } else if (matType == 2) {
                surface->renderMode = 4;
                variantOffset = 2;
            } else if (matType == 3) {
                surface->renderMode = 5;
                variantOffset = 3;
            }

            u32 shaderId = _w36_db2_liquid_material_shader_id(rec);
            if (shaderId != 0) {
                u32 params[3] = {1u, 0u, 0x3F800000u};
                u32 flags = _w36_db2_liquid_material_flags(rec);
                surface->shaderMaterial = _w36_liquid_shader_create(shaderId, flags, params);
            }
            if (liquidTypeId < 6u) {
                return static_cast<char>(surface->renderMode);
            }
        }
    }

    bool hasBit7 = false;
    bool hasBit10 = false;
    for (u32 i = 0; i < surface->layerCount; ++i) {
        const u32 f = surface->layerFlags[i];
        if ((f & 0x80u) != 0) {
            hasBit7 = true;
        }
        if ((f & 0x400u) != 0) {
            hasBit10 = true;
        }
    }

    if (liquidTypeId >= 6u) {
        resultMode = static_cast<u8>(variantOffset + (surface->useOceanVariant ? 10u : 6u));
    } else if (liquidTypeId == 2u) {
        if (hasBit10) {
            LiquidShaderDesc* desc = _w36_liquid_desc_lookup_primary(surface->liquidId);
            if (desc) {
                surface->shaderMaterial = _w36_liquid_shader_from_desc_primary(&desc->shaderId, desc->shaderParams);
            } else {
                LiquidShaderDesc* fb = _w36_liquid_desc_lookup_fallback(surface->liquidId);
                surface->shaderMaterial = _w36_liquid_shader_from_desc_fallback(fb->shaderId, fb->shaderParams);
            }
            resultMode = 3;
        } else {
            resultMode = 2;
        }
    } else {
        resultMode = hasBit7 ? 1u : 0u;
    }

    surface->renderMode = resultMode;
    return static_cast<char>(resultMode);
}

// 0x1411066D0 (190B)
void* SpellVisualKitLookupOrCollectCache(void* cacheObj, u32 kitId) {
    auto* cache = static_cast<SpellVisualKitCacheObj*>(cacheObj);
    if (cache->buckets) {
        u64 h = 0xFF51AFD7ED558CCDULL * static_cast<u64>(kitId);
        h ^= (h >> 33);
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= (h >> 33);
        const u64 idx = (cache->bucketCount - 1ULL) & h;

        SpellVisualKitCacheNode* node = cache->buckets[idx];
        while (node) {
            if (node->key == kitId) {
                return node->payload;
            }
            node = node->next;
        }
    }

    void* slot = _w36_spell_visual_kit_map_get_or_insert(&cache->tableBlock, kitId);
    _w36_spell_visual_kit_collect_rows(cache, kitId, slot);
    return _w36_spell_visual_kit_map_get_or_insert(&cache->tableBlock, kitId);
}

// 0x1413E8330 (135B)
u64 UnitDisplayQueryAttachMountSlot(void* displayObj, u8 attachIndex) {
    auto* display = static_cast<UnitDisplaySpellHost*>(displayObj);
    void* sceneModel = _w36_unit_display_get_scene_model(display);
    if (!sceneModel || !_w36_scene_model_is_loaded(sceneModel)) {
        return 0xFFFFFFFFULL;
    }

    const u32 slotHint = display->mountAttachSlot;
    if (slotHint == 0xFFFFFFFFu) {
        return _w36_mount_model_find_attach_slot(display->mountModel, 0xFFFFFFFFu, 1, attachIndex);
    }

    u64 found = _w36_mount_model_find_attach_slot(display->mountModel, slotHint, 1, attachIndex);
    if (static_cast<u32>(found) == 0xFFFFFFFFu) {
        return _w36_mount_model_find_attach_slot(display->mountModel, 0xFFFFFFFFu, 1, attachIndex);
    }
    return found;
}

// 0x142375C00 (133B)
u32 Db2ResolveInheritedSpellVisualId(u32 baseKey, u32 startId) {
    u32 curId = startId;
    while (true) {
        void* row = _w36_db2_find_spell_visual_row(baseKey, curId);
        u8 scratch = 0;
        auto* parentRec = static_cast<const u8*>(
            _w36_db2_get_record(g_w36_inheritVisualDb2, curId, 0, &scratch));
        curId = parentRec ? _w36_db2_inherit_parent_id(parentRec + 4) : 0u;
        if (row) {
            return _w36_db2_spell_visual_row_id(row);
        }
        if (!parentRec) {
            return 0;
        }
    }
}

} // namespace wow
