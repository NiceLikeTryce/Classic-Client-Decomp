// Engine/Source/Gx/src/Prism/GxDevicePrism.cpp
// Rebuilt 1-to-1 from 0x140410590 (290B) and 0x140410460 (290B)

#include "wow/render.h"
#include <cstdint>

namespace wow {

struct PrismPtrVec {
    void** data;
    u64 count;
    u64 capAndFlag;
};

struct PrismCreateParams {
    void* desc;
    void* ctx;
};

extern const char g_gxprism_file[];      // 0x1426B75E0
extern u8 g_gxprism_lock_142cb8300[];    // 0x142CB8300

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern "C" void* prism_pass_a_ctor_14040a290(void* mem); // 0x14040A290
extern "C" void prism_pass_a_init_14045e180(void* obj, const PrismCreateParams* params); // 0x14045E180
extern "C" void prism_vec_a_grow_14041f4f0(PrismPtrVec* vec, u64 needed); // 0x14041F4F0
extern "C" void* prism_pass_b_ctor_14040a120(void* mem); // 0x14040A120
extern "C" void prism_pass_b_init_14045e140(void* obj, const PrismCreateParams* params); // 0x14045E140
extern "C" void prism_vec_b_grow_14041f3c0(PrismPtrVec* vec, u64 needed); // 0x14041F3C0

static inline u32 prism_fnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash = (hash ^ static_cast<u8>(*text++)) * 0x1000193u;
    }
    return hash;
}

// 0x140410590 (290B) — Create and register GxDevicePrism pipeline object A
void** GxDevicePrism_CreateObjA(u8* dev, void** outPtr, void* desc) {
    PrismCreateParams params{desc, *reinterpret_cast<void**>(dev + 0x458)};
    void* mem = w57a_AllocTagged(0x2A38u, 0x0Du, g_gxprism_file, prism_fnv1a(g_gxprism_file), 0x3C6, 0u);
    void* obj = prism_pass_a_ctor_14040a290(mem);
    prism_pass_a_init_14045e180(obj, &params);

    dx12_desc_lock_1404e1320(g_gxprism_lock_142cb8300);
    auto* vec = reinterpret_cast<PrismPtrVec*>(dev + 0x898);
    u64 cap = vec->capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        prism_vec_a_grow_14041f4f0(vec, cap + 1);
    }
    vec->data[vec->count++] = obj;
    *outPtr = obj;
    dx12_desc_unlock_1404e1360(g_gxprism_lock_142cb8300);
    return outPtr;
}

// 0x140410460 (290B) — Create and register GxDevicePrism pipeline object B
void** GxDevicePrism_CreateObjB(u8* dev, void** outPtr, void* desc) {
    PrismCreateParams params{desc, *reinterpret_cast<void**>(dev + 0x458)};
    void* mem = w57a_AllocTagged(0x29D8u, 0x0Du, g_gxprism_file, prism_fnv1a(g_gxprism_file), 0x3C6, 0u);
    void* obj = prism_pass_b_ctor_14040a120(mem);
    prism_pass_b_init_14045e140(obj, &params);

    dx12_desc_lock_1404e1320(g_gxprism_lock_142cb8300);
    auto* vec = reinterpret_cast<PrismPtrVec*>(dev + 0x768);
    u64 cap = vec->capAndFlag & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) {
        prism_vec_b_grow_14041f3c0(vec, cap + 1);
    }
    vec->data[vec->count++] = obj;
    *outPtr = obj;
    dx12_desc_unlock_1404e1360(g_gxprism_lock_142cb8300);
    return outPtr;
}

} // namespace wow
