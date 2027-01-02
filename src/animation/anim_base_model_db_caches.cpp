// Clean Tier 2 animation reconstruction: BaseModel dual DB cache initialization.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BaseModelDbCacheObj {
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
static_assert(sizeof(BaseModelDbCacheObj) == 0x38, "BaseModelDbCacheObj");

extern BaseModelDbCacheObj* g_baseModelDbCacheA;
extern BaseModelDbCacheObj* g_baseModelDbCacheB;
extern void* g_baseModelDbBaseVtable;
extern void* g_baseModelDbMidVtable;
extern void* g_baseModelDbFinalVtable;
extern const char g_baseModelSrcFile[];
extern const char g_baseModelDbSchemaA[];
extern const char g_baseModelDbSchemaB[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

struct VehicleCamDbCacheObj;
struct W92bDb2PoolEntry;
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
static inline void Call_w92b_pool_base_init_1411f8980(BaseModelDbCacheObj* a0) { w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(a0)); }
extern "C" i32 BaseModelDbRegister(
    BaseModelDbCacheObj* obj,
    u32 recordSize,
    u32 bucketHint,
    const void* schema,
    u32 flags,
    u8 isClientOnly); // 0x1411F7A50

static inline u32 HashBaseModelSrcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline BaseModelDbCacheObj* CreateBaseModelDbCache(
    u32 allocLine,
    u32 recordSize,
    const char* schemaName) {
    const u32 tagHash = HashBaseModelSrcFnv1a(g_baseModelSrcFile);
    auto* obj = static_cast<BaseModelDbCacheObj*>(w57a_AllocTagged(
        sizeof(BaseModelDbCacheObj), 0x12u, g_baseModelSrcFile, allocLine, tagHash, 0u));

    obj->vtable = &g_baseModelDbBaseVtable;
    obj->recordSize = 0;
    obj->metaPtr10 = 0;
    obj->metaPtr18 = 0;
    obj->schemaName = nullptr;
    Call_w92b_pool_base_init_1411f8980(obj);

    obj->vtable = &g_baseModelDbMidVtable;
    obj->cacheId = -1;
    obj->schemaName = schemaName;
    obj->extraCtx30 = nullptr;
    obj->recordSize = recordSize;
    obj->cacheId = BaseModelDbRegister(obj, recordSize, 0x10u, schemaName, 0x12u, 0u);
    obj->vtable = &g_baseModelDbFinalVtable;
    obj->extraCtx30 = nullptr;
    return obj;
}

// 0x14116C1A0 (447B)
void InitBaseModelDbCaches() {
    g_baseModelDbCacheA = CreateBaseModelDbCache(0x209u, 0x98u, g_baseModelDbSchemaA);
    g_baseModelDbCacheB = CreateBaseModelDbCache(0x20Au, 0x18u, g_baseModelDbSchemaB);
}