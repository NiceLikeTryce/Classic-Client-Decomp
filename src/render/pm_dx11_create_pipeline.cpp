#include "wow/pm_dx11_create_pipeline.h"

#include <cstring>

namespace wow {

extern "C" {
void pm_dx11_format_hresult(uint64_t* outCode, uint32_t hresult);
void pm_dx11_report_error(PmDx11Device* device, PmDx11Status* status, int32_t severity,
                          const char* funcName, uint64_t errCode, const char* message);
void pm_dx11_pipeline_guard_cleanup(PmDx11PipelineGuard* guard);

extern const uint32_t g_pmDx11FormatTable[];
extern const uint32_t g_pmDx11BlendTable[];
extern const uint32_t g_pmDx11BlendOpTable[];
extern const uint32_t g_pmDx11CullModeTable[];
extern const uint32_t g_pmDx11ComparisonTable[];
extern const uint32_t g_pmDx11StencilOpTable[];
extern const uint32_t g_pmDx11TopologyTable[];
}

namespace {

constexpr int32_t kDxgiErrorDeviceRemoved = static_cast<int32_t>(0x887A0005u);
constexpr const char* kPmDx11FnName = "pm_dx11::Device::CreateRenderPipeline";

void ReportDx11Failure(PmDx11Device* device, PmDx11Status* status, int32_t hr, const char* message) {
    if (hr == kDxgiErrorDeviceRemoved) {
        hr = device->d3dDevice->vtable->GetDeviceRemovedReason(device->d3dDevice);
    }
    uint64_t errCode = 0;
    pm_dx11_format_hresult(&errCode, static_cast<uint32_t>(hr));
    pm_dx11_report_error(device, status, 2, kPmDx11FnName, errCode, message);
}

PmDx11ComObject* RetainShaderCom(PmDx11ShaderObject* shaderObj) {
    if (shaderObj == nullptr) {
        return nullptr;
    }
    PmDx11ComObject* com = shaderObj->comShader;
    if (com != nullptr) {
        com->vtable->AddRef(com);
    }
    return com;
}

} // namespace

PmDx11Status* PmDx11DeviceCreateRenderPipeline(PmDx11Device* device, PmDx11Status* outStatus,
                                              const PmDx11PipelineDesc* desc, PmDx11Pipeline** outPipeline) {
    PmDx11Pipeline* pipeline = static_cast<PmDx11Pipeline*>(
        device->allocator->vtable->Alloc(device->allocator, sizeof(PmDx11Pipeline), 8u));
    if (pipeline != nullptr) {
        std::memset(pipeline, 0, sizeof(PmDx11Pipeline));
    }

    PmDx11PipelineGuard guard;
    guard.device = device;
    guard.pipelineSlot = &pipeline;
    guard.active = 1;

    if (desc->vertexStreamCount != 0) {
        PmDx11InputElementDesc inputDescs[32];
        uint32_t elemCount = 0;
        for (uint32_t s = 0; s < desc->vertexStreamCount; ++s) {
            const PmDx11VertexBufferLayout* layout = desc->vertexStreams[s]->layout;
            for (uint32_t a = 0; a < layout->attrCount; ++a) {
                const PmDx11VertexAttribute& attr = layout->attrs[a];
                PmDx11InputElementDesc& dst = inputDescs[elemCount++];
                if (attr.semanticName != nullptr) {
                    dst.semanticName = attr.semanticName;
                    dst.semanticIndex = attr.semanticIndex;
                } else {
                    dst.semanticName = "Attr";
                    dst.semanticIndex = attr.fallbackIndex;
                }
                dst.format = g_pmDx11FormatTable[attr.formatId];
                dst.inputSlot = layout->inputSlot;
                dst.alignedByteOffset = attr.alignedByteOffset;
                const uint32_t perInst = (layout->perInstance != 0) ? 1u : 0u;
                dst.inputSlotClass = perInst;
                dst.instanceDataStepRate = perInst;
            }
        }

        const int32_t hr = device->d3dDevice->vtable->CreateInputLayout(
            device->d3dDevice, inputDescs, elemCount,
            desc->vertexShader->bytecode, desc->vertexShader->bytecodeSize,
            &pipeline->inputLayout);
        if (hr < 0) {
            ReportDx11Failure(device, outStatus, hr, "CreateInputLayout Failed");
            pm_dx11_pipeline_guard_cleanup(&guard);
            return outStatus;
        }
    }

    pipeline->vertexShader = RetainShaderCom(desc->vertexShader);
    pipeline->pixelShader = RetainShaderCom(desc->pixelShader);
    pipeline->domainShader = RetainShaderCom(desc->domainShader);
    pipeline->hullShader = RetainShaderCom(desc->hullShader);
    pipeline->geometryShader = RetainShaderCom(desc->geometryShader);

    if (desc->streamOutDeclCount != 0) {
        if (pipeline->geometryShader != nullptr) {
            pipeline->geometryShader->vtable->Release(pipeline->geometryShader);
            pipeline->geometryShader = nullptr;
        }

        PmDx11StreamOutEntry soDecls[64];
        const uint32_t declCount = desc->streamOutDeclCount;
        for (uint32_t i = 0; i < declCount; ++i) {
            const PmDx11StreamOutEntry& src = desc->streamOutEntries[i];
            soDecls[i].stream = src.stream;
            soDecls[i].semanticName = src.semanticName;
            soDecls[i].semanticIndex = src.semanticIndex;
            soDecls[i].startComponent = src.startComponent;
            soDecls[i].componentCount = src.componentCount;
            soDecls[i].outputSlot = src.outputSlot;
        }

        const int32_t hr = device->d3dDevice->vtable->CreateGeometryShaderWithStreamOutput(
            device->d3dDevice,
            desc->geometryShader->bytecode, desc->geometryShader->bytecodeSize,
            soDecls, declCount,
            desc->streamOutStrides, desc->streamOutStrideCount,
            desc->rasterizedStream, nullptr,
            &pipeline->geometryShader);
        if (hr < 0) {
            ReportDx11Failure(device, outStatus, hr, "CreateGeometryShaderWithStreamOutput Failed");
            pm_dx11_pipeline_guard_cleanup(&guard);
            return outStatus;
        }
    }

    PmDx11BlendDescNative blendDesc{};
    blendDesc.alphaToCoverageEnable = desc->alphaToCoverageEnable;
    blendDesc.independentBlendEnable = desc->independentBlendEnable;
    for (int rt = 0; rt < 8; ++rt) {
        const PmDx11RtBlendInput& src = desc->rtBlend[rt];
        PmDx11RtBlendDescNative& dst = blendDesc.renderTarget[rt];
        dst.blendEnable = src.blendEnable;
        dst.srcBlend = g_pmDx11BlendTable[src.srcBlend];
        dst.destBlend = g_pmDx11BlendTable[src.destBlend];
        dst.blendOp = g_pmDx11BlendOpTable[src.blendOp];
        dst.srcBlendAlpha = g_pmDx11BlendTable[src.srcBlendAlpha];
        dst.destBlendAlpha = g_pmDx11BlendTable[src.destBlendAlpha];
        dst.blendOpAlpha = g_pmDx11BlendOpTable[src.blendOpAlpha];
        dst.renderTargetWriteMask = src.writeMask;
    }

    int32_t hr = device->d3dDevice->vtable->CreateBlendState(
        device->d3dDevice, &blendDesc, &pipeline->blendState);
    if (hr < 0) {
        ReportDx11Failure(device, outStatus, hr, "CreateBlendState Failed");
        pm_dx11_pipeline_guard_cleanup(&guard);
        return outStatus;
    }

    PmDx11RasterizerDescNative rastDesc{};
    rastDesc.fillMode = 3u - (desc->wireframe != 0 ? 1u : 0u);
    rastDesc.cullMode = g_pmDx11CullModeTable[desc->cullMode];
    rastDesc.frontCounterClockwise = desc->frontCounterClockwise;
    rastDesc.depthBias = desc->depthBias;
    rastDesc.depthBiasClamp = desc->depthBiasClamp;
    rastDesc.slopeScaledDepthBias = desc->slopeScaledDepthBias;
    rastDesc.depthClipEnable = (desc->disableDepthClip == 0) ? 1 : 0;
    rastDesc.scissorEnable = 1;
    rastDesc.multisampleEnable = 0;
    rastDesc.antialiasedLineEnable = 0;

    hr = device->d3dDevice->vtable->CreateRasterizerState(
        device->d3dDevice, &rastDesc, &pipeline->rasterizerState);
    if (hr < 0) {
        ReportDx11Failure(device, outStatus, hr, "CreateRasterizerState Failed");
        pm_dx11_pipeline_guard_cleanup(&guard);
        return outStatus;
    }

    PmDx11DepthStencilDescNative dsDesc{};
    dsDesc.depthEnable = desc->depthEnable;
    dsDesc.depthWriteMask = (desc->depthWriteEnable != 0) ? 1u : 0u;
    dsDesc.depthFunc = g_pmDx11ComparisonTable[desc->depthFunc];
    dsDesc.stencilEnable = desc->stencilEnable;
    dsDesc.stencilReadMask = desc->stencilReadMask;
    dsDesc.stencilWriteMask = desc->stencilWriteMask;
    dsDesc.frontFace.stencilFailOp = g_pmDx11StencilOpTable[desc->frontStencilFailOp];
    dsDesc.frontFace.stencilDepthFailOp = g_pmDx11StencilOpTable[desc->frontStencilDepthFailOp];
    dsDesc.frontFace.stencilPassOp = g_pmDx11StencilOpTable[desc->frontStencilPassOp];
    dsDesc.frontFace.stencilFunc = g_pmDx11ComparisonTable[desc->frontStencilFunc];
    dsDesc.backFace.stencilFailOp = g_pmDx11StencilOpTable[desc->backStencilFailOp];
    dsDesc.backFace.stencilDepthFailOp = g_pmDx11StencilOpTable[desc->backStencilDepthFailOp];
    dsDesc.backFace.stencilPassOp = g_pmDx11StencilOpTable[desc->backStencilPassOp];
    dsDesc.backFace.stencilFunc = g_pmDx11ComparisonTable[desc->backStencilFunc];
    pipeline->stencilRef = desc->stencilRef;

    hr = device->d3dDevice->vtable->CreateDepthStencilState(
        device->d3dDevice, &dsDesc, &pipeline->depthStencilState);
    if (hr < 0) {
        ReportDx11Failure(device, outStatus, hr, "CreateDepthStencilState Failed");
        pm_dx11_pipeline_guard_cleanup(&guard);
        return outStatus;
    }

    if (desc->primitiveTopologyType == 5) {
        pipeline->primitiveTopology = desc->patchControlPoints + 32u;
    } else {
        pipeline->primitiveTopology = g_pmDx11TopologyTable[desc->primitiveTopologyType];
    }

    if (desc->vertexShader != nullptr) {
        pipeline->vsReflectionA = desc->vertexShader->reflectionA;
        pipeline->vsReflectionB = desc->vertexShader->reflectionB;
    }
    if (desc->pixelShader != nullptr) {
        pipeline->psReflectionExtra = desc->pixelShader->extraMetadata;
        pipeline->psReflectionA = desc->pixelShader->reflectionA;
        pipeline->psReflectionB = desc->pixelShader->reflectionB;
    }
    if (desc->hullShader != nullptr) {
        pipeline->hsReflectionA = desc->hullShader->reflectionA;
        pipeline->hsReflectionB = desc->hullShader->reflectionB;
    }
    if (desc->domainShader != nullptr) {
        pipeline->dsReflectionA = desc->domainShader->reflectionA;
        pipeline->dsReflectionB = desc->domainShader->reflectionB;
    }
    if (desc->geometryShader != nullptr) {
        pipeline->gsReflectionA = desc->geometryShader->reflectionA;
        pipeline->gsReflectionB = desc->geometryShader->reflectionB;
    }

    *outPipeline = pipeline;
    outStatus->code = 0;
    outStatus->detail = 0;
    guard.active = 0;
    pm_dx11_pipeline_guard_cleanup(&guard);
    return outStatus;
}

} // namespace wow
