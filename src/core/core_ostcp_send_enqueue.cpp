// Clean Tier 1 core reconstruction: OsTcp send-operation enqueue under lock.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct OsTcpSendNode {
    OsTcpSendNode* prev;
    u64 nextTagged;
    u64 bufferMeta10;
    u64 bufferMeta18;
    u32 targetLo;
    u32 targetHi;
    u64 queueFlags28;
    u32 opType;
    u32 pad34;
    u32 state38;
    u32 pad3C;
    void* payload;
    u32 payloadLen;
    u32 flags4C;
    void* userCtx;
    void* reserved58;
};
static_assert(offsetof(OsTcpSendNode, targetLo) == 0x20, "targetLo");
static_assert(offsetof(OsTcpSendNode, opType) == 0x30, "opType");
static_assert(offsetof(OsTcpSendNode, payload) == 0x40, "payload");
static_assert(offsetof(OsTcpSendNode, payloadLen) == 0x48, "payloadLen");
static_assert(offsetof(OsTcpSendNode, userCtx) == 0x50, "userCtx");
static_assert(sizeof(OsTcpSendNode) == 0x60, "OsTcpSendNode");

struct OsTcpSocketVtbl {
    void* slots[0x50 / 8];
    void (*SubmitSend)(void* self, OsTcpSendNode* node);
};

struct OsTcpSocket {
    OsTcpSocketVtbl* vtable;
    u8 pad08[0x78];
    u8 lockObj[0x40];
    std::int64_t handle;
    u64 padC8;
    OsTcpSendNode* sendQueueHead;
};
static_assert(offsetof(OsTcpSocket, lockObj) == 0x80, "lockObj");
static_assert(offsetof(OsTcpSocket, handle) == 0xC0, "handle");
static_assert(offsetof(OsTcpSocket, sendQueueHead) == 0xD0, "sendQueueHead");

extern const char g_osTcpSourceFile[];

extern "C" void dx12_desc_lock_1404e1320(void* lockObj); // 0x1404E1F20
extern "C" void dx12_desc_unlock_1404e1360(void* lockObj); // 0x1404E1F60
extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashOsTcpSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1411E1410 (325B)
bool EnqueueOsTcpSend(
    OsTcpSocket* sock,
    u64 targetAddr,
    void* userCtx,
    u32 payloadLen,
    void* payload) {
    dx12_desc_lock_1404e1320(sock->lockObj);
    if (sock->handle == -1) {
        dx12_desc_unlock_1404e1360(sock->lockObj);
        return false;
    }

    const u32 tagHash = HashOsTcpSourceFnv1a(g_osTcpSourceFile);
    auto* node = static_cast<OsTcpSendNode*>(
        w57a_AllocTagged(sizeof(OsTcpSendNode), 0x13u, g_osTcpSourceFile, 0x135Au, tagHash, 0u));

    node->prev = nullptr;
    node->nextTagged = 0;
    node->bufferMeta10 = 0;
    node->bufferMeta18 = 0;
    node->targetLo = static_cast<u32>(targetAddr);
    node->targetHi = static_cast<u32>(targetAddr >> 32);
    node->queueFlags28 = 0;
    node->opType = 1u;
    node->state38 = 0;
    node->payload = payload;
    node->payloadLen = payloadLen;
    node->flags4C = 0;
    node->userCtx = userCtx;
    node->reserved58 = nullptr;

    OsTcpSendNode* head = sock->sendQueueHead;
    node->prev = head;
    node->nextTagged = head->nextTagged;
    head->nextTagged = reinterpret_cast<u64>(node);
    sock->sendQueueHead = node;

    sock->vtable->SubmitSend(sock, node);
    return true;
}
