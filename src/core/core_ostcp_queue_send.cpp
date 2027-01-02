// Engine/Source/Os/W32/OsTcp.cpp
// Rebuilt 1-to-1 from 0x1411DCD90 (325B)

#include "wow/core.h"
#include <cstdint>

namespace wow {

struct OsTcpSendNode {
    OsTcpSendNode* next;  // +0x00
    OsTcpSendNode* prev;  // +0x08
    u64 pad10;            // +0x10
    u64 pad18;            // +0x18
    u32 dataLo;           // +0x20
    u32 dataHi;           // +0x24
    u64 pad28;            // +0x28
    u32 state;            // +0x30
    u32 pad34;            // +0x34
    u32 sentBytes;        // +0x38
    u32 pad3C;            // +0x3C
    void* userCtx;        // +0x40
    u32 byteLen;          // +0x48
    u32 flags;            // +0x4C
    void* buffer;         // +0x50
    void* extra;          // +0x58
};
static_assert(sizeof(OsTcpSendNode) == 0x60, "OsTcpSendNode size mismatch");

struct OsTcpVtbl {
    u64 pad00[10];
    void (*submitNode)(void* self, OsTcpSendNode* node); // +0x50
};

struct OsTcpConn {
    const OsTcpVtbl* vtbl; // +0x00
    u8 pad08[0x78];
    u8 lock[0x40];         // +0x80
    std::int64_t socketHandle; // +0xC0
    u8 padC8[0x08];
    OsTcpSendNode* tail;   // +0xD0
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
}

static const char* kOsTcpFile = "OsTcp.cpp";

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1411DCD90 (325B) - OsTcpQueueSend_1411DCD90
i32 OsTcpQueueSend_1411DCD90(OsTcpConn* conn, u64 tag, void* buf, u32 len, void* userCtx) {
    dx12_desc_lock_1404e1320(conn->lock);
    if (conn->socketHandle == -1) {
        dx12_desc_unlock_1404e1360(conn->lock);
        return 0;
    }

    OsTcpSendNode* node = static_cast<OsTcpSendNode*>(
        w57a_AllocTagged(sizeof(OsTcpSendNode), 0x13u, kOsTcpFile, HashTag(kOsTcpFile + 1), 0x135A, 0));
    *node = {};
    node->state = 1u;
    node->dataLo = static_cast<u32>(tag & 0xFFFFFFFFu);
    node->dataHi = static_cast<u32>(tag >> 32);
    node->userCtx = userCtx;
    node->byteLen = len;
    node->buffer = buf;

    node->next = conn->tail;
    node->prev = conn->tail->prev;
    conn->tail->prev = node;
    conn->tail = node;

    conn->vtbl->submitNode(conn, node);
    return 1;
}

} // namespace wow
