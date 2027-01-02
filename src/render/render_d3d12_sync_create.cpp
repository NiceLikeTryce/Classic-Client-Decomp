// Clean Tier 2 render reconstruction: GxDeviceD3d12 fence/sync object creation.

#include "wow/render.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct D3d12SyncObj {
    void* vtable;
    u32 formatTag;
    u32 handleId;
    u8* namePtr;
    u64 nameLen;
    u64 nameCapTagged;
    u8 nameInline[0x10];
    u64 handleWord38;
    u64 handleWord40;
    u64 handleWord48;
    u64 handleWord50;
    u64 handleWord58;
};
static_assert(offsetof(D3d12SyncObj, formatTag) == 0x08, "formatTag");
static_assert(offsetof(D3d12SyncObj, handleId) == 0x0C, "handleId");
static_assert(offsetof(D3d12SyncObj, namePtr) == 0x10, "namePtr");
static_assert(offsetof(D3d12SyncObj, nameInline) == 0x28, "nameInline");
static_assert(sizeof(D3d12SyncObj) == 0x60, "D3d12SyncObj");

struct D3d12SyncPoolVtbl {
    void* slots[0x78 / 8];
    u32 (*AllocateId)(void* self, u32 formatTag);
};

struct D3d12SyncPool {
    D3d12SyncPoolVtbl* vtable;
};

extern u8 g_d3d12SyncReady;
extern D3d12SyncPool* g_d3d12SyncPool;
extern void* g_d3d12SyncObjVtable;
extern const u32 g_d3d12SyncFormatTable[];
extern const char g_d3d12SyncSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashD3d12SyncFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x14043C9E0 (226B)
D3d12SyncObj* CreateD3d12SyncObject(void* /*dev*/, u32 formatIdx) {
    if (g_d3d12SyncReady == 0) {
        return nullptr;
    }

    const u32 tagHash = HashD3d12SyncFnv1a(g_d3d12SyncSourceFile);
    auto* obj = static_cast<D3d12SyncObj*>(w57a_AllocTagged(
        sizeof(D3d12SyncObj), 0xDu, g_d3d12SyncSourceFile, 0xE6Du, tagHash, 0u));

    obj->vtable = &g_d3d12SyncObjVtable;
    const u32 formatTag = g_d3d12SyncFormatTable[formatIdx];
    obj->formatTag = formatTag;
    obj->handleId = g_d3d12SyncPool->vtable->AllocateId(g_d3d12SyncPool, formatTag);
    obj->namePtr = obj->nameInline;
    obj->nameLen = 0;
    obj->nameCapTagged = 0x8000000000000001ull;
    obj->handleWord38 = 0;
    obj->handleWord40 = 0;
    obj->handleWord48 = 0;
    obj->handleWord50 = 0;
    obj->handleWord58 = 0;
    return obj;
}
