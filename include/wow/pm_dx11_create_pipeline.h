#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PmDx11ComVtable {
    uint64_t queryInterface;
    uint32_t (*AddRef)(void* self);
    uint32_t (*Release)(void* self);
};
static_assert(offsetof(PmDx11ComVtable, AddRef) == 8, "PmDx11ComVtable::AddRef");
static_assert(offsetof(PmDx11ComVtable, Release) == 16, "PmDx11ComVtable::Release");

struct PmDx11ComObject {
    const PmDx11ComVtable* vtable;
};

struct PmDx11AllocatorVtable {
    uint64_t pad0;
    uint64_t pad1;
    void* (*Alloc)(void* self, uint64_t size, uint64_t align);
};
static_assert(offsetof(PmDx11AllocatorVtable, Alloc) == 16, "PmDx11AllocatorVtable::Alloc");

struct PmDx11Allocator {
    const PmDx11AllocatorVtable* vtable;
};

struct PmDx11InputElementDesc {
    const char* semanticName;
    uint32_t semanticIndex;
    uint32_t format;
    uint32_t inputSlot;
    uint32_t alignedByteOffset;
    uint32_t inputSlotClass;
    uint32_t instanceDataStepRate;
};
static_assert(sizeof(PmDx11InputElementDesc) == 32, "PmDx11InputElementDesc size");

struct PmDx11StreamOutEntry {
    uint32_t stream;
    uint32_t pad04;
    const char* semanticName;
    uint32_t semanticIndex;
    uint8_t startComponent;
    uint8_t componentCount;
    uint8_t outputSlot;
    uint8_t pad17;
};
static_assert(sizeof(PmDx11StreamOutEntry) == 24, "PmDx11StreamOutEntry size");

struct PmDx11RtBlendDescNative {
    int32_t blendEnable;
    uint32_t srcBlend;
    uint32_t destBlend;
    uint32_t blendOp;
    uint32_t srcBlendAlpha;
    uint32_t destBlendAlpha;
    uint32_t blendOpAlpha;
    uint8_t renderTargetWriteMask;
    uint8_t pad1D[3];
};
static_assert(sizeof(PmDx11RtBlendDescNative) == 32, "PmDx11RtBlendDescNative size");

struct PmDx11BlendDescNative {
    int32_t alphaToCoverageEnable;
    int32_t independentBlendEnable;
    PmDx11RtBlendDescNative renderTarget[8];
};
static_assert(sizeof(PmDx11BlendDescNative) == 264, "PmDx11BlendDescNative size");

struct PmDx11RasterizerDescNative {
    uint32_t fillMode;
    uint32_t cullMode;
    int32_t frontCounterClockwise;
    int32_t depthBias;
    float depthBiasClamp;
    float slopeScaledDepthBias;
    int32_t depthClipEnable;
    int32_t scissorEnable;
    int32_t multisampleEnable;
    int32_t antialiasedLineEnable;
};
static_assert(sizeof(PmDx11RasterizerDescNative) == 40, "PmDx11RasterizerDescNative size");

struct PmDx11DepthStencilOpNative {
    uint32_t stencilFailOp;
    uint32_t stencilDepthFailOp;
    uint32_t stencilPassOp;
    uint32_t stencilFunc;
};
static_assert(sizeof(PmDx11DepthStencilOpNative) == 16, "PmDx11DepthStencilOpNative size");

struct PmDx11DepthStencilDescNative {
    int32_t depthEnable;
    uint32_t depthWriteMask;
    uint32_t depthFunc;
    int32_t stencilEnable;
    uint8_t stencilReadMask;
    uint8_t stencilWriteMask;
    uint16_t pad12;
    PmDx11DepthStencilOpNative frontFace;
    PmDx11DepthStencilOpNative backFace;
};
static_assert(sizeof(PmDx11DepthStencilDescNative) == 52, "PmDx11DepthStencilDescNative size");

