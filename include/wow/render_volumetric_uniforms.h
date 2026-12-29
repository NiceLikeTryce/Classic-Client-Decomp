#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct VolFxVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(VolFxVec3) == 12, "VolFxVec3 size mismatch");

struct VolFxVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(VolFxVec4) == 16, "VolFxVec4 size mismatch");

struct VolFxConfig {
    uint32_t flags;             // +0x000 (0)
    float param04;              // +0x004 (4)
    int32_t layerCount;         // +0x008 (8)
    float timeScale;            // +0x00C (12)
    uint8_t pad10[480];         // +0x010..0x1EF
    float velInfluence;         // +0x1F0 (496)
    float velParam500;          // +0x1F4 (500)
    float velParam504;          // +0x1F8 (504)
    uint32_t pad1FC;
    float velScale512;          // +0x200 (512)
    uint8_t pad204[104];        // +0x204..0x26B
    float param620;             // +0x26C (620)
    float param624;             // +0x270 (624)
    uint32_t pad274;            // +0x274 (628)
    uint32_t secondaryFlag;     // +0x278 (632 = dword[158])
    uint8_t pad27C[16];         // +0x27C..0x28B
    float param652;             // +0x28C (652)
    uint8_t pad290[16];         // +0x290..0x29F
    float param672;             // +0x2A0 (672)
    float param676;             // +0x2A4 (676)
    float clampBoundA;          // +0x2A8 (680)
    float clampBoundB;          // +0x2AC (684)
    VolFxVec3 driftVecA;        // +0x2B0 (688)
    VolFxVec3 driftVecB;        // +0x2BC (700)
    float param712;             // +0x2C8 (712)
    float radialX;              // +0x2CC (716)
    float radialY;              // +0x2D0 (720)
    uint32_t param724[2];       // +0x2D4 (724, 2 uint32s)
    uint32_t pad2DC;
    float domainRadius;         // +0x2E0 (736)
    uint32_t param740[2];       // +0x2E4 (740)
    uint32_t param748[2];       // +0x2EC (748)
    float param756;             // +0x2F4 (756)
    float param760;             // +0x2F8 (760)
    float depthRange;           // +0x2FC (764 = float[191])
    float depthMin;             // +0x300 (768 = float[192])
    float depthMax;             // +0x304 (772 = float[193])
    float depthFalloff;         // +0x308 (776 = float[194])
    uint32_t extraCountBase;    // +0x30C (780 = dword[195])
    float param784;             // +0x310 (784)
    float param788;             // +0x314 (788)
    float param792;             // +0x318 (792)
    float param796;             // +0x31C (796)
    VolFxVec4 defaultTint;      // +0x320 (800 = dword[200])
    uint8_t pad330[12];         // +0x330..0x33B
    int32_t gridDimX;           // +0x33C (828)
    int32_t gridDimY;           // +0x340 (832)
    float param836;             // +0x344 (836)
    float param840;             // +0x348 (840)
};
static_assert(offsetof(VolFxConfig, velInfluence) == 496, "velInfluence offset mismatch");
static_assert(offsetof(VolFxConfig, secondaryFlag) == 632, "secondaryFlag offset mismatch");
static_assert(offsetof(VolFxConfig, driftVecA) == 688, "driftVecA offset mismatch");
static_assert(offsetof(VolFxConfig, domainRadius) == 736, "domainRadius offset mismatch");
static_assert(offsetof(VolFxConfig, depthRange) == 764, "depthRange offset mismatch");
static_assert(offsetof(VolFxConfig, defaultTint) == 800, "defaultTint offset mismatch");
static_assert(offsetof(VolFxConfig, gridDimX) == 828, "gridDimX offset mismatch");

struct VolFxSourceVtable {
    void* slot00;
    void (*FinalizeUniforms)(void* self, void* outUniforms); // +0x08
};

struct VolFxSource {
    VolFxSourceVtable* vtable;  // +0x00
    uint32_t coordSpaceMode;    // +0x08 (0=cam, 1=identity, 2=local)
    uint32_t pad0C;
    const VolFxConfig* config;  // +0x10 (16)
};
static_assert(offsetof(VolFxSource, coordSpaceMode) == 8, "coordSpaceMode offset mismatch");
static_assert(offsetof(VolFxSource, config) == 16, "config offset mismatch");

