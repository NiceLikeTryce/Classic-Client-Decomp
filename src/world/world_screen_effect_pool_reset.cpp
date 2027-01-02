// Clean Tier 2 world reconstruction: ScreenEffect DB pool cache reset.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct W92bDb2PoolEntry;

struct ScreenEffectPoolVtbl {
    void (*scalarDeletingDtor)(void* self, u32 deleteFlags);
};

struct ScreenEffectDbPool {
    const ScreenEffectPoolVtbl* vtable; // +0x00
    u32 capacity;                       // +0x08
    u32 pad0C;
    u64 reserved10;                     // +0x10
    u64 reserved18;                     // +0x18
    const char* name;                   // +0x20
    i32 poolHandle;                     // +0x28
    u32 pad2C;
    u64 tailPtr;                        // +0x30
};
static_assert(offsetof(ScreenEffectDbPool, capacity) == 0x08, "capacity");
static_assert(offsetof(ScreenEffectDbPool, name) == 0x20, "name");
static_assert(offsetof(ScreenEffectDbPool, poolHandle) == 0x28, "poolHandle");
static_assert(offsetof(ScreenEffectDbPool, tailPtr) == 0x30, "tailPtr");

struct ScreenEffectBuffer {
    u32 count;      // +0x00
    u32 pad04;
    void* data;     // +0x08
    u32 capA;       // +0x10
    u32 pad14;
    u32 capB;       // +0x18
    u32 pad1C;
};

extern ScreenEffectDbPool* g_screenEffectPool;       // 0x142FA68F8
extern ScreenEffectBuffer* g_screenEffectBufA;       // 0x142FA6900
extern u32 g_screenEffectBufACount;                  // 0x142FA6908
extern ScreenEffectBuffer* g_screenEffectBufB;       // 0x142FA6910
extern u64 g_screenEffectTailA;                      // 0x142FA6918
extern u64 g_screenEffectTailB;                      // 0x142FA6920

extern const char g_screenEffectFreeTag[];           // 0x142C2B3B0
extern const char g_screenEffectSourceFile[];        // 0x1427D2120
extern const char g_screenEffectPoolName[];          // 0x1427D2188
extern const ScreenEffectPoolVtbl g_screenEffectBaseVtbl;    // 0x1425EA890
extern const ScreenEffectPoolVtbl g_screenEffectDerivedVtbl; // 0x1425EA898

extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
extern "C" void blz_free_sized_14020a260(void* ptr, std::size_t size);                                // 0x14020AE60
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);  // 0x14020BCA0
extern "C" void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry);                               // 0x1411F8980
extern "C" i32 w92b_pool_create_1411f7a50(i32 elemSz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50

static inline u32 HashWorldStateFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

// 0x1413CD840 (533B)
void ResetScreenEffectPoolCache() {
    if (g_screenEffectPool != nullptr) {
        g_screenEffectPool->vtable->scalarDeletingDtor(g_screenEffectPool, 1);
    }

    if (g_screenEffectBufA != nullptr) {
        if (g_screenEffectBufA->data != nullptr) {
            w57a_SMemFree(g_screenEffectBufA->data, g_screenEffectFreeTag, -2);
        }
        blz_free_sized_14020a260(g_screenEffectBufA, 0x20);
    }

    auto* pool = static_cast<ScreenEffectDbPool*>(
        w57a_AllocTagged(0x38, 3, g_screenEffectSourceFile, HashWorldStateFile(g_screenEffectSourceFile + 1), 0x4B, 0));
    pool->vtable = &g_screenEffectBaseVtbl;
    pool->capacity = 0;
    pool->reserved10 = 0;
    pool->reserved18 = 0;
    pool->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(pool));

    pool->vtable = &g_screenEffectDerivedVtbl;
    pool->poolHandle = -1;
    pool->name = g_screenEffectPoolName;
    pool->tailPtr = 0;
    pool->capacity = 0x140;
    pool->poolHandle = w92b_pool_create_1411f7a50(0x140, 0x10, g_screenEffectPoolName, 3, 0);
    pool->tailPtr = 0;
    pool->vtable = &g_screenEffectDerivedVtbl;
    g_screenEffectPool = pool;

    auto* bufA = static_cast<ScreenEffectBuffer*>(
        w57a_AllocTagged(0x20, 3, g_screenEffectSourceFile, HashWorldStateFile(g_screenEffectSourceFile + 1), 0x4C, 0));
    bufA->count = 0;
    bufA->data = nullptr;
    bufA->capA = 0;
    bufA->capB = 0;
    g_screenEffectBufA = bufA;
    g_screenEffectBufACount = 0;

    auto* bufB = static_cast<ScreenEffectBuffer*>(
        w57a_AllocTagged(0x20, 3, g_screenEffectSourceFile, HashWorldStateFile(g_screenEffectSourceFile + 1), 0x4E, 0));
    bufB->count = 0;
    bufB->data = nullptr;
    bufB->capA = 0;
    bufB->capB = 0;
    g_screenEffectBufB = bufB;
    g_screenEffectTailA = 0;
    g_screenEffectTailB = 0;
}
