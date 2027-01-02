// Clean Tier 1 bnet reconstruction: protobuf DescriptorPool constructor.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct BnetPbDescTree {
    void* reserved00;
    BnetPbDescTree* parent;
    BnetPbDescTree* right;
    u8 color;
    u8 pad19[0x07];
    u64 count;
};

struct BnetPbDescriptorPool {
    void* mutex;
    void* fallbackDatabase;
    void* errorCollector;
    u64 reserved18;
    void* tables;
    u16 enforceWeak;
    u8 allowUnknown;
    u8 pad2B[0x05];
    BnetPbDescTree tree;
};
static_assert(offsetof(BnetPbDescriptorPool, tables) == 0x20, "tables");
static_assert(offsetof(BnetPbDescriptorPool, enforceWeak) == 0x28, "enforceWeak");
static_assert(offsetof(BnetPbDescriptorPool, tree) == 0x30, "tree");

extern const char g_bnetDescriptorCcSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

extern "C" void InitDescriptorMutex(void* mutex); // 0x1403CD5F0
extern "C" void InitDescriptorTables(void* tables); // 0x1421ED500

static inline u32 HashDescriptorCcFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1421ED150 (281B)
BnetPbDescriptorPool* InitBnetDescriptorPool(
    BnetPbDescriptorPool* pool,
    void* fallbackDatabase,
    void* errorCollector) {
    const u32 mutexTag = HashDescriptorCcFnv1a(g_bnetDescriptorCcSource);
    void* mutex = blz_alloc_tagged_14020a0e0(8u, 0xBu, g_bnetDescriptorCcSource, 0x3A3u, mutexTag);
    if (mutex != nullptr) {
        InitDescriptorMutex(mutex);
    }
    pool->mutex = mutex;
    pool->fallbackDatabase = fallbackDatabase;
    pool->errorCollector = errorCollector;
    pool->reserved18 = 0;

    const u32 tablesTag = HashDescriptorCcFnv1a(g_bnetDescriptorCcSource);
    void* tables = blz_alloc_tagged_14020a0e0(0x1A0u, 0xBu, g_bnetDescriptorCcSource, 0x3A7u, tablesTag);
    if (tables != nullptr) {
        InitDescriptorTables(tables);
    }
    pool->tables = tables;
    pool->enforceWeak = 1u;
    pool->allowUnknown = 0u;

    pool->tree.reserved00 = nullptr;
    pool->tree.parent = &pool->tree;
    pool->tree.right = &pool->tree;
    pool->tree.color = 0u;
    pool->tree.count = 0u;
    return pool;
}
