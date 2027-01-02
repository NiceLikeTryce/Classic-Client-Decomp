// Clean Tier 1 bnet reconstruction: HTTPProtocol DB cache initialization.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetHttpDbCacheObj {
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
static_assert(sizeof(BnetHttpDbCacheObj) == 0x38, "BnetHttpDbCacheObj");

extern BnetHttpDbCacheObj* g_bnetHttpDbCache;
extern void* g_bnetHttpDbBaseVtable;
extern void* g_bnetHttpDbMidVtable;
extern void* g_bnetHttpDbFinalVtable;
extern const char g_bnetHttpSrcFile[];
extern const char g_bnetHttpDbSchema[];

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
extern "C" i32 BnetHttpDbRegister(
    BnetHttpDbCacheObj* obj,
    u32 recordSize,
    u32 bucketHint,
    const void* schema,
    u32 flags,
    u8 isClientOnly); // 0x1411F7A50

static inline u32 HashBnetHttpSrcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141C41750 (220B)
void InitBnetHttpDbCache() {
    const u32 tagHash = HashBnetHttpSrcFnv1a(g_bnetHttpSrcFile);
    auto* obj = static_cast<BnetHttpDbCacheObj*>(w57a_AllocTagged(
        sizeof(BnetHttpDbCacheObj), 3u, g_bnetHttpSrcFile, 0x8Cu, tagHash, 0u));

    obj->vtable = &g_bnetHttpDbBaseVtable;
    obj->recordSize = 0;
    obj->metaPtr10 = 0;
    obj->metaPtr18 = 0;
    obj->schemaName = nullptr;
    Call_w92b_pool_base_init_1411f8980(obj);

    obj->vtable = &g_bnetHttpDbMidVtable;
    obj->cacheId = -1;
    obj->schemaName = g_bnetHttpDbSchema;
    obj->extraCtx30 = nullptr;
    obj->recordSize = 0x80004u;
    obj->cacheId = BnetHttpDbRegister(obj, 0x80004u, 0x80u, g_bnetHttpDbSchema, 3u, 0u);
    obj->vtable = &g_bnetHttpDbFinalVtable;
    obj->extraCtx30 = nullptr;
    g_bnetHttpDbCache = obj;
}
