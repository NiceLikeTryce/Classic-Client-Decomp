#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlPollSocketNode {
    BnlPollSocketNode* parent;
    BnlPollSocketNode* left;
    BnlPollSocketNode* right;
    uint64_t           colorPad;
    int64_t            socketId;
    uint32_t           eventMask;
    uint32_t           pad2C;
};
static_assert(offsetof(BnlPollSocketNode, socketId) == 32, "socketId offset");
static_assert(offsetof(BnlPollSocketNode, eventMask) == 40, "eventMask offset");

struct BnlNetSocketInfo {
    uint64_t pad0;
    uint64_t groupKey;
    uint8_t  pad10[3];
    uint8_t  isConnecting;
};
static_assert(offsetof(BnlNetSocketInfo, isConnecting) == 19, "isConnecting offset");

struct BnlNetSocketNode {
    BnlNetSocketNode* parent;
    BnlNetSocketNode* left;
    BnlNetSocketNode* right;
    uint64_t          colorPad;
    int64_t           socketId;
    BnlNetSocketInfo  info;
};
static_assert(offsetof(BnlNetSocketNode, socketId) == 32, "socketId offset");
static_assert(offsetof(BnlNetSocketNode, info) == 40, "info offset");

struct BnlNetBucketLimit {
    uint64_t pad0;
    uint64_t pad8;
    uint64_t minBurstBytes;
};

struct BnlNetBucketNode {
    BnlNetBucketNode*  parent;
    BnlNetBucketNode*  left;
    BnlNetBucketNode*  right;
    uint64_t           colorPad;
    uint64_t           key;
    uint64_t           bytesPerSecond;
    uint64_t           pad30;
    uint64_t           bucketCapacity;
    uint64_t           pad40;
    uint64_t           pad48;
    uint64_t           maxWaitBytes;
    uint64_t           usedBytes;
    BnlNetBucketLimit* limitInfo;
    uint64_t           activeCount;
};
static_assert(offsetof(BnlNetBucketNode, bytesPerSecond) == 40, "bytesPerSecond offset");
static_assert(offsetof(BnlNetBucketNode, bucketCapacity) == 56, "bucketCapacity offset");
static_assert(offsetof(BnlNetBucketNode, maxWaitBytes) == 80, "maxWaitBytes offset");
static_assert(offsetof(BnlNetBucketNode, usedBytes) == 88, "usedBytes offset");
static_assert(offsetof(BnlNetBucketNode, limitInfo) == 96, "limitInfo offset");
static_assert(offsetof(BnlNetBucketNode, activeCount) == 104, "activeCount offset");

struct BnlInnerPollSetVtable {
    void*     pad0;
    uint32_t (*addSocket)(void* self, int64_t socketId, uint32_t mask);
    uint32_t (*removeSocket)(void* self, int64_t socketId, uint32_t mask);
    uint32_t (*poll)(void* self, void* outEvents, uint64_t* outCount, int64_t* timeoutNs);
};

struct BnlInnerPollSet {
    const BnlInnerPollSetVtable* vtable;
};

struct BnlThroughputNetwork {
    uint64_t          pad0[5];
    int64_t           throttlePollIntervalNs;
    uint64_t          pad30[3];
    uint64_t          netLock;
    BnlNetSocketNode* socketTreeRoot;
    uint64_t          socketTreeMeta[4];
    BnlNetBucketNode* bucketTreeRoot;
    BnlNetBucketNode* bucketTreeLeftmost;
};
static_assert(offsetof(BnlThroughputNetwork, throttlePollIntervalNs) == 40, "throttlePollIntervalNs offset");
static_assert(offsetof(BnlThroughputNetwork, netLock) == 72, "netLock offset");
static_assert(offsetof(BnlThroughputNetwork, socketTreeRoot) == 80, "socketTreeRoot offset");
static_assert(offsetof(BnlThroughputNetwork, bucketTreeRoot) == 120, "bucketTreeRoot offset");
static_assert(offsetof(BnlThroughputNetwork, bucketTreeLeftmost) == 128, "bucketTreeLeftmost offset");

struct BnlThroughputPollSet {
    uint64_t              pad0[2];
    BnlThroughputNetwork* network;
    uint64_t              pad18;
    BnlInnerPollSet*      innerPollSet;
    BnlPollSocketNode*    socketTreeRoot;
    BnlPollSocketNode*    socketTreeLeftmost;
    uint64_t              socketTreeMeta[3];
    uint64_t              pollLock;
    uint8_t               isPolling;
    uint8_t               notifyPending;
    uint8_t               pad5A[6];
    uint64_t              pollDoneCondVar;
};
static_assert(offsetof(BnlThroughputPollSet, network) == 16, "network offset");
static_assert(offsetof(BnlThroughputPollSet, innerPollSet) == 32, "innerPollSet offset");
static_assert(offsetof(BnlThroughputPollSet, socketTreeRoot) == 40, "socketTreeRoot offset");
static_assert(offsetof(BnlThroughputPollSet, socketTreeLeftmost) == 48, "socketTreeLeftmost offset");
static_assert(offsetof(BnlThroughputPollSet, pollLock) == 80, "pollLock offset");
static_assert(offsetof(BnlThroughputPollSet, isPolling) == 88, "isPolling offset");
static_assert(offsetof(BnlThroughputPollSet, notifyPending) == 89, "notifyPending offset");
static_assert(offsetof(BnlThroughputPollSet, pollDoneCondVar) == 96, "pollDoneCondVar offset");

// Reconstructed from sub_14257BC30 (REAL VA 0x14257C830, 3293 bytes)
uint32_t ThroughputSocketPollSetPoll(BnlThroughputPollSet* pollSet, void* outEvents, uint64_t* outEventCount, int64_t* timeoutNs);

}  // namespace wow
