// WoW Classic Graphics Device Capabilities logger (WowClassic.exe 1.14.2, Tier 1/2 Render).
// Rebuilds GxCaps::LogCapabilities (0x140472F30, 5,949B) and its AMD info lambda (0x140472DA0, 392B).
#include "wow/gx_caps.h"

namespace wow {

extern "C" {
    void        gx_logf_140474FD0(GxLogger* logger, u8 level, const char* category, const char* tag, u64 flags, const char* fmt, ...);
    const char* gx_api_to_string_1404D1780(u8 api);
    const char* gx_vendor_id_to_string_1404D16D0(char* buf, u64 buf_size, u16 vendor_id);
    const char* gx_amd_family_to_string_1404D1760(u8 family);
    const char* gx_intel_family_to_string_1404D1860(u8 family);
    const char* gx_nvidia_family_to_string_1404D18A0(u8 family);
    const char* gx_console_type_to_string_1404D17E0(u8 console_type);
    const char* gx_windows_version_to_string_1404D19C0(u32 win_ver);
    const char* gx_shader_model_to_string_1404D18E0(u8 shader_model);
}

struct GxCapsAmdLogClosure {
    GxLogger* logger;
    const GxDeviceCaps* caps;

    __declspec(noinline) void operator()() const {
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.family: %s", gx_amd_family_to_string_1404D1760(caps->amdFamily));
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.numCUs: %u", caps->amdNumCUs);
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.numWGPs: %u", caps->amdNumWGPs);
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.numROPs: %u", caps->amdNumROPs);
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.coreClock: %u MHz", caps->amdCoreClock);
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.memoryClock: %u MHz", caps->amdMemoryClock);
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.memoryBandwidth: %u MB/s", caps->amdMemoryBandwidth);
        gx_logf_140474FD0(logger, 0, nullptr, nullptr, 0, "amd.teraFlops: %g", static_cast<double>(caps->amdTeraFlops));
    }
};

void gx_log_capabilities_140472F30(GxLogger* logger, const GxDeviceCaps* caps) {
    GxCapsAmdLogClosure logAmd{logger, caps};

    gx_logf_140474FD0(logger, 0, 0, 0, 0, "api: %s", gx_api_to_string_1404D1780(caps->api));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "supported: %u", static_cast<u32>(caps->supported));

