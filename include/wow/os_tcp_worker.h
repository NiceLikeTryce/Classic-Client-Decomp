#pragma once
// Engine/Source/Os/W32/OsTcp.cpp
// OsTcpWorkerLoop (0x1411D61A0, 4,600B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct OsTcpIntrusiveLink {
    OsTcpIntrusiveLink* prev;
    void*               next;
};
static_assert(sizeof(OsTcpIntrusiveLink) == 16, "OsTcpIntrusiveLink size");

struct OsTcpIntrusiveList {
    int32_t  linkOffset;
    uint32_t pad04;
    void*    head;
    void*    tail;
};
static_assert(sizeof(OsTcpIntrusiveList) == 24, "OsTcpIntrusiveList size");

struct OsTcpQueueSlot {
    uint8_t       pad00[8];
    int32_t       linkOffset; // +0x08 (8)
    uint32_t      pad0C;
    void*         sentinel;   // +0x10 (16)
    void*         head;       // +0x18 (24)
    uint8_t       lock[44];   // +0x20 (32)
    volatile long count;      // +0x4C (76)
};
static_assert(offsetof(OsTcpQueueSlot, head) == 24, "head");
static_assert(offsetof(OsTcpQueueSlot, lock) == 32, "lock");
static_assert(offsetof(OsTcpQueueSlot, count) == 76, "count");
static_assert(sizeof(OsTcpQueueSlot) == 80, "OsTcpQueueSlot size");

struct OsTcpDnsRequest {
    void*    prev;         // +0x00 (0)
    void*    next;         // +0x08 (8)
    void*    hostNameCopy; // +0x10 (16)
    uint64_t pad18;        // +0x18 (24)
    uint32_t activeFlag;   // +0x20 (32)
    uint32_t pad24;        // +0x24 (36)
    void*    asyncHandle;  // +0x28 (40)
    void     (__fastcall* callback)(void*, uint32_t, void*); // +0x30 (48)
    void*    userData;     // +0x38 (56)
    uint32_t completed;    // +0x40 (64)
    uint32_t pad44;        // +0x44 (68)
    uint32_t addrCount;    // +0x48 (72)
    uint32_t pad4C;        // +0x4C (76)
    void*    addrArray;    // +0x50 (80)
    uint8_t  pad58[16];    // +0x58 (88)
};
static_assert(offsetof(OsTcpDnsRequest, hostNameCopy) == 16, "hostNameCopy");
static_assert(offsetof(OsTcpDnsRequest, activeFlag) == 32, "activeFlag");
static_assert(offsetof(OsTcpDnsRequest, asyncHandle) == 40, "asyncHandle");
static_assert(offsetof(OsTcpDnsRequest, callback) == 48, "callback");
static_assert(offsetof(OsTcpDnsRequest, userData) == 56, "userData");
static_assert(offsetof(OsTcpDnsRequest, completed) == 64, "completed");
static_assert(offsetof(OsTcpDnsRequest, addrCount) == 72, "addrCount");
static_assert(offsetof(OsTcpDnsRequest, addrArray) == 80, "addrArray");
static_assert(sizeof(OsTcpDnsRequest) == 104, "OsTcpDnsRequest size");

struct OsTcpClosingConn {
    void**            vtbl;         // +0x00 (0)
    uint8_t           pad08[28];    // +0x08 (8)
    volatile long     refCount;     // +0x24 (36)
    uint32_t          addrInfo[4];  // +0x28 (40)
    uint8_t           pad38[48];    // +0x38 (56)
    volatile uint32_t busyFlags;    // +0x68 (104)
    uint32_t          pad6C;        // +0x6C (108)
    void              (__fastcall* notifyFn)(
                          OsTcpClosingConn*, uint32_t*, int64_t, void*, uint64_t, uint32_t, void*); // +0x70 (112)
    void*             notifyCtx;    // +0x78 (120)
    uint8_t           pad80[48];    // +0x80 (128)
    void*             transport;    // +0xB0 (176)
    uint64_t          padB8;        // +0xB8 (184)
    OsTcpIntrusiveLink closeLink;   // +0xC0 (192)
};
static_assert(offsetof(OsTcpClosingConn, refCount) == 36, "refCount");
static_assert(offsetof(OsTcpClosingConn, busyFlags) == 104, "busyFlags");
static_assert(offsetof(OsTcpClosingConn, notifyFn) == 112, "notifyFn");
static_assert(offsetof(OsTcpClosingConn, transport) == 176, "transport");
static_assert(offsetof(OsTcpClosingConn, closeLink) == 192, "closeLink");

struct OsTcpWorkerState {
    volatile long      refCount;         // +0x000 (0)
    uint8_t            pad04[52];        // +0x004 (4)
    uint8_t            pendingLock[40];  // +0x038 (56)
    uint8_t            retryList[24];    // +0x060 (96)
    OsTcpIntrusiveList pendingRecvList;  // +0x078 (120)
    OsTcpIntrusiveList closingConnList;  // +0x090 (144)
    uint8_t            padA8[2208];      // +0x0A8 (168)
    void*              wakeEvent;        // +0x948 (2376)
    uint32_t           resetRequested;   // +0x950 (2384)
    uint32_t           pad954;           // +0x954 (2388)
    void*              resetDoneEvent;   // +0x958 (2392)
    OsTcpQueueSlot     queues[4];        // +0x960 (2400..2719)
    uint8_t            padAA0[8];        // +0xAA0 (2720)
    volatile long      dnsCount;         // +0xAA8 (2728)
    uint32_t           padAAC;           // +0xAAC (2732)
    void*              dnsMutex;         // +0xAB0 (2736)
    uint8_t            padAB8[8];        // +0xAB8 (2744)
    uint32_t           dnsPoolMode;      // +0xAC0 (2752)
    uint32_t           padAC4;           // +0xAC4 (2756)
    void*              dnsListTail;      // +0xAC8 (2760)
    void*              dnsListHead;      // +0xAD0 (2768)
};
static_assert(offsetof(OsTcpWorkerState, pendingLock) == 56, "pendingLock");
static_assert(offsetof(OsTcpWorkerState, retryList) == 96, "retryList");
static_assert(offsetof(OsTcpWorkerState, pendingRecvList) == 120, "pendingRecvList");
static_assert(offsetof(OsTcpWorkerState, closingConnList) == 144, "closingConnList");
static_assert(offsetof(OsTcpWorkerState, wakeEvent) == 2376, "wakeEvent");
static_assert(offsetof(OsTcpWorkerState, resetRequested) == 2384, "resetRequested");
static_assert(offsetof(OsTcpWorkerState, resetDoneEvent) == 2392, "resetDoneEvent");
static_assert(offsetof(OsTcpWorkerState, queues) == 2400, "queues");
static_assert(offsetof(OsTcpWorkerState, dnsCount) == 2728, "dnsCount");
static_assert(offsetof(OsTcpWorkerState, dnsMutex) == 2736, "dnsMutex");
static_assert(offsetof(OsTcpWorkerState, dnsPoolMode) == 2752, "dnsPoolMode");
static_assert(offsetof(OsTcpWorkerState, dnsListTail) == 2760, "dnsListTail");
static_assert(offsetof(OsTcpWorkerState, dnsListHead) == 2768, "dnsListHead");
static_assert(sizeof(OsTcpWorkerState) == 2776, "OsTcpWorkerState size");

uint64_t OsTcpWorkerLoop(OsTcpWorkerState* worker);

} // namespace wow
