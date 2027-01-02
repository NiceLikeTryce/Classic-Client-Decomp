// Engine/Source/Gx/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x14040D020 (2,170B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct GxLargeStr {
    u8 opaque[24];
};

struct GxShaderBlob {
    u32 pad00;
    u32 bytecodeSize; // +0x04
    u64 pad08;
    u8 bytecode[1];   // +0x10
};

struct GxShaderDesc {
    u8 hasDebug;      // +0x00
    u8 stage;         // +0x01 (0=VS, 3=GS, 6=PS)
    u8 pad02[2];
    u32 hasGeometry;  // +0x04
    const void* code; // +0x08
    u32 codeSize;     // +0x10
    u32 pad14;
    u64 aux0;         // +0x18
    u32 aux1;         // +0x20
    u32 pad24;
    u64 aux2;         // +0x28
};

struct GxPrismPsoRequest {
    u8 pad00[0x08];
    i32 refState;     // +0x08
    u32 pad0C;
    void* cachedPso;  // +0x10
    u8 pad18[0x38];
    u16 vsFlags;      // +0x50
    u16 gsFlags;      // +0x52
    u16 psFlags;      // +0x54
    u8 pad56[0x1A];
    u32 vsId;         // +0x70
    u32 gsId;         // +0x74
    u32 psId;         // +0x78
};

struct GxPrismPsoBundle {
    GxPrismPsoRequest* req; // +0x00
    void* vsShader;         // +0x08
    void* psShader;         // +0x10
    void* gsShader;         // +0x18
};

struct GxPrismDevice {
    u8 pad00[0x09];
    u8 shadersEnabled; // +0x09
    u8 pad0A[0x446];
    void* shaderPool;  // +0x450
    u8 pad458[0x380];
    u8 debugShaders;   // +0x7D8
    u8 pad7D9[0x2ADF];
    u8 psoCache[0x10]; // +0x32B8
};

} // namespace wow

extern "C" {
void* w57a_AllocTagged(wow::u64 sz, wow::u32 tag, const char* file, wow::u32 hash, wow::i32 line, wow::u64 flags); // 0x14020BCA0
void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
void w57a_SMemFree(void* ptr, const char* file, wow::i32 line); // 0x14020BD90
void* gx_alloc_get_1403e3530(); // 0x1403E4130
void w53a_GxLogError(const char* fmt, ...); // 0x1403ED790
const wow::GxShaderBlob* w53a_LoadShaderBlob(wow::u32 id, wow::u16 flags, wow::GxLargeStr* outBuf); // 0x1403EE720
void prism_build_pso_key_14040f9b0(wow::GxPrismDevice* dev, void* keyOut, const void* flags, void* vs, void* ps, void* gs, void* zero); // 0x14040F9B0
void prism_release_pso_14044b590(void* cache, void* pso); // 0x14044B590
wow::u8* w53a_Dx12CreateShader(void* dev, wow::u8* outErr, const wow::GxShaderDesc* desc, void** outShader, void* cb); // 0x140485940
void w53a_GxReleaseShader(void* pool, void* shader); // 0x140487CB0
wow::u8* prism_register_pso_1404849c0(void* pool, void* outErr, void* key, const void* cb, wow::GxPrismPsoBundle* bundle); // 0x1404849C0
}