    if (caps->vendorId != 0) {
        char vendorBuf[256];
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "vendorId: %s",
            gx_vendor_id_to_string_1404D16D0(vendorBuf, sizeof(vendorBuf), caps->vendorId));
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "deviceId: 0x%04x", static_cast<u32>(caps->deviceId));

        switch (caps->vendorId) {
        case 0x1002u:
            logAmd();
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "amd.driverVersion: %s", caps->amdDriverVersion);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "amd.radeonSoftwareVersion: %s", caps->amdRadeonSoftwareVersion);
            break;
        case 0x10DEu:
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "nvidia.family: %s",
                gx_nvidia_family_to_string_1404D18A0(caps->nvidiaFamily));
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "nvidia.driverVersion: %u.%u",
                caps->nvidiaDriverVersion / 100u, caps->nvidiaDriverVersion % 100u);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "nvidia.rayTracingCores: %u", caps->nvidiaRayTracingCores);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "nvidia.tensorCores: %u", caps->nvidiaTensorCores);
            break;
        case 0x8086u:
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "intel.family: %s",
                gx_intel_family_to_string_1404D1860(caps->intelFamily));
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "intel.maxGpuFreq: %u MHz", caps->intelMaxGpuFreq);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "intel.minGpuFreq: %u MHz", caps->intelMinGpuFreq);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "intel.euCount: %u", caps->intelEuCount);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "intel.packageTDP: %u Watts", caps->intelPackageTDP);
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "intel.maxFillRate: %u GP/sec", caps->intelMaxFillRate);
            break;
        default:
            break;
        }
    }

    if (caps->consoleVendor != 0) {
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "consoleType: %s",
            gx_console_type_to_string_1404D17E0(caps->consoleType));
        if (caps->consoleVendor == 1) {
            logAmd();
        } else if (caps->consoleVendor == 3) {
            logAmd();
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "xbox.esram: %u", static_cast<u32>(caps->xboxEsram));
        }
    }

    gx_logf_140474FD0(logger, 0, 0, 0, 0, "windowsVersion: %s",
        gx_windows_version_to_string_1404D19C0(caps->windowsVersion));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "windowsBuildNumber: %u", caps->windowsBuildNumber);

    switch (caps->api) {
    case 2:
    case 3:
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "dxFeatureLevel: %u.%u",
            caps->dxFeatureLevel >> 12, (caps->dxFeatureLevel >> 8) & 0xFu);
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "typedUavLoadAdditionalFormats: %u",
            static_cast<u32>(caps->typedUavLoadAdditionalFormats));
        break;
    case 4:
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "glesVersion: %u", static_cast<u32>(caps->glesVersion));
        break;
    case 6:
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "mtlVersion: %u", static_cast<u32>(caps->mtlVersion));
        break;
    case 8:
        gx_logf_140474FD0(logger, 0, 0, 0, 0, "vkVersion: %u", static_cast<u32>(caps->vkVersion));
        break;
    default:
        break;
    }

    gx_logf_140474FD0(logger, 0, 0, 0, 0, "preferredShaderModel: %s",
        gx_shader_model_to_string_1404D18E0(caps->preferredShaderModel));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "supportedShaderModels:");
    for (u32 i = 0; i < 0x31u; ++i) {
        if (caps->supportedShaderModels[i]) {
            gx_logf_140474FD0(logger, 0, 0, 0, 0, "  %s",
                gx_shader_model_to_string_1404D18E0(static_cast<u8>(i)));
        }
    }

    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxBufferSize: %u", caps->maxBufferSize);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "max1dTextureSize: %u", caps->max1dTextureSize);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "max2dTextureSize: %u", caps->max2dTextureSize);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxCubeTextureSize: %u", caps->maxCubeTextureSize);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "max3dTextureSize: %u", caps->max3dTextureSize);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxArrayLayers: %u", caps->maxArrayLayers);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxCommandBufferPageSize: %u", caps->maxCommandBufferPageSize);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxConstantBufferRange: %u", caps->maxConstantBufferRange);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxTypedBufferRange: %u", caps->maxTypedBufferRange);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxStructuredBufferRange: %u", caps->maxStructuredBufferRange);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "drawIndirectArgsAlign: %u", caps->drawIndirectArgsAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "dispatchIndirectArgsAlign: %u", caps->dispatchIndirectArgsAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "constantBufferOffsetAlign: %u", caps->constantBufferOffsetAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "constantBufferViewSizeAlign: %u", caps->constantBufferViewSizeAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "typedBufferOffsetAlign: %u", caps->typedBufferOffsetAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "structuredBufferOffsetAlign: %u", caps->structuredBufferOffsetAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "bufferTextureCopyRowPitchAlign: %u", caps->bufferTextureCopyRowPitchAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "bufferTextureCopyOffsetAlign: %u", caps->bufferTextureCopyOffsetAlign);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxAnisotropy: %u", caps->maxAnisotropy);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxColorAttachments: %u", caps->maxColorAttachments);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxVertexShaderAttributes: %u", caps->maxVertexShaderAttributes);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "minWaveLaneCount: %u", caps->minWaveLaneCount);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxWaveLaneCount: %u", caps->maxWaveLaneCount);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxTraceRecursionDepth: %u", caps->maxTraceRecursionDepth);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxViewportExtent: %ux%u", caps->maxViewportWidth, caps->maxViewportHeight);
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "minViewportBounds: %g", static_cast<double>(caps->minViewportBounds));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxViewportBounds: %g", static_cast<double>(caps->maxViewportBounds));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "minLodBias: %g", static_cast<double>(caps->minLodBias));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxLodBias: %g", static_cast<double>(caps->maxLodBias));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxLodSnap: %g", static_cast<double>(caps->maxLodSnap));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "shaderRWTier: %u", static_cast<u32>(caps->shaderRWTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "resourceBindingTier: %u", static_cast<u32>(caps->resourceBindingTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "resourceHeapTier: %u", static_cast<u32>(caps->resourceHeapTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "raytracingTier: %u", static_cast<u32>(caps->raytracingTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "variableRateShadingTier: %u", static_cast<u32>(caps->variableRateShadingTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "meshShaderTier: %u", static_cast<u32>(caps->meshShaderTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "synchronizationTier: %u", static_cast<u32>(caps->synchronizationTier));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "bundleCmdListTier: %u", static_cast<u32>(caps->bundleCmdListTier));

    gx_logf_140474FD0(logger, 0, 0, 0, 0, "minMaxFilterOps: %u", static_cast<u32>(caps->minMaxFilterOps));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "mirrorOnce: %u", static_cast<u32>(caps->mirrorOnce));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "borderColor: %u", static_cast<u32>(caps->borderColor));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "minLod: %u", static_cast<u32>(caps->minLod));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "maxLod: %u", static_cast<u32>(caps->maxLod));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "fractionalMinLod: %u", static_cast<u32>(caps->fractionalMinLod));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "lodBias: %u", static_cast<u32>(caps->lodBias));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "multiMipRWTextureView: %u", static_cast<u32>(caps->multiMipRWTextureView));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "dualSrcBlend: %u", static_cast<u32>(caps->dualSrcBlend));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "separateAlphaBlend: %u", static_cast<u32>(caps->separateAlphaBlend));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "alphaToCoverage: %u", static_cast<u32>(caps->alphaToCoverage));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "independentBlend: %u", static_cast<u32>(caps->independentBlend));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "wireframe: %u", static_cast<u32>(caps->wireframe));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "depthBiasClamp: %u", static_cast<u32>(caps->depthBiasClamp));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "depthClamp: %u", static_cast<u32>(caps->depthClamp));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "depthBoundsTest: %u", static_cast<u32>(caps->depthBoundsTest));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "geometryShader: %u", static_cast<u32>(caps->geometryShader));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "tessellationShader: %u", static_cast<u32>(caps->tessellationShader));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "computeShader: %u", static_cast<u32>(caps->computeShader));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "tileShader: %u", static_cast<u32>(caps->tileShader));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "programmableSamplePositions: %u", static_cast<u32>(caps->programmableSamplePositions));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "instancing: %u", static_cast<u32>(caps->instancing));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "baseVertex: %u", static_cast<u32>(caps->baseVertex));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "baseInstance: %u", static_cast<u32>(caps->baseInstance));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "drawIndirect: %u", static_cast<u32>(caps->drawIndirect));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "drawIndirectBaseInstance: %u", static_cast<u32>(caps->drawIndirectBaseInstance));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "drawIndirectCountBuffer: %u", static_cast<u32>(caps->drawIndirectCountBuffer));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "deviceLocalConstantBufferOffsets: %u", static_cast<u32>(caps->deviceLocalConstantBufferOffsets));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "deviceLocalQueries: %u", static_cast<u32>(caps->deviceLocalQueries));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "overlappingOcclusionQueries: %u", static_cast<u32>(caps->overlappingOcclusionQueries));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "rasterOrderViews: %u", static_cast<u32>(caps->rasterOrderViews));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "exclusiveFullscreen: %u", static_cast<u32>(caps->exclusiveFullscreen));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "uma: %u", static_cast<u32>(caps->uma));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "streamOut: %u", static_cast<u32>(caps->streamOut));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "barycentrics: %u", static_cast<u32>(caps->barycentrics));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "placedUploads: %u", static_cast<u32>(caps->placedUploads));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "waveOps: %u", static_cast<u32>(caps->waveOps));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "clockCalibration: %u", static_cast<u32>(caps->clockCalibration));
    gx_logf_140474FD0(logger, 0, 0, 0, 0, "schedulableSwapChain: %u", static_cast<u32>(caps->schedulableSwapChain));

    gx_logf_140474FD0(logger, 0, 0, 0, 0, "supportedQueries:");
    if (caps->supportedQueriesMask & (1ull << 0))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  binaryOcclusion");
    if (caps->supportedQueriesMask & (1ull << 1))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  countingOcclusion");
    if (caps->supportedQueriesMask & (1ull << 2))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  timestamp");
    if (caps->supportedQueriesMask & (1ull << 3))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  inputAssemblerVerts");
    if (caps->supportedQueriesMask & (1ull << 4))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  inputAssemblerPrimitives");
    if (caps->supportedQueriesMask & (1ull << 5))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  vertexInvocations");
    if (caps->supportedQueriesMask & (1ull << 6))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  geometryInvocations");
    if (caps->supportedQueriesMask & (1ull << 7))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  geometryOutPrimitives");
    if (caps->supportedQueriesMask & (1ull << 8))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  clipInvocations");
    if (caps->supportedQueriesMask & (1ull << 9))  gx_logf_140474FD0(logger, 0, 0, 0, 0, "  clipOutputPrimitives");
    if (caps->supportedQueriesMask & (1ull << 10)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  fragmentInvocations");
    if (caps->supportedQueriesMask & (1ull << 11)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  patchInvocations");
    if (caps->supportedQueriesMask & (1ull << 12)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  patchOutputInvocations");
    if (caps->supportedQueriesMask & (1ull << 13)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  computeInvocations");
    if (caps->supportedQueriesMask & (1ull << 14)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  gpuCycles");
    if (caps->supportedQueriesMask & (1ull << 15)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  vertexCycles");
    if (caps->supportedQueriesMask & (1ull << 16)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  patchCycles");
    if (caps->supportedQueriesMask & (1ull << 17)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  patchOutputCycles");
    if (caps->supportedQueriesMask & (1ull << 18)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  fragmentCycles");
    if (caps->supportedQueriesMask & (1ull << 19)) gx_logf_140474FD0(logger, 0, 0, 0, 0, "  renderTargetWriteCycles");
}

} // namespace wow