struct PmDx11D3DDeviceVtable {
    uint64_t pad00[11];
    int32_t (*CreateInputLayout)(void* self, const PmDx11InputElementDesc* descs, uint32_t count,
                                 const void* bytecode, uint64_t bytecodeLen, void** outLayout);
    uint64_t pad0C[2];
    int32_t (*CreateGeometryShaderWithStreamOutput)(void* self, const void* bytecode, uint64_t bytecodeLen,
                                                    const PmDx11StreamOutEntry* decls, uint32_t declCount,
                                                    const uint32_t* strides, uint32_t strideCount,
                                                    uint32_t rasterizedStream, void* classLinkage,
                                                    PmDx11ComObject** outShader);
    uint64_t pad0F[5];
    int32_t (*CreateBlendState)(void* self, const PmDx11BlendDescNative* desc, void** outState);
    int32_t (*CreateDepthStencilState)(void* self, const PmDx11DepthStencilDescNative* desc, void** outState);
    int32_t (*CreateRasterizerState)(void* self, const PmDx11RasterizerDescNative* desc, void** outState);
    uint64_t pad17[16];
    int32_t (*GetDeviceRemovedReason)(void* self);
};
static_assert(offsetof(PmDx11D3DDeviceVtable, CreateInputLayout) == 88, "CreateInputLayout");
static_assert(offsetof(PmDx11D3DDeviceVtable, CreateGeometryShaderWithStreamOutput) == 112, "CreateGSWithSO");
static_assert(offsetof(PmDx11D3DDeviceVtable, CreateBlendState) == 160, "CreateBlendState");
static_assert(offsetof(PmDx11D3DDeviceVtable, CreateDepthStencilState) == 168, "CreateDepthStencilState");
static_assert(offsetof(PmDx11D3DDeviceVtable, CreateRasterizerState) == 176, "CreateRasterizerState");
static_assert(offsetof(PmDx11D3DDeviceVtable, GetDeviceRemovedReason) == 312, "GetDeviceRemovedReason");

struct PmDx11D3DDevice {
    const PmDx11D3DDeviceVtable* vtable;
};

struct PmDx11Device {
    uint8_t pad00[16];
    PmDx11Allocator* allocator;
    uint8_t pad18[64];
    PmDx11D3DDevice* d3dDevice;
};
static_assert(offsetof(PmDx11Device, allocator) == 16, "PmDx11Device::allocator");
static_assert(offsetof(PmDx11Device, d3dDevice) == 88, "PmDx11Device::d3dDevice");

struct PmDx11Status {
    uint16_t code;
    uint16_t pad02;
    uint32_t detail;
};
static_assert(sizeof(PmDx11Status) == 8, "PmDx11Status size");

struct PmDx11VertexAttribute {
    uint32_t fallbackIndex;
    uint8_t formatId;
    uint8_t pad05[3];
    uint32_t alignedByteOffset;
    uint32_t pad0C;
    const char* semanticName;
    uint32_t semanticIndex;
    uint32_t pad1C;
};
static_assert(sizeof(PmDx11VertexAttribute) == 32, "PmDx11VertexAttribute size");

struct PmDx11VertexBufferLayout {
    uint32_t inputSlot;
    uint32_t pad04;
    uint8_t perInstance;
    uint8_t pad09[3];
    uint32_t attrCount;
    const PmDx11VertexAttribute* attrs;
};
static_assert(offsetof(PmDx11VertexBufferLayout, perInstance) == 8, "PmDx11VertexBufferLayout::perInstance");
static_assert(offsetof(PmDx11VertexBufferLayout, attrCount) == 12, "PmDx11VertexBufferLayout::attrCount");
static_assert(offsetof(PmDx11VertexBufferLayout, attrs) == 16, "PmDx11VertexBufferLayout::attrs");

struct PmDx11VertexStreamBinding {
    const PmDx11VertexBufferLayout* layout;
};

struct PmDx11ShaderObject {
    PmDx11ComObject* comShader;
    uint64_t extraMetadata;
    uint64_t reflectionA;
    uint64_t reflectionB;
    const void* bytecode;
    uint32_t bytecodeSize;
    uint32_t pad2C;
};
static_assert(offsetof(PmDx11ShaderObject, reflectionA) == 16, "PmDx11ShaderObject::reflectionA");
static_assert(offsetof(PmDx11ShaderObject, bytecode) == 32, "PmDx11ShaderObject::bytecode");
static_assert(offsetof(PmDx11ShaderObject, bytecodeSize) == 40, "PmDx11ShaderObject::bytecodeSize");

struct PmDx11RtBlendInput {
    uint8_t blendEnable;
    uint8_t srcBlend;
    uint8_t destBlend;
    uint8_t blendOp;
    uint8_t srcBlendAlpha;
    uint8_t destBlendAlpha;
    uint8_t blendOpAlpha;
    uint8_t writeMask;
};
static_assert(sizeof(PmDx11RtBlendInput) == 8, "PmDx11RtBlendInput size");

