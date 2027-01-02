// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x14040D8A0 (2,170B)

#include "wow/render.h"
#include <cstdint>
#include <intrin.h>

namespace wow {

static inline u32 fnv1a_prism_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct PrismShaderBlob {
    u32 pad00;
    u32 byteSize;   // +0x04
    u8 pad08[0x08];
    u8 data[1];     // +0x10
};

struct PrismPsoKey {
    u8 pad00[0x08];
    u32 refState;    // +0x08
    u32 pad0C;
    void* cachedPso; // +0x10
    u8 pad18[0x38];
    u16 vsKey;       // +0x50
    u16 gsKey;       // +0x52
    u16 psKey;       // +0x54
    u8 pad56[0x1A];
    u32 vsTag;       // +0x70
    u32 gsTag;       // +0x74
    u32 psTag;       // +0x78
};

struct PrismCompiledRecord {
    PrismPsoKey* key;  // +0x00
    void* vsObj;       // +0x08
    void* psObj;       // +0x10
    void* gsObj;       // +0x18
};

struct PrismDeviceState {
    u8 pad00[0x09];
    u8 shaderEnabled;      // +0x09
    u8 pad0A[0x446];
    void* prismDevice;     // +0x450
    u8 pad458[0x4B0];
    u8 debugFlag;          // +0x908
    u8 pad909[0x2C0F];
    u8 psoCache[0x10];     // +0x3518
};

struct PrismCompileDesc {
    u8 debugFlag;          // +0x00
    u8 stageType;          // +0x01
    u16 pad02;
    u32 hasGeometry;       // +0x04
    const void* bytecode;  // +0x08
    u32 bytecodeSize;      // +0x10
    u32 pad14;
    u64 reserved18;        // +0x18
    u32 reserved20;        // +0x20
    u32 pad24;
    u64 reserved28;        // +0x28
};

struct PrismErrorScope {
    void* taggedVtbl;
    u8 pad08[0x08];
};

extern void* g_prism_error_ctx_142cb30d0; // 0x142CB30D0
extern void* g_prism_shader_pool_142cb3550; // 0x142CB3550
extern const void* g_prism_scope_vtbl_1426b79d0; // 0x1426B79D0
extern const char g_prism_err_empty_shader[]; // 0x1426B78B0
extern const char g_prism_err_compile_fail[]; // 0x1426B78D0
extern const char g_prism_err_pso_fail[]; // 0x1426B7640
extern const char g_prism_err_missing_stage[]; // 0x1426B7558
extern const char g_prism_err_missing_gs[]; // 0x1426B7588
extern const char g_prism_str_ok[]; // 0x1426B7544
extern const char g_prism_str_missing[]; // 0x1426B7550

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern "C" PrismShaderBlob* prism_lookup_blob_1403ee720(u32 tag, u16 key, u64* outBuf); // 0x1403EE720
extern "C" void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
extern "C" const u8* prism_compile_shader_1404af9d0(void* dev, u64* outStatus, const PrismCompileDesc* desc, void** outObj, PrismErrorScope* scope); // 0x1404AF9D0
extern "C" void prism_build_pso_desc_14040fd50(PrismDeviceState* dev, void* outDesc, const void* keys, void* vsObj, void* psObj, void* gsObj, void* extra); // 0x14040FD50
extern "C" const u8* prism_create_pso_1404ad700(void* dev, void* outErr, const void* psoDesc, void* callback, PrismCompiledRecord* rec); // 0x1404AD700
extern "C" void prism_release_shader_1404b1bb0(void* pool, void* obj); // 0x1404B1BB0
extern "C" void prism_release_pso_14044b590(void* cache, void* pso); // 0x14044B590
struct Dx11AllocVtbl;
extern "C" Dx11AllocVtbl** gx_alloc_get_1403e3530(); // 0x1403E4130
extern "C" void prism_pso_callback_140406549(); // 0x140406549

static inline void prism_scope_begin(PrismErrorScope* scope) {
    scope->taggedVtbl = const_cast<void*>(g_prism_scope_vtbl_1426b79d0);
}

static inline void prism_scope_end(PrismErrorScope* scope) {
    auto* vtbl = reinterpret_cast<void (**)(void*, i32)>(scope->taggedVtbl);
    (*vtbl)(scope, 0);
}

static void* prism_compile_stage(
    PrismDeviceState* dev,
    u32 tag,
    u16 key,
    u8 stageType,
    bool hasGeometry,
    const char* file,
    i32 line) {
    auto* buf = static_cast<u64*>(w57a_AllocTagged(0x18, 0x0Du, file, fnv1a_prism_file(file), line, 0));
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    PrismShaderBlob* blob = prism_lookup_blob_1403ee720(tag, key, buf);
    PrismErrorScope scope{};
    prism_scope_begin(&scope);

    void* compiled = nullptr;
    if (dev->shaderEnabled != 0) {
        if (blob == nullptr || blob->byteSize == 0) {
            gx_fatal_1403ecb90(g_prism_err_empty_shader, tag);
        } else {
            PrismCompileDesc desc{};
            desc.debugFlag = dev->debugFlag;
            desc.stageType = stageType;
            desc.hasGeometry = hasGeometry ? 1u : 0u;
            desc.bytecode = blob->data;
            desc.bytecodeSize = blob->byteSize;
            u64 status = 0;
            const u8* err = prism_compile_shader_1404af9d0(
                dev->prismDevice, &status, &desc, &compiled, &scope);
            if (*err != 0) {
                gx_fatal_1403ecb90(g_prism_err_compile_fail, tag);
                static_cast<u8*>(g_prism_error_ctx_142cb30d0)[9] = 0;
            }
        }
    }
    prism_scope_end(&scope);
    return compiled;
}

// 0x14040D8A0 (2,170B) — GxDevicePrism create pipeline state object
void GxDevicePrism_CreatePipelineState(PrismDeviceState* dev, PrismPsoKey* psoKey) {
    static constexpr const char kSourceFile[] = "Engine/Source/Gx/src/Prism/GxDevicePrism.cpp";
    const bool hasGs = (psoKey->gsTag != 0);

    void* vsObj = prism_compile_stage(dev, psoKey->vsTag, psoKey->vsKey, 0, hasGs, kSourceFile, 0xB5C);
    void* psObj = prism_compile_stage(dev, psoKey->psTag, psoKey->psKey, 6, hasGs, kSourceFile, 0xB5D);
    void* gsObj = hasGs
        ? prism_compile_stage(dev, psoKey->gsTag, psoKey->gsKey, 3, true, kSourceFile, 0xB69)
        : nullptr;

    const bool gsMissing = hasGs && (gsObj == nullptr);
    if (vsObj != nullptr && psObj != nullptr && !gsMissing) {
        alignas(8) u8 psoDesc[0x150]{};
        prism_build_pso_desc_14040fd50(dev, psoDesc, &psoKey->vsKey, vsObj, psObj, gsObj, nullptr);

        auto* rec = static_cast<PrismCompiledRecord*>(
            w57a_AllocTagged(0x20, 0x0Du, kSourceFile, fnv1a_prism_file(kSourceFile), 0xB8A, 0));
        rec->key = psoKey;
        rec->vsObj = vsObj;
        rec->psObj = psObj;
        rec->gsObj = gsObj;

        u64 errOut = 0;
        const u8* res = prism_create_pso_1404ad700(
            dev->prismDevice, &errOut, psoDesc, reinterpret_cast<void*>(&prism_pso_callback_140406549), rec);
        if (*res != 0) {
            if (rec->gsObj != nullptr) {
                prism_release_shader_1404b1bb0(g_prism_shader_pool_142cb3550, rec->gsObj);
            }
            if (rec->psObj != nullptr) {
                prism_release_shader_1404b1bb0(g_prism_shader_pool_142cb3550, rec->psObj);
            }
            if (rec->vsObj != nullptr) {
                prism_release_shader_1404b1bb0(g_prism_shader_pool_142cb3550, rec->vsObj);
            }
            blz_free_sized_14020a260(rec, 0x20);
            gx_fatal_1403ecb90(g_prism_err_pso_fail, psoKey->vsTag, psoKey->psTag);
            static_cast<u8*>(g_prism_error_ctx_142cb30d0)[9] = 0;
        }
        return;
    }

    gx_fatal_1403ecb90(
        g_prism_err_missing_stage,
        psoKey->vsTag,
        (vsObj != nullptr) ? g_prism_str_ok : g_prism_str_missing,
        psoKey->psTag,
        (psObj != nullptr) ? g_prism_str_ok : g_prism_str_missing);
    if (gsMissing) {
        gx_fatal_1403ecb90(
            g_prism_err_missing_gs,
            psoKey->gsTag,
            (gsObj != nullptr) ? g_prism_str_ok : g_prism_str_missing);
    }
    static_cast<u8*>(g_prism_error_ctx_142cb30d0)[9] = 0;

    auto* statePtr = reinterpret_cast<volatile long*>(&psoKey->refState);
    if (_InterlockedExchange(statePtr, 2) == 3) {
        if (_InterlockedExchange(statePtr, 3) != 0) {
            if (psoKey->cachedPso != nullptr) {
                prism_release_pso_14044b590(dev->psoCache, psoKey->cachedPso);
            }
            psoKey->cachedPso = nullptr;
            void* mgr = gx_alloc_get_1403e3530();
            auto** vtbl = *reinterpret_cast<void***>(mgr);
            auto onFailed = reinterpret_cast<void(*)(void*, void*)>(vtbl[6]);
            onFailed(mgr, psoKey);
        }
    }

    if (gsObj != nullptr) {
        prism_release_shader_1404b1bb0(g_prism_shader_pool_142cb3550, gsObj);
    }
    if (psObj != nullptr) {
        prism_release_shader_1404b1bb0(g_prism_shader_pool_142cb3550, psObj);
    }
    if (vsObj != nullptr) {
        prism_release_shader_1404b1bb0(g_prism_shader_pool_142cb3550, vsObj);
    }
}

} // namespace wow
