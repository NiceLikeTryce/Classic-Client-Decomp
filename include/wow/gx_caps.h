#pragma once
// WoW Classic Graphics Device Capabilities logging (WowClassic.exe 1.14.2, Tier 1/2 Render).
// Covers GxCaps::LogCapabilities (0x140472F30, 5,949B) and AMD info lambda (0x140472DA0, 392B).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct GxLogger;

struct GxDeviceCaps {
    u8 api;                                 // +0x000
    u8 supported;                           // +0x001
    u16 vendorId;                           // +0x002 (0x1002 AMD, 0x10DE NVIDIA, 0x8086 Intel)
    u16 deviceId;                           // +0x004
    u8 pad_006[0x12];                       // +0x006
    u32 amdNumCUs;                          // +0x018
    u8 pad_01C[0x24];                       // +0x01C
    u8 amdFamily;                           // +0x040
    u8 pad_041[3];                          // +0x041
    u32 amdNumWGPs;                         // +0x044
    u32 amdNumROPs;                         // +0x048
    u32 amdCoreClock;                       // +0x04C
    u32 amdMemoryClock;                     // +0x050
    u32 amdMemoryBandwidth;                 // +0x054
    float amdTeraFlops;                     // +0x058
    u8 pad_05C[0x0C];                       // +0x05C
    const char* amdDriverVersion;           // +0x068
    const char* amdRadeonSoftwareVersion;   // +0x070
    u8 intelFamily;                         // +0x078
    u8 pad_079[3];                          // +0x079
    u32 intelMaxGpuFreq;                    // +0x07C
    u32 intelMinGpuFreq;                    // +0x080
    u32 intelEuCount;                       // +0x084
    u32 intelPackageTDP;                    // +0x088
    u32 intelMaxFillRate;                   // +0x08C
    u8 nvidiaFamily;                        // +0x090
    u8 pad_091[3];                          // +0x091
    u32 nvidiaDriverVersion;                // +0x094 (major * 100 + minor)
    u32 nvidiaRayTracingCores;              // +0x098
    u32 nvidiaTensorCores;                  // +0x09C
    u8 pad_0A0[4];                          // +0x0A0
    u8 consoleVendor;                       // +0x0A4 (1=PlayStation/AMD, 3=Xbox/AMD)
    u8 consoleType;                         // +0x0A5
    u8 pad_0A6[2];                          // +0x0A6
    u32 xboxEsram : 1;                      // +0x0A8
    u32 xboxFlagsPad : 31;
    u32 windowsVersion;                     // +0x0AC
    u32 windowsBuildNumber;                 // +0x0B0
    u8 pad_0B4[8];                          // +0x0B4
    u32 dxFeatureLevel;                     // +0x0BC
    u32 typedUavLoadAdditionalFormats : 1;  // +0x0C0
    u32 dxFlagsPad : 31;
    u8 glesVersion;                         // +0x0C4
    u8 mtlVersion;                          // +0x0C5
    u8 pad_0C6[0x0E];                       // +0x0C6
    u8 vkVersion;                           // +0x0D4
    u8 preferredShaderModel;                // +0x0D5
    u8 supportedShaderModels[0x31];         // +0x0D6..0x106
    u8 pad_107[9];                          // +0x107
    u64 supportedQueriesMask;               // +0x110
    u32 maxBufferSize;                      // +0x118
    u32 max1dTextureSize;                   // +0x11C
    u32 max2dTextureSize;                   // +0x120
    u32 maxCubeTextureSize;                 // +0x124
    u32 max3dTextureSize;                   // +0x128
    u32 maxArrayLayers;                     // +0x12C
    u32 maxCommandBufferPageSize;           // +0x130
    u32 pad_134;                            // +0x134
    u32 maxConstantBufferRange;             // +0x138
    u32 maxTypedBufferRange;                // +0x13C
    u32 maxStructuredBufferRange;           // +0x140
    u32 drawIndirectArgsAlign;              // +0x144
    u32 dispatchIndirectArgsAlign;          // +0x148
    u32 constantBufferOffsetAlign;          // +0x14C
    u32 constantBufferViewSizeAlign;        // +0x150
    u32 typedBufferOffsetAlign;             // +0x154
    u32 structuredBufferOffsetAlign;        // +0x158
    u32 bufferTextureCopyRowPitchAlign;     // +0x15C
    u32 bufferTextureCopyOffsetAlign;       // +0x160
    u8 pad_164[0x28];                       // +0x164
    u32 maxAnisotropy;                      // +0x18C
    u32 maxColorAttachments;                // +0x190
    u32 maxVertexShaderAttributes;          // +0x194
    u32 minWaveLaneCount;                   // +0x198
    u32 maxWaveLaneCount;                   // +0x19C
    u32 maxTraceRecursionDepth;             // +0x1A0
    u32 maxViewportWidth;                   // +0x1A4
    u32 maxViewportHeight;                  // +0x1A8
    float minViewportBounds;                // +0x1AC
    float maxViewportBounds;                // +0x1B0
    float minLodBias;                       // +0x1B4
    float maxLodBias;                       // +0x1B8
    float maxLodSnap;                       // +0x1BC
    u8 shaderRWTier;                        // +0x1C0
    u8 pad_1C1;                             // +0x1C1
    u8 resourceBindingTier;                 // +0x1C2
    u8 resourceHeapTier;                    // +0x1C3
    u8 raytracingTier;                      // +0x1C4
    u8 variableRateShadingTier;             // +0x1C5
    u8 meshShaderTier;                      // +0x1C6
    u8 synchronizationTier;                 // +0x1C7
    u8 bundleCmdListTier;                   // +0x1C8
    u8 pad_1C9[3];                          // +0x1C9