struct PmDx11PipelineDesc {
    uint64_t pad00;
    uint8_t alphaToCoverageEnable;
    uint8_t independentBlendEnable;
    PmDx11RtBlendInput rtBlend[8];
    uint8_t pad4A[2];
    uint8_t wireframe;
    uint8_t cullMode;
    uint8_t frontCounterClockwise;
    uint8_t pad4F;
    int32_t depthBias;
    float slopeScaledDepthBias;
    float depthBiasClamp;
    uint8_t disableDepthClip;
    uint8_t pad5D[3];
    uint8_t depthEnable;
    uint8_t depthWriteEnable;
    uint8_t depthFunc;
    uint8_t stencilRef;
    uint8_t stencilEnable;
    uint8_t stencilReadMask;
    uint8_t stencilWriteMask;
    uint8_t frontStencilFunc;
    uint8_t frontStencilFailOp;
    uint8_t frontStencilDepthFailOp;
    uint8_t frontStencilPassOp;
    uint8_t backStencilFunc;
    uint8_t backStencilFailOp;
    uint8_t backStencilDepthFailOp;
    uint8_t backStencilPassOp;
    uint8_t pad6F[25];
    PmDx11ShaderObject* vertexShader;
    PmDx11ShaderObject* pixelShader;
    PmDx11ShaderObject* domainShader;
    PmDx11ShaderObject* hullShader;
    PmDx11ShaderObject* geometryShader;
    uint32_t vertexStreamCount;
    uint32_t padB4;
    PmDx11VertexStreamBinding* const* vertexStreams;
    uint8_t primitiveTopologyType;
    uint8_t padC1[3];
    uint32_t patchControlPoints;
    uint32_t streamOutDeclCount;
    uint32_t padCC;
    const PmDx11StreamOutEntry* streamOutEntries;
    uint32_t streamOutStrideCount;
    uint32_t padDC;
    const uint32_t* streamOutStrides;
    uint32_t rasterizedStream;
};
static_assert(offsetof(PmDx11PipelineDesc, rtBlend) == 10, "PmDx11PipelineDesc::rtBlend");
static_assert(offsetof(PmDx11PipelineDesc, wireframe) == 76, "PmDx11PipelineDesc::wireframe");
static_assert(offsetof(PmDx11PipelineDesc, depthEnable) == 96, "PmDx11PipelineDesc::depthEnable");
static_assert(offsetof(PmDx11PipelineDesc, vertexShader) == 136, "PmDx11PipelineDesc::vertexShader");
static_assert(offsetof(PmDx11PipelineDesc, vertexStreamCount) == 176, "PmDx11PipelineDesc::vertexStreamCount");
static_assert(offsetof(PmDx11PipelineDesc, primitiveTopologyType) == 192, "PmDx11PipelineDesc::primitiveTopologyType");
static_assert(offsetof(PmDx11PipelineDesc, streamOutDeclCount) == 200, "PmDx11PipelineDesc::streamOutDeclCount");
static_assert(offsetof(PmDx11PipelineDesc, rasterizedStream) == 232, "PmDx11PipelineDesc::rasterizedStream");

struct PmDx11Pipeline {
    void* inputLayout;
    PmDx11ComObject* vertexShader;
    PmDx11ComObject* pixelShader;
    PmDx11ComObject* domainShader;
    PmDx11ComObject* hullShader;
    PmDx11ComObject* geometryShader;
    void* depthStencilState;
    uint8_t stencilRef;
    uint8_t pad39[7];
    void* blendState;
    void* rasterizerState;
    uint32_t primitiveTopology;
    uint32_t pad54;
    uint64_t vsReflectionA;
    uint64_t vsReflectionB;
    uint64_t psReflectionA;
    uint64_t psReflectionExtra;
    uint64_t psReflectionB;
    uint64_t hsReflectionA;
    uint64_t hsReflectionB;
    uint64_t dsReflectionA;
    uint64_t dsReflectionB;
    uint64_t gsReflectionA;
    uint64_t gsReflectionB;
    uint64_t reservedB0;
};
static_assert(sizeof(PmDx11Pipeline) == 184, "PmDx11Pipeline size");
static_assert(offsetof(PmDx11Pipeline, blendState) == 64, "PmDx11Pipeline::blendState");
static_assert(offsetof(PmDx11Pipeline, primitiveTopology) == 80, "PmDx11Pipeline::primitiveTopology");

struct PmDx11PipelineGuard {
    PmDx11Device* device;
    PmDx11Pipeline** pipelineSlot;
    uint8_t active;
};

PmDx11Status* PmDx11DeviceCreateRenderPipeline(PmDx11Device* device, PmDx11Status* outStatus,
                                              const PmDx11PipelineDesc* desc, PmDx11Pipeline** outPipeline);

} // namespace wow
