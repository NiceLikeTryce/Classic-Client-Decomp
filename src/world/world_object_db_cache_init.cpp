// Clean Tier 2 world reconstruction: ObjectClient & Vehicle_C global DB cache init.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct WowDbCacheObj {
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
static_assert(offsetof(WowDbCacheObj, recordSize) == 0x08, "recordSize");
static_assert(offsetof(WowDbCacheObj, schemaName) == 0x20, "schemaName");
static_assert(offsetof(WowDbCacheObj, cacheId) == 0x28, "cacheId");
static_assert(sizeof(WowDbCacheObj) == 0x38, "WowDbCacheObj");

extern WowDbCacheObj* g_vehicleDbCache;
extern WowDbCacheObj* g_objectDbCache;
extern void* g_dbCacheBaseVtable;
extern void* g_dbCacheMidVtable;
extern void* g_dbCacheFinalVtable;
extern const char g_vehicleCSrcFile[];
extern const char g_objectCSrcFile[];
extern const char g_vehicleDbSchema[];
extern const char g_objectDbSchema[];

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
extern "C" i32 DbCacheRegister(
    WowDbCacheObj* obj,
    u32 recordSize,
    u32 bucketHint,
    const void* schema,
    u32 flags,
    u8 isClientOnly); // 0x1411F7A50

static inline u32 HashDbCacheSrcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline void ReinitGlobalDbCache(
    WowDbCacheObj*& globalSlot,
    const char* srcFile,
    u32 allocLine,
    u32 recordSize,
    u32 bucketHint,
    const char* schemaName) {
    if (globalSlot != nullptr) {
        using DeleteFn = void (*)(WowDbCacheObj*, i32);
        auto** vtbl = reinterpret_cast<void**>(globalSlot->vtable);
        reinterpret_cast<DeleteFn>(vtbl[0])(globalSlot, 1);
    }

    const u32 tagHash = HashDbCacheSrcFnv1a(srcFile);
    auto* obj = static_cast<WowDbCacheObj*>(w57a_AllocTagged(
        sizeof(WowDbCacheObj), 3u, srcFile, allocLine, tagHash, 0u));

    obj->vtable = &g_dbCacheBaseVtable;
    obj->recordSize = 0;
    obj->metaPtr10 = 0;
    obj->metaPtr18 = 0;
    obj->schemaName = nullptr;
    Call_w92b_pool_base_init_1411f8980(obj);

    obj->vtable = &g_dbCacheMidVtable;
    obj->cacheId = -1;
    obj->schemaName = schemaName;
    obj->extraCtx30 = nullptr;
    obj->recordSize = recordSize;
    obj->cacheId = DbCacheRegister(obj, recordSize, bucketHint, schemaName, 3u, 0u);
    obj->vtable = &g_dbCacheFinalVtable;
    obj->extraCtx30 = nullptr;
    globalSlot = obj;
}

// 0x1413C43C0 (236B)
void InitVehicleDbCache() {
    ReinitGlobalDbCache(g_vehicleDbCache, g_vehicleCSrcFile, 0x24u, 0x320u, 0x10u, g_vehicleDbSchema);
}

// 0x1412A50F0 (234B)
void InitObjectDbCache() {
    ReinitGlobalDbCache(g_objectDbCache, g_objectCSrcFile, 0x676u, 0x0Cu, 0x20u, g_objectDbSchema);
}