    u32 minMaxFilterOps : 1;                // +0x1CC bit 0
    u32 mirrorOnce : 1;                     // bit 1
    u32 borderColor : 1;                    // bit 2
    u32 minLod : 1;                         // bit 3
    u32 maxLod : 1;                         // bit 4
    u32 fractionalMinLod : 1;               // bit 5
    u32 lodBias : 1;                        // bit 6
    u32 multiMipRWTextureView : 1;          // bit 7
    u32 dualSrcBlend : 1;                   // bit 8
    u32 separateAlphaBlend : 1;             // bit 9
    u32 alphaToCoverage : 1;                // bit 10
    u32 independentBlend : 1;               // bit 11
    u32 wireframe : 1;                      // bit 12
    u32 depthBiasClamp : 1;                 // bit 13
    u32 depthClamp : 1;                     // bit 14
    u32 depthBoundsTest : 1;                // bit 15
    u32 reserved_16 : 1;                    // bit 16
    u32 geometryShader : 1;                 // bit 17
    u32 tessellationShader : 1;             // bit 18
    u32 computeShader : 1;                  // bit 19
    u32 tileShader : 1;                     // bit 20
    u32 reserved_21 : 1;                    // bit 21
    u32 programmableSamplePositions : 1;    // bit 22
    u32 instancing : 1;                     // bit 23
    u32 baseVertex : 1;                     // bit 24
    u32 baseInstance : 1;                   // bit 25
    u32 drawIndirect : 1;                   // bit 26
    u32 drawIndirectBaseInstance : 1;       // bit 27
    u32 drawIndirectCountBuffer : 1;        // bit 28
    u32 deviceLocalConstantBufferOffsets : 1; // bit 29
    u32 deviceLocalQueries : 1;             // bit 30
    u32 overlappingOcclusionQueries : 1;    // bit 31

    u32 reserved_32 : 1;                    // +0x1D0 bit 0
    u32 rasterOrderViews : 1;               // bit 1
    u32 exclusiveFullscreen : 1;            // bit 2
    u32 uma : 1;                            // bit 3
    u32 streamOut : 1;                      // bit 4
    u32 barycentrics : 1;                   // bit 5
    u32 placedUploads : 1;                  // bit 6
    u32 reserved_39 : 2;                    // bits 7..8
    u32 waveOps : 1;                        // bit 9
    u32 clockCalibration : 1;               // bit 10
    u32 schedulableSwapChain : 1;           // bit 11
    u32 reserved_44 : 20;
};

static_assert(offsetof(GxDeviceCaps, amdNumCUs) == 0x18, "GxDeviceCaps::amdNumCUs");
static_assert(offsetof(GxDeviceCaps, amdFamily) == 0x40, "GxDeviceCaps::amdFamily");
static_assert(offsetof(GxDeviceCaps, amdTeraFlops) == 0x58, "GxDeviceCaps::amdTeraFlops");
static_assert(offsetof(GxDeviceCaps, amdDriverVersion) == 0x68, "GxDeviceCaps::amdDriverVersion");
static_assert(offsetof(GxDeviceCaps, intelFamily) == 0x78, "GxDeviceCaps::intelFamily");
static_assert(offsetof(GxDeviceCaps, nvidiaFamily) == 0x90, "GxDeviceCaps::nvidiaFamily");
static_assert(offsetof(GxDeviceCaps, consoleVendor) == 0xA4, "GxDeviceCaps::consoleVendor");
static_assert(offsetof(GxDeviceCaps, windowsVersion) == 0xAC, "GxDeviceCaps::windowsVersion");
static_assert(offsetof(GxDeviceCaps, dxFeatureLevel) == 0xBC, "GxDeviceCaps::dxFeatureLevel");
static_assert(offsetof(GxDeviceCaps, glesVersion) == 0xC4, "GxDeviceCaps::glesVersion");
static_assert(offsetof(GxDeviceCaps, vkVersion) == 0xD4, "GxDeviceCaps::vkVersion");
static_assert(offsetof(GxDeviceCaps, supportedQueriesMask) == 0x110, "GxDeviceCaps::supportedQueriesMask");
static_assert(offsetof(GxDeviceCaps, maxBufferSize) == 0x118, "GxDeviceCaps::maxBufferSize");
static_assert(offsetof(GxDeviceCaps, maxAnisotropy) == 0x18C, "GxDeviceCaps::maxAnisotropy");
static_assert(offsetof(GxDeviceCaps, minViewportBounds) == 0x1AC, "GxDeviceCaps::minViewportBounds");
static_assert(offsetof(GxDeviceCaps, shaderRWTier) == 0x1C0, "GxDeviceCaps::shaderRWTier");
static_assert(offsetof(GxDeviceCaps, bundleCmdListTier) == 0x1C8, "GxDeviceCaps::bundleCmdListTier");
static_assert(sizeof(GxDeviceCaps) == 0x1D8, "GxDeviceCaps size");

void gx_log_capabilities_140472F30(GxLogger* logger, const GxDeviceCaps* caps);

} // namespace wow
