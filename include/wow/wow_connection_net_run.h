#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct NetConnTimerNode {
    NetConnTimerNode* next; // +0
    NetConnTimerNode* prev; // +8
    int32_t delayMs;        // +16
    uint32_t pad14;
};
static_assert(offsetof(NetConnTimerNode, delayMs) == 16, "NetConnTimerNode::delayMs");

struct NetConnTimerListHead {
    NetConnTimerNode* next; // +0
    NetConnTimerNode* prev; // +8
};
static_assert(sizeof(NetConnTimerListHead) == 16, "NetConnTimerListHead size mismatch");

struct NetWowConnection {
    uint64_t pad00;
    uint8_t sendQueue[160];        // 0x008 (8)
    NetConnTimerListHead timerHead;// 0x0A8 (168)
    uint32_t timerBaseMs;         // 0x0B8 (184)
    uint32_t padBC;
    uint64_t socketHandle;        // 0x0C0 (192)
    uint8_t padC8[12];
    int32_t connState;            // 0x0D4 (212): 2, 3, 5, 7
    uint8_t padD8[272];
    uint8_t timerLock[40];        // 0x1E8 (488)
    uint32_t closedOrRemoved;     // 0x210 (528)
    uint8_t pad214[53];
    uint8_t flag585;              // 0x249 (585)
    uint8_t wantWriteFlag;        // 0x24A (586)
    uint8_t flag587;              // 0x24B (587)
    uint8_t flag588;              // 0x24C (588)
};
static_assert(offsetof(NetWowConnection, timerHead) == 168, "NetWowConnection::timerHead");
static_assert(offsetof(NetWowConnection, timerBaseMs) == 184, "NetWowConnection::timerBaseMs");
static_assert(offsetof(NetWowConnection, socketHandle) == 192, "NetWowConnection::socketHandle");
static_assert(offsetof(NetWowConnection, connState) == 212, "NetWowConnection::connState");
static_assert(offsetof(NetWowConnection, timerLock) == 488, "NetWowConnection::timerLock");
static_assert(offsetof(NetWowConnection, closedOrRemoved) == 528, "NetWowConnection::closedOrRemoved");
static_assert(offsetof(NetWowConnection, flag585) == 585, "NetWowConnection::flag585");
static_assert(offsetof(NetWowConnection, wantWriteFlag) == 586, "NetWowConnection::wantWriteFlag");
static_assert(offsetof(NetWowConnection, flag587) == 587, "NetWowConnection::flag587");
static_assert(offsetof(NetWowConnection, flag588) == 588, "NetWowConnection::flag588");

struct NetWowConnectionNet {
    uint8_t pad00[16];
    uint8_t stopRequested;        // 0x010 (16)
    uint8_t pad11[3079];
    uint8_t listLock[40];         // 0xC18 (3096)
    int32_t connListLinkOffset;   // 0xC40 (3136)
    uint8_t padC44[12];
    uint64_t connListHead;        // 0xC50 (3152)
    uint8_t padC58[88];
    uint64_t wakeupReadSocket;    // 0xCB0 (3248)
    uint8_t padCB8[8];
    uint8_t runningFlag;          // 0xCC0 (3264)
};
static_assert(offsetof(NetWowConnectionNet, stopRequested) == 16, "NetWowConnectionNet::stopRequested");
static_assert(offsetof(NetWowConnectionNet, listLock) == 3096, "NetWowConnectionNet::listLock");
static_assert(offsetof(NetWowConnectionNet, connListLinkOffset) == 3136, "NetWowConnectionNet::connListLinkOffset");
static_assert(offsetof(NetWowConnectionNet, connListHead) == 3152, "NetWowConnectionNet::connListHead");
static_assert(offsetof(NetWowConnectionNet, wakeupReadSocket) == 3248, "NetWowConnectionNet::wakeupReadSocket");
static_assert(offsetof(NetWowConnectionNet, runningFlag) == 3264, "NetWowConnectionNet::runningFlag");

struct NetFdSetBuffer {
    uint64_t* rawWords;
    uint64_t count;
    int64_t capAndFlag;
    uint64_t inlineStorage[16];
};

struct NetSocketEntry {
    uint64_t socketHandle;     // +0 (-2=empty, -1=tombstone)
    NetWowConnection* conn;    // +8
    uint32_t eventMask;        // +16
    uint32_t pad14;
};
static_assert(sizeof(NetSocketEntry) == 24, "NetSocketEntry size mismatch");

struct NetSocketFlatMap {
    uint64_t capacity;
    NetSocketEntry* entries;
    int64_t count;
    int64_t tombstones;
    float maxLoadFactor;
};

struct NetSelectTimeval {
    int32_t tvSec;
    int32_t tvUsec;
};

int64_t WowConnectionNetPlatformRun(NetWowConnectionNet* net);

} // namespace wow
