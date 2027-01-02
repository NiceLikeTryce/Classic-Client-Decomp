// Clean Tier 1 core reconstruction: OsTcp loopback socket pair creation.

#include "wow/core.h"

#include <cstdint>

using namespace wow;

struct OsTcpListNode {
    OsTcpListNode* next;
    void* prev;
};

struct OsTcpEndpoint {
    const void* vtable;        // +0x00
    u64 socketHandle;          // +0x08
    u64 connStateA;            // +0x10
    u64 connStateB;            // +0x18
    u16 typeFlags;             // +0x20
    i32 refCount;              // +0x24
    u8 stateBlock[0x40];       // +0x28..+0x67
    u32 flags68;               // +0x68
    u32 pad6C;
    void* callbackA;           // +0x70
    void* callbackB;           // +0x78
    u8 mutex[0x28];            // +0x80..+0xA7
    u32 creatorThreadId;       // +0xA8
    u32 padAC;
    void* ownerManager;        // +0xB0
    OsTcpEndpoint* peer;       // +0xB8
    u64 queueA;                // +0xC0
    u64 queueB;                // +0xC8
    u32 queueCount;            // +0xD0
    u32 padD4;
    OsTcpListNode listHead;    // +0xD8..+0xE7
    u32 listCount;             // +0xE8
};
static_assert(offsetof(OsTcpEndpoint, typeFlags) == 0x20, "typeFlags");
static_assert(offsetof(OsTcpEndpoint, refCount) == 0x24, "refCount");
static_assert(offsetof(OsTcpEndpoint, mutex) == 0x80, "mutex");
static_assert(offsetof(OsTcpEndpoint, creatorThreadId) == 0xA8, "creatorThreadId");
static_assert(offsetof(OsTcpEndpoint, ownerManager) == 0xB0, "ownerManager");
static_assert(offsetof(OsTcpEndpoint, peer) == 0xB8, "peer");
static_assert(offsetof(OsTcpEndpoint, listHead) == 0xD8, "listHead");

extern const char g_osTcpSourcePath[];         // 0x1427BD040
extern const void* g_osTcpBaseVtable;          // 0x1427BD0F0
extern const void* g_osTcpDerivedVtable;       // 0x1427BD210

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w94i_ev_close_c_1404e1f30(u64* ev); // 0x1404E1F30
static inline void Adapt_OsTcpInitMutex(void* _a0) { w94i_ev_close_c_1404e1f30(reinterpret_cast<u64*>(_a0)); }
extern "C" void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
static inline void Adapt_OsTcpLockMutex(void* _a0) { dx12_desc_lock_1404e1320(_a0); }
extern "C" void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
static inline void Adapt_OsTcpUnlockMutex(void* _a0) { dx12_desc_unlock_1404e1360(_a0); }
extern "C" u32 WinGetCurrentThreadId();                                                               // 0x1425D1148
extern "C" void OsTcpEnqueueInitialData(OsTcpEndpoint* ep, const void* data, u32 size);               // 0x1411D90F0
extern "C" void OsTcpReleaseEndpoint(OsTcpEndpoint* ep);                                              // 0x1411D85B0

static inline u32 HashOsTcpFile(const char* s) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s)) * 0x01000193u;
        ++s;
    }
    return h;
}

static void InitEndpointFields(OsTcpEndpoint* ep, void* mgr, void* cbA, void* cbB) {
    ep->socketHandle = 0xFFFFFFFFFFFFFFFFull;
    ep->vtable = &g_osTcpBaseVtable;
    ep->connStateA = 0;
    ep->connStateB = 0;
    ep->typeFlags = 4;
    ep->refCount = 1;
    ep->flags68 = 0;
    ep->callbackA = cbA;
    ep->callbackB = cbB;
    Adapt_OsTcpInitMutex(ep->mutex);
    ep->ownerManager = mgr;
    ep->creatorThreadId = WinGetCurrentThreadId();
    ep->peer = nullptr;
    for (u32 i = 0; i < sizeof(ep->stateBlock); ++i) {
        ep->stateBlock[i] = 0;
    }
    ep->vtable = &g_osTcpDerivedVtable;
    ep->queueA = 0;
    ep->queueB = 0;
    ep->queueCount = 0;
    ep->listHead.next = &ep->listHead;
    ep->listHead.prev = reinterpret_cast<void*>(reinterpret_cast<u64>(&ep->listHead) | 1ull);
    ep->listCount = 0;
}

// 0x1411DC590 (682B)
void OsTcpCreateSocketPair(
    void* ownerMgr,
    void* serverCbA,
    void* clientCbA,
    void* serverCbB,
    const void* initialData,
    u32 initialSize) {
    u32 hA = HashOsTcpFile(g_osTcpSourcePath + 1);
    auto* epA = static_cast<OsTcpEndpoint*>(
        w57a_AllocTagged(0x6A0, 0x13, g_osTcpSourcePath, hA, 0xA42, 0));
    InitEndpointFields(epA, ownerMgr, clientCbA, nullptr);

    u32 hB = HashOsTcpFile(g_osTcpSourcePath + 1);
    auto* epB = static_cast<OsTcpEndpoint*>(
        w57a_AllocTagged(0x6A0, 0x13, g_osTcpSourcePath, hB, 0xA49, 0));
    InitEndpointFields(epB, ownerMgr, serverCbA, serverCbB);

    void* mgrLock = static_cast<u8*>(ownerMgr) + 0x38;
    Adapt_OsTcpLockMutex(mgrLock);
    ++epB->refCount;
    epA->peer = epB;
    ++epA->refCount;
    epB->peer = epA;
    if (initialData != nullptr && initialSize != 0) {
        OsTcpEnqueueInitialData(epA, initialData, initialSize);
    }
    Adapt_OsTcpUnlockMutex(mgrLock);

    OsTcpReleaseEndpoint(epA);
    OsTcpReleaseEndpoint(epB);
}