namespace wow {

static u32 prism_fnv1a(const char* s) {
    u32 h = 0x811C9DC5U;
    u32 c = 'D';
    for (;;) {
        h = (c ^ h) * 0x01000193U;
        c = static_cast<unsigned char>(*s++);
        if (c == 0) break;
    }
    return h;
}

static void* prism_compile_stage(GxPrismDevice* dev, u32 shaderId, u16 shaderFlags, u8 stage, bool hasGeom, i32 lineTag) {
    auto* blobBuf = static_cast<GxLargeStr*>(
        w57a_AllocTagged(0x18, 0x0D, "GxDevicePrism.cpp", prism_fnv1a("GxDevicePrism.cpp"), lineTag, 0));
    const GxShaderBlob* blob = w53a_LoadShaderBlob(shaderId, shaderFlags, blobBuf);
    if (!dev->shadersEnabled) {
        w57a_SMemFree(blobBuf, "GxDevicePrism.cpp", -6);
        return nullptr;
    }
    if (!blob || blob->bytecodeSize == 0) {
        w53a_GxLogError("shader blob empty for id=%u", shaderId);
        return nullptr;
    }
    GxShaderDesc desc = {};
    desc.hasDebug = dev->debugShaders;
    desc.stage = stage;
    desc.hasGeometry = hasGeom ? 1U : 0U;
    desc.code = blob->bytecode;
    desc.codeSize = blob->bytecodeSize;

    u8 errFlag = 0;
    void* shader = nullptr;
    u8* rc = w53a_Dx12CreateShader(dev->shaderPool, &errFlag, &desc, &shader, blobBuf);
    if (rc && *rc != 0) {
        w53a_GxLogError("failed to create shader id=%u", shaderId);
        dev->shadersEnabled = 0;
    }
    return shader;
}

static void prism_release_shader_opt(void* pool, void* shader) {
    if (shader) w53a_GxReleaseShader(pool, shader);
}

// 0x14040D020 (2170B) - Load/compile VS/PS/GS shaders and register Prism PSO bundle
void GxPrismCreatePsoBundle(GxPrismDevice* dev, GxPrismPsoRequest* req) {
    static void* sShaderPool = nullptr;
    static GxPrismDevice* sGlobalDev = nullptr;

    const bool hasGeom = (req->gsId != 0);
    void* vs = prism_compile_stage(dev, req->vsId, req->vsFlags, 0, hasGeom, 0xB5C);
    void* ps = prism_compile_stage(dev, req->psId, req->psFlags, 6, hasGeom, 0xB5D);
    void* gs = hasGeom ? prism_compile_stage(dev, req->gsId, req->gsFlags, 3, hasGeom, 0xB69) : nullptr;

    if (!vs || !ps || (hasGeom && !gs)) {
        w53a_GxLogError("PSO missing shaders vs=%u ps=%u", req->vsId, req->psId);
        if (hasGeom && !gs) w53a_GxLogError("PSO missing geometry shader gs=%u", req->gsId);
        if (sGlobalDev) sGlobalDev->shadersEnabled = 0;

        i32 prev = 2;
        auto* statePtr = reinterpret_cast<volatile i32*>(&req->refState);
        prev = *statePtr;
        *statePtr = 2;
        if (prev == 3 && *statePtr != 0) {
            if (req->cachedPso) prism_release_pso_14044b590(dev->psoCache, req->cachedPso);
            req->cachedPso = nullptr;
            void* alloc = gx_alloc_get_1403e3530();
            using FreeFn = void(*)(void*, void*);
            const auto* avt = *static_cast<FreeFn* const*>(alloc);
            avt[6](alloc, req);
        }
        prism_release_shader_opt(sShaderPool, gs);
        prism_release_shader_opt(sShaderPool, ps);
        prism_release_shader_opt(sShaderPool, vs);
        return;
    }

    u8 psoKey[0x150] = {};
    prism_build_pso_key_14040f9b0(dev, psoKey, &req->vsFlags, vs, ps, gs, nullptr);

    auto* bundle = static_cast<GxPrismPsoBundle*>(
        w57a_AllocTagged(sizeof(GxPrismPsoBundle), 0x0D, "GxDevicePrism.cpp", prism_fnv1a("GxDevicePrism.cpp"), 0xB8A, 0));
    bundle->req = req;
    bundle->vsShader = vs;
    bundle->psShader = ps;
    bundle->gsShader = gs;

    u8 regErr = 0;
    u8* rc = prism_register_pso_1404849c0(dev->shaderPool, &regErr, psoKey, nullptr, bundle);
    if (rc && *rc != 0) {
        prism_release_shader_opt(sShaderPool, bundle->gsShader);
        prism_release_shader_opt(sShaderPool, bundle->psShader);
        prism_release_shader_opt(sShaderPool, bundle->vsShader);
        blz_free_sized_14020a260(bundle, sizeof(GxPrismPsoBundle));
        w53a_GxLogError("PSO register failed vs=%u ps=%u", req->vsId, req->psId);
        if (sGlobalDev) sGlobalDev->shadersEnabled = 0;
    }
}

} // namespace wow
