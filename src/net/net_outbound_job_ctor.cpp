#include "wow/net.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace net {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct PacketHeader32 {
    u8 bytes[0x20];
};

struct MessagePayload932 {
    u8 bytes[0x3a4];
};

struct NetOutboundJob {
    const void* vtable; // +0x00
    u8 pad08[0x10];
    u32 statusCode; // +0x18
    u32 pad1c;
    PacketHeader32 header; // +0x20..+0x3f
    MessagePayload932 body; // +0x40..+0x3e3
    u32 pad3e4;
    u64 callbackPtr; // +0x3e8
    u8 flagA; // +0x3f0
    u8 flagB; // +0x3f1
    u8 pad3f2[0x06];
};

extern "C" {
void net_message_body_init(MessagePayload932* body); // 0x140bdbdf0
extern const void* g_outboundJobVtable; // 0x142975f78
}

} // namespace

// 0x1424F7910 (397B)
extern "C" NetOutboundJob* net_outbound_job_ctor(NetOutboundJob* job,
                                                 const PacketHeader32* header,
                                                 const MessagePayload932* body,
                                                 u64 callbackPtr,
                                                 u8 flagA,
                                                 u8 flagB) {
    job->statusCode = 0;
    job->vtable = &g_outboundJobVtable;
    net_message_body_init(&job->body);
    job->header = *header;

    MessagePayload932 staged{};
    std::memcpy(&staged, body, sizeof(staged));
    std::memcpy(&job->body, &staged, sizeof(job->body));

    job->flagA = flagA;
    job->flagB = flagB;
    job->callbackPtr = callbackPtr;
    return job;
}

} // namespace net
} // namespace wow