struct VolFxSpatialBounds {
    uint8_t pad00[4272];
    float minX;                 // +0x10B0 (4272)
    float minY;                 // +0x10B4 (4276)
    float minZ;                 // +0x10B8 (4280)
    float maxX;                 // +0x10BC (4284)
    float maxY;                 // +0x10C0 (4288)
    float maxZ;                 // +0x10C4 (4292)
};
static_assert(offsetof(VolFxSpatialBounds, minX) == 4272, "minX offset mismatch");
static_assert(offsetof(VolFxSpatialBounds, maxZ) == 4292, "maxZ offset mismatch");

struct VolFxSpatialQuery {
    const VolFxSpatialBounds* bounds;   // +0x00
    const VolFxVec4* itemArray;         // +0x08
    uint8_t pad10[28];
    uint32_t queryRootNode;             // +0x2C (44)
    const uint32_t* listAIndices;       // +0x30 (48)
    uint64_t listACount;                // +0x38 (56)
    uint64_t pad40;
    const uint32_t* listBIndices;       // +0x48 (72)
    uint64_t listBCount;                // +0x50 (80)
};
static_assert(offsetof(VolFxSpatialQuery, queryRootNode) == 44, "queryRootNode offset mismatch");
static_assert(offsetof(VolFxSpatialQuery, listACount) == 56, "listACount offset mismatch");
static_assert(offsetof(VolFxSpatialQuery, listBCount) == 80, "listBCount offset mismatch");

struct VolFxFrameParams {
    VolFxSpatialQuery* spatialQuery;    // +0x00
    float frameTime;                    // +0x08
    uint32_t basisSeed;                 // +0x0C
    uint8_t hasOverridePlane;           // +0x10 (16)
    uint8_t hasReflectionMode;          // +0x11 (17)
    uint16_t pad12;
    float overrideTintW;                // +0x14 (20)
    VolFxVec4 overrideTint;             // +0x18 (24)
    float planeX;                       // +0x28 (40)
    float planeY;                       // +0x2C (44)
    float planeZ;                       // +0x30 (48)
    float tintOverrideR;                // +0x34 (52)
    float tintOverrideG;                // +0x38 (56)
    float tintOverrideB;                // +0x3C (60)
    VolFxVec3 originPos;                // +0x40 (64)
    VolFxVec3 refPos;                   // +0x4C (76)
    VolFxVec3 localOffset;              // +0x58 (88)
    VolFxVec4 localBasisX;              // +0x64 (100)
    VolFxVec4 localBasisY;              // +0x74 (116)
    VolFxVec4 localBasisZ;              // +0x84 (132)
    uint8_t pad94[16];
    VolFxVec3 auxPos;                   // +0xA4 (164)
    uint8_t padB0[52];
    VolFxVec4 camBasisX;                // +0xE4 (228)
    VolFxVec4 camBasisY;                // +0xF4 (244)
    VolFxVec4 camBasisZ;                // +0x104 (260)
};
static_assert(offsetof(VolFxFrameParams, hasReflectionMode) == 17, "hasReflectionMode offset mismatch");
static_assert(offsetof(VolFxFrameParams, localBasisX) == 100, "localBasisX offset mismatch");
static_assert(offsetof(VolFxFrameParams, camBasisX) == 228, "camBasisX offset mismatch");

