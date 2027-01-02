#include "wow/unit.h"

struct VertexPoolResource {
    void (**vtable)();
};

struct VertexPoolBuffer {
    void* vtable;                // 0x00
    VertexPoolResource* res;     // 0x08
    void* allocator;             // 0x10
    void* dataA;                 // 0x18
    uint64_t slot20;             // 0x20
    int64_t inlineFlagA;         // 0x28
    void* dataB;                 // 0x30
    uint64_t slot38;             // 0x38
    int64_t inlineFlagB;         // 0x40
    void* mappedPtr;             // 0x48
    uint32_t stride;             // 0x50
    uint32_t lockFlags;          // 0x54
    uint32_t count;              // 0x58
    uint32_t pad5C;
};

extern void* g_vertexPoolVtable_1427D56C8; // 0x1427D56C8

// 0x1414A17E0
extern "C" void sub_1414A17E0(void* allocator, void* mappedPtr, uint32_t byteSize);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);

// 0x1414a1650 (222B) - unit_destroy_vertex_pool
extern "C" VertexPoolBuffer* sub_1414A1650(VertexPoolBuffer* pool, uint32_t deleteFlags) {
    pool->vtable = &g_vertexPoolVtable_1427D56C8;
    if (pool->mappedPtr != nullptr && pool->allocator != nullptr) {
        if (pool->res != nullptr) {
            using UnmapFn = void (*)(VertexPoolResource*, void*, uint32_t);
            auto unmap = reinterpret_cast<UnmapFn>(pool->res->vtable[0x10 / 8]);
            unmap(pool->res, pool->mappedPtr, pool->lockFlags);
        }
        sub_1414A17E0(pool->allocator, pool->mappedPtr, pool->count * pool->stride);
        pool->mappedPtr = nullptr;
        pool->slot20 = 0;
        pool->slot38 = 0;
        pool->res = nullptr;
        pool->stride = 0;
        pool->lockFlags = 0;
        pool->count = 0;
        pool->pad5C = 0;
    }

    if (pool->inlineFlagB >= 0) {
        sub_14020B190(pool->dataB, ".I", -6, 0);
        pool->dataB = nullptr;
    }
    if (pool->inlineFlagA >= 0) {
        sub_14020B190(pool->dataA, ".I", -6, 0);
        pool->dataA = nullptr;
    }
    if ((deleteFlags & 1u) != 0) {
        sub_14020A260(pool, 0x60);
    }
    return pool;
}
