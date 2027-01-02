// Clean Tier 2 camera reconstruction: VehicleCamera_C DB cache init.

#include "wow/camera.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct VehicleCamDbCacheObj {
    void* vtable;
    u32 recordSize;
    u32 pad0C;
    u64 metaPtr10;
    u64 metaPtr18;
    const void* schemaName;
    i32 cacheId;
    u32 pad2C;
    void* extraCtx30;
};
static_assert(sizeof(VehicleCamDbCacheObj) == 0x38, "VehicleCamDbCacheObj");

extern VehicleCamDbCacheObj* g_vehicleCamDbCache;
extern u32 g_vehicleCamDbCounter;
extern void* g_vehicleCamDbBaseVtable;
extern void* g_vehicleCamDbMidVtable;
extern void* g_vehicleCamDbFinalVtable;
extern const char g_vehicleCamSrcFile[];
extern const char g_vehicleCamDbSchema[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
static inline void Call_w92b_pool_base_init_1411f8980(void* obj) { w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(obj)); }
extern "C" i32 VehicleCamDbRegister(
    VehicleCamDbCacheObj* obj,
    u32 recordSize,
    u32 bucketHint,
    const void* schema,
    u32 flags,
    u8 isClientOnly); // 0x1411F7A50

static inline u32 HashVehicleCamSrcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141432DE0 (242B)
void InitVehicleCameraDbCache() {
    if (g_vehicleCamDbCache != nullptr) {
        using DeleteFn = void (*)(VehicleCamDbCacheObj*, i32);
        auto** vtbl = reinterpret_cast<void**>(g_vehicleCamDbCache->vtable);
        reinterpret_cast<DeleteFn>(vtbl[0])(g_vehicleCamDbCache, 1);
    }

    const u32 tagHash = HashVehicleCamSrcFnv1a(g_vehicleCamSrcFile);
    auto* obj = static_cast<VehicleCamDbCacheObj*>(w57a_AllocTagged(
        sizeof(VehicleCamDbCacheObj), 3u, g_vehicleCamSrcFile, 0x3Du, tagHash, 0u));

    obj->vtable = &g_vehicleCamDbBaseVtable;
    obj->recordSize = 0;
    obj->metaPtr10 = 0;
    obj->metaPtr18 = 0;
    obj->schemaName = nullptr;
    Call_w92b_pool_base_init_1411f8980(obj);

    obj->vtable = &g_vehicleCamDbMidVtable;
    obj->cacheId = -1;
    obj->schemaName = g_vehicleCamDbSchema;
    obj->extraCtx30 = nullptr;
    obj->recordSize = 0xF0u;
    obj->cacheId = VehicleCamDbRegister(obj, 0xF0u, 4u, g_vehicleCamDbSchema, 3u, 0u);
    obj->vtable = &g_vehicleCamDbFinalVtable;
    obj->extraCtx30 = nullptr;
    g_vehicleCamDbCache = obj;
    g_vehicleCamDbCounter = 0;
}
