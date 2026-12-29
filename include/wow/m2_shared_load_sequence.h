#pragma once
// Engine/Source/Model2/M2Shared.cpp — M2SharedLoadSequence (0x141127260, 1,891B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2ArrayRef {
    uint32_t count;
    uint32_t offset;
};

struct M2HeaderData {
    uint32_t magic;                     // +0x000 ('MD20' = 808600653)
    uint32_t version;                   // +0x004 (0x110..0x112)
    uint8_t  nameArray[12];             // +0x008 (offset 8)
    uint8_t  loopsArray[8];             // +0x014 (offset 20)
    uint16_t sequencesCount;            // +0x01C (offset 28)
    uint16_t sequencesOffsetHi;         // +0x01E (offset 30)
    uint32_t sequencesOffsetLo;         // +0x020 (offset 32)
    uint8_t  seqIdxHashById[8];         // +0x024 (offset 36)
    uint8_t  bonesArray[8];             // +0x02C (offset 44)
    uint8_t  boneIndicesById[8];        // +0x034 (offset 52)
    uint8_t  verticesArray[12];         // +0x03C (offset 60)
    uint8_t  colorsArray[8];            // +0x048 (offset 72)
    uint8_t  texturesArray[8];          // +0x050 (offset 80)
    uint8_t  textureWeightsArray[8];    // +0x058 (offset 88)
    uint8_t  textureTransformsArray[8]; // +0x060 (offset 96)
    uint8_t  textureIndicesById[8];     // +0x068 (offset 104)
    uint8_t  materialsArray[8];         // +0x070 (offset 112)
    uint8_t  boneCombosArray[8];        // +0x078 (offset 120)
    uint8_t  textureCombosArray[8];     // +0x080 (offset 128)
    uint8_t  texTransformBoneMap[8];    // +0x088 (offset 136)
    uint8_t  texWeightCombos[8];        // +0x090 (offset 144)
    uint8_t  texTransformCombos[64];    // +0x098 (offset 152)
    uint8_t  collisionIndices[8];       // +0x0D8 (offset 216)
    uint8_t  collisionPositions[8];     // +0x0E0 (offset 224)
    uint8_t  collisionFaceNormals[8];   // +0x0E8 (offset 232)
    uint8_t  attachmentsArray[8];       // +0x0F0 (offset 240)
    uint8_t  attachmentIndicesById[8];  // +0x0F8 (offset 248)
    uint8_t  eventsArray[8];            // +0x100 (offset 256)
    uint8_t  lightsArray[8];            // +0x108 (offset 264)
    uint8_t  camerasArray[8];           // +0x110 (offset 272)
    uint8_t  cameraIndicesById[8];      // +0x118 (offset 280)
    uint8_t  ribbonsArray[8];           // +0x120 (offset 288)
    uint16_t particlesCount;            // +0x128 (offset 296)
    uint8_t  particlesRest[6];          // +0x12A
};
static_assert(sizeof(M2HeaderData) == 304, "M2HeaderData size");
static_assert(offsetof(M2HeaderData, loopsArray) == 20, "loopsArray");
static_assert(offsetof(M2HeaderData, sequencesCount) == 28, "sequencesCount");
static_assert(offsetof(M2HeaderData, sequencesOffsetLo) == 32, "sequencesOffsetLo");
static_assert(offsetof(M2HeaderData, collisionIndices) == 216, "collisionIndices");
static_assert(offsetof(M2HeaderData, particlesCount) == 296, "particlesCount");

struct M2SequenceEntry {
    uint16_t id;
    uint16_t subId;
    uint32_t duration;
    float    moveSpeed;
    uint32_t flags;
    uint8_t  rest[48];
};
static_assert(sizeof(M2SequenceEntry) == 64, "M2SequenceEntry size");

struct M2SharedSeqInitContext {
    uint32_t seqIndex;          // +0x00
    uint8_t  pad04[52];         // +0x04
    void*    sequencesHeader;   // +0x38 (56)
};
static_assert(offsetof(M2SharedSeqInitContext, sequencesHeader) == 56, "sequencesHeader");

struct M2SharedModel {
    uint8_t       pad00[16];     // +0x000
    uint8_t       loadFlags;     // +0x010 (16)
    uint8_t       pad11[59];     // +0x011
    uint8_t       modelName[396];// +0x04C (76)
    M2HeaderData* data;          // +0x1D8 (472)
    uint32_t      dataSize;      // +0x1E0 (480)
};
static_assert(offsetof(M2SharedModel, loadFlags) == 16, "loadFlags");
static_assert(offsetof(M2SharedModel, modelName) == 76, "modelName");
static_assert(offsetof(M2SharedModel, data) == 472, "data");
static_assert(offsetof(M2SharedModel, dataSize) == 480, "dataSize");

int64_t M2SharedLoadSequence(M2SharedModel* model, uint32_t seqIndex, M2SharedSeqInitContext* initCtx);

} // namespace wow
