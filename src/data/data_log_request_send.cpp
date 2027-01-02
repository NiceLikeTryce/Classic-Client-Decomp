#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SmallStr {
    char* data; // +0x00
    std::size_t len; // +0x08
    u64 capAndFlag; // +0x10 (MSB = inline)
    char inlineBuf[0x10]; // +0x18
};

struct ReqNode {
    void* pad00; // +0x00
    void* child; // +0x08
    ReqNode* next; // +0x10
    void* pad18;
    void* bufA; // +0x20
    u64 pad28;
    u64 capFlagA; // +0x30
    u64 pad38[2];
    void* bufB; // +0x48
    u64 pad50;
    u64 capFlagB; // +0x58
};

struct LogTransportVtable {
    u8 pad0[0x28];
    void (*submit)(void* self, const SmallStr* req, void* outList, void* outList2); // +0x28
    u8 pad30[0x30];
    void (*sendHeader)(void* self, const SmallStr* header, const SmallStr* body); // +0x60
};

struct LogTransport {
    LogTransportVtable* vtable;
};

struct LogClientCtx {
    u8 pad0[0x200];
    u8 formatter[0x80]; // +0x200
    LogTransport* transport; // +0x280
    u8 pad288[0x08];
    u8 extraState[0x28]; // +0x290
    i32 nextSeqId; // +0x2b8
};

extern "C" {
void data_log_format_body(void* fmt, SmallStr* out, i32 seqId, const void* arg); // 0x141f98490
void data_str_reserve(SmallStr* s, std::size_t len); // 0x1401feb10
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void data_log_format_id(SmallStr* out, i32 seqId); // 0x1404dc8c0
void data_log_build_req(LogClientCtx* ctx, SmallStr* out, void* extra, const SmallStr* id); // 0x141f91560
void data_log_destroy_child(void* list, void* child); // 0x141f91f30
extern const char g_logHeaderPrefix[]; // 0x1428c1eb0
extern const char g_logAllocFileA[]; // 0x142be49a0
extern const char g_logAllocFileB[]; // 0x142c4e930
}

static inline void freeIfHeap(SmallStr* s) {
    constexpr u64 kInlineBit = 0x8000000000000000ULL;
    if ((s->capAndFlag & kInlineBit) == 0) {
        data_mem_free(s->data, g_logAllocFileA, -6, 0);
    }
}

} // namespace

// 0x141F919E0 (569B)
extern "C" void data_log_request_send(LogClientCtx* ctx, const void* payload, void* /*unused*/) {
    const i32 seqId = ctx->nextSeqId++;
    SmallStr body{};
    data_log_format_body(ctx->formatter, &body, seqId, payload);

    LogTransport* transport = ctx->transport;
    SmallStr header{};
    header.data = header.inlineBuf;
    header.len = 0;
    header.capAndFlag = 0x800000000000000fULL;
    header.inlineBuf[0] = '\0';

    std::size_t hdrLen = 0;
    if (g_logHeaderPrefix[0] != '\0') {
        hdrLen = 6;
        data_str_reserve(&header, hdrLen);
        std::memcpy(header.data, g_logHeaderPrefix, hdrLen);
    } else {
        data_str_reserve(&header, 0);
    }
    header.data[hdrLen] = '\0';
    header.len = hdrLen;

    transport->vtable->sendHeader(transport, &header, &body);
    freeIfHeap(&header);

    SmallStr seqStr{};
    data_log_format_id(&seqStr, seqId);
    SmallStr reqStr{};
    data_log_build_req(ctx, &reqStr, ctx->extraState, &seqStr);
    freeIfHeap(&seqStr);

    struct TempList {
        ReqNode* head;
        void* p1;
        void* p2;
        u8 zero;
        u8 pad[7];
        u64 count;
    } outList{};
    outList.head = nullptr;
    outList.p1 = &outList;
    outList.p2 = &outList;
    outList.zero = 0;
    outList.count = 0;

    ctx->transport->vtable->submit(ctx->transport, &reqStr, &outList, &outList);
    ReqNode* node = outList.head;
    while (node != nullptr) {
        ReqNode* next = node->next;
        data_log_destroy_child(&outList, node->child);
        if (static_cast<std::int64_t>(node->capFlagB) >= 0) {
            data_mem_free(node->bufB, g_logAllocFileA, -6, 0);
        }
        if (static_cast<std::int64_t>(node->capFlagA) >= 0) {
            data_mem_free(node->bufA, g_logAllocFileA, -6, 0);
        }
        data_mem_free(node, g_logAllocFileB, -6, 0);
        node = next;
    }

    freeIfHeap(&reqStr);
    freeIfHeap(&body);
}

} // namespace data
} // namespace wow
