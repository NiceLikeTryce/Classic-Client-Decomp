// Clean Tier 2 world reconstruction: Missile_C DB cache init and registration.

#include "wow/world.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct MissileDbCacheObj {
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
static_assert(sizeof(MissileDbCacheObj) == 0x38, "MissileDbCacheObj");

extern MissileDbCacheObj* g_missileDbCache;
extern void* g_missileDbBaseVtable;
extern void* g_missileDbMidVtable;
extern void* g_missileDbFinalVtable;
extern void* g_missileCleanupFnPtr;
extern void* g_missileGlobalRegistry;
extern const char g_missileSrcFile[];
extern const char g_missileDbSchema[];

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
extern "C" i32 MissileDbRegister(
    MissileDbCacheObj* obj,
    u32 recordSize,
    u32 bucketHint,
    const void* schema,
    u32 flags,
    u8 isClientOnly); // 0x1411F7A50
extern "C" void MissileRegisterInitHook(); // 0x141436020
extern "C" void MissileGlobalShutdownCb(); // 0x141380A50
extern "C" void MissileRegisterConsoleHandler(); // 0x141383910
extern "C" void MissileRegisterGlobalCallback(
    void* registry,
    void (*callback)(),
    u32 flags); // 0x140861660

static inline u32 HashMissileSrcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141381D60 (265B)
void InitMissileDbCache() {
    const u32 tagHash = HashMissileSrcFnv1a(g_missileSrcFile);
    auto* obj = static_cast<MissileDbCacheObj*>(w57a_AllocTagged(
        sizeof(MissileDbCacheObj), 3u, g_missileSrcFile, 0x197u, tagHash, 0u));

    obj->vtable = &g_missileDbBaseVtable;
    obj->recordSize = 0;
    obj->metaPtr10 = 0;
    obj->metaPtr18 = 0;
    obj->schemaName = nullptr;
    Call_w92b_pool_base_init_1411f8980(obj);

    obj->vtable = &g_missileDbMidVtable;
    obj->cacheId = -1;
    obj->schemaName = g_missileDbSchema;
    obj->extraCtx30 = nullptr;
    obj->recordSize = 0x2B8u;
    obj->cacheId = MissileDbRegister(obj, 0x2B8u, 0x40u, g_missileDbSchema, 3u, 0u);
    obj->vtable = &g_missileDbFinalVtable;
    obj->extraCtx30 = nullptr;
    g_missileDbCache = obj;

    MissileRegisterInitHook();
    g_missileCleanupFnPtr = reinterpret_cast<void*>(&MissileGlobalShutdownCb);
    MissileRegisterGlobalCallback(g_missileGlobalRegistry, &MissileRegisterConsoleHandler, 0u);
}
