// Clean Tier 1 core reconstruction: OsTcp send-node allocate and push without lock.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct OsTcpQueueNode {
    OsTcpQueueNode* prev;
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
static_assert(sizeof(OsTcpQueueNode) == 0x60, "OsTcpQueueNode");

struct OsTcpQueueOwner {
    u8 pad00[0xD0];
    OsTcpQueueNode* head;
};
static_assert(offsetof(OsTcpQueueOwner, head) == 0xD0, "head");

extern const char g_osTcpQueueSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

static inline u32 HashOsTcpQueueSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1411DBDC0 (282B)
OsTcpQueueNode* PushOsTcpSendNode(
    OsTcpQueueOwner* owner,
    u64 targetAddr,
    void* userCtx,
    u32 payloadLen,
    void* payload) {
    const u32 tagHash = HashOsTcpQueueSourceFnv1a(g_osTcpQueueSourceFile);
    auto* node = static_cast<OsTcpQueueNode*>(
        w57a_AllocTagged(sizeof(OsTcpQueueNode), 0x13u, g_osTcpQueueSourceFile, 0x135Au, tagHash, 0u));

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

    OsTcpQueueNode* head = owner->head;
    node->prev = head;
    node->nextTagged = head->nextTagged;
    head->nextTagged = reinterpret_cast<u64>(node);
    owner->head = node;
    return node;
}