struct VolFxUniformBuffer {
    float scaledCenter[3];          // +0x000
    float halfRadius;               // +0x00C
    float toggleFlag20;             // +0x010 (16)
    float toggleRadial;             // +0x014 (20)
    float toggleFlag40;             // +0x018 (24)
    float toggleFlag01;             // +0x01C (28)
    VolFxVec3 scaledVelocity;       // +0x020 (32)
    float toggleFlag800000;         // +0x02C (44)
    float velParam500;              // +0x030 (48)
    float velScale512;              // +0x034 (52)
    float velParam504;              // +0x038 (56)
    uint32_t pad3C;
    uint32_t param740[2];           // +0x040 (64)
    uint32_t param748[2];           // +0x048 (72)
    VolFxVec3 driftA;               // +0x050 (80)
    float param676;                 // +0x05C (92)
    VolFxVec3 driftB;               // +0x060 (96)
    float layerCountF;              // +0x06C (108)
    VolFxVec4 tintColor;            // +0x070 (112)
    float radialXY[2];              // +0x080 (128)
    float param712;                 // +0x088 (136)
    float scaledTime;               // +0x08C (140)
    uint32_t pad90[3];
    float param672;                 // +0x09C (156)
    uint32_t padA0[5];
    float param620;                 // +0x0B4 (180)
    float clampMin;                 // +0x0B8 (184)
    float clampMax;                 // +0x0BC (188)
    uint32_t padC0[3];
    float param624;                 // +0x0CC (204)
    uint32_t padD0[3];
    float toggleFlag08;             // +0x0DC (220)
    uint32_t padE0[3];
    float param840OrFlag;           // +0x0EC (236)
    float gridDimXF;                // +0x0F0 (240)
    float gridDimYF;                // +0x0F4 (244)
    float param836;                 // +0x0F8 (248)
    float param04;                  // +0x0FC (252)
    uint32_t pad100[18];
    float param652;                 // +0x148 (328)
    float scaledPlaneX;             // +0x14C (332)
    uint32_t param724[2];           // +0x150 (336)
    float scaledPlaneY;             // +0x158 (344)
    float scaledPlaneZ;             // +0x15C (348)
    float param756;                 // +0x160 (352)
    float param760;                 // +0x164 (356)
    float toggleFlag100;            // +0x168 (360)
    uint32_t flagBit10Mode;         // +0x16C (364)
    float depthRange;               // +0x170 (368)
    float depthCenterRatio;         // +0x174 (372)
    float depthHalfRatio;           // +0x178 (376)
    float depthFalloffRatio;        // +0x17C (380)
    float toggleFlag800;            // +0x180 (384)
    uint32_t extraCount;            // +0x184 (388)
    float param784;                 // +0x188 (392)
    float param788;                 // +0x18C (396)
    float param792;                 // +0x190 (400)
    float toggleFlag2000;           // +0x194 (404)
    uint32_t spatialCountB;         // +0x198 (408)
    uint32_t spatialCountA;         // +0x19C (412)
    VolFxVec3 spatialCenter;        // +0x1A0 (416)
    float param796;                 // +0x1AC (428)
    VolFxVec4 spatialItems[12];     // +0x1B0 (432 = 27 * 16)
};
static_assert(offsetof(VolFxUniformBuffer, toggleFlag20) == 16, "toggleFlag20 offset mismatch");
static_assert(offsetof(VolFxUniformBuffer, tintColor) == 112, "tintColor offset mismatch");
static_assert(offsetof(VolFxUniformBuffer, toggleFlag08) == 220, "toggleFlag08 offset mismatch");
static_assert(offsetof(VolFxUniformBuffer, flagBit10Mode) == 364, "flagBit10Mode offset mismatch");
static_assert(offsetof(VolFxUniformBuffer, spatialCountB) == 408, "spatialCountB offset mismatch");
static_assert(offsetof(VolFxUniformBuffer, spatialItems) == 432, "spatialItems offset mismatch");

struct VolFxBuildEnv {
    VolFxVec4 defaultReflectionTint; // xmmword_1428327E0

    void (*ComputeAnchorPosition)(
        VolFxSource* src,
        VolFxVec3* outPos,
        const VolFxVec3* originPos,
        const VolFxVec3* refPos,
        const VolFxVec3* auxPos,
        const VolFxVec3* localOff,
        uint32_t seed,
        VolFxSpatialQuery* spatialQuery,
        uint8_t mode);
    void (*QuerySpatialAabb)(VolFxSpatialQuery* query, uint32_t rootNode, const float aabbMinMax[6]);
};

void RenderRibbonOrVolumetricBuildUniforms(
    VolFxSource* src,
    VolFxUniformBuffer* outUniforms,
    const VolFxFrameParams* frame,
    const float velocity[3],
    float deltaTime,
    const VolFxBuildEnv* env);

} // namespace wow
