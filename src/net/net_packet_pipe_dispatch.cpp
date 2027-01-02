#include "wow/net.h"

#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PipeConnState {
    u8 pad00[0xD4];
    i32 state;
};

struct PipeSlotFlags {
    u8 pad00[0x22];
    u8 flags;
    u8 pad23[0x0E];
};

struct NetPipeContext {
    u8 pad00[0x190];
    PipeConnState* conns[4];
    u8 pad1B0[0x38];
    PipeSlotFlags slots[4];
};

struct PipePacketView {
    const void* data;
    void* allocPtr;
    u64 size;
    u32 flags;
};

struct PipeDirectHeader {
    void* vtable;
    void* conn;
};

struct PipeDirectPayload {
    const void* data;
    void* allocPtr;
    u32 word;
    u64 tailZero;
};

} // namespace

struct WowConnection;
struct NetClient;
struct PacketBuffer;
extern i64 nc_wowconn_abort(WowConnection* conn);                                         // 0x140250EE0
extern i64 nc_wowconn_send_packet(WowConnection* conn, PacketBuffer* buf, u32 count);     // 0x1402532E0
extern int MemCmpBytes(const void* a, const void* b, u64 len);                            // 0x140500C70
extern void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...);                        // 0x1406CFA20
extern void nc_init_disconnect_msg(void* msgBuf, i64 reason);                             // 0x140A3D850
extern void nc_set_disconnect_reason(NetClient* client, WowConnection* conn, i64 reason); // 0x1411C6ED0
extern void nc_send_disconnect(NetClient* client, void* msgBuf, WowConnection* conn);     // 0x1411C6F10
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                         // 0x14020BD90

static const u8 kPipeHelloMagic[0x34] = {0};
static const u8 kPipeHelloAck[0x34] = {0};
static const u8 kPipeAllowedOpcodeMask[2] = {0};

// 0x1411C6646 (349B) - Validate WowConnection packet pipe slot, handshake, and opcode whitelist
void NetPacketPipeValidateAndDispatch(
    NetPipeContext* pipe,
    PipeConnState* conn,
    const u8* payload,
    u32 payloadSize,
    const u16* opcodePtr) {
    i32 slotIndex = 0;
    while (slotIndex < 4) {
        if (pipe->conns[slotIndex] == conn) {
            break;
        }
        ++slotIndex;
    }

    auto* client = reinterpret_cast<NetClient*>(pipe);
    auto* wowConn = reinterpret_cast<WowConnection*>(conn);

    if (slotIndex >= 4) {
        PipePacketView msg{};
        nc_init_disconnect_msg(&msg, 3);
        nc_send_disconnect(client, &msg, wowConn);
        nc_wowconn_abort(wowConn);
        return;
    }

    if (conn->state != 5) {
        return;
    }

    PipeSlotFlags& slot = pipe->slots[slotIndex];
    if ((slot.flags & 1u) == 0) {
        slot.flags |= 1u;
        if (payloadSize != 0x34 || MemCmpBytes(payload, kPipeHelloMagic, payloadSize) != 0) {
            PipePacketView msg{};
            nc_init_disconnect_msg(&msg, 3);
            nc_send_disconnect(client, &msg, wowConn);
            nc_wowconn_abort(wowConn);
            return;
        }

        PipePacketView ack{};
        ack.data = kPipeHelloAck;
        ack.allocPtr = nullptr;
        ack.size = 0x34;
        ack.flags = 0;
        nc_wowconn_send_packet(wowConn, reinterpret_cast<PacketBuffer*>(&ack), payloadSize - 0x33);
        w57a_SMemFree(ack.allocPtr, "PacketPipe.h", 0x22);
        return;
    }

    const u16 opcode = *opcodePtr;
    const bool allowAll = (slot.flags & 4u) != 0;
    if (!allowAll && opcode != 0x256Cu) {
        const u16 delta = static_cast<u16>(opcode - 0x3048u);
        const bool allowed = (delta <= 0x0Au) &&
            (((kPipeAllowedOpcodeMask[delta >> 3] >> (delta & 7u)) & 1u) != 0);
        if (!allowed) {
            w95k_con_log_1406cfa20(0, "Disallowed opcode %u on unauthenticated pipe", static_cast<u32>(opcode));
            nc_set_disconnect_reason(client, wowConn, 3);
            nc_wowconn_abort(wowConn);
            return;
        }
    }
}

// 0x141C44A10 (78B) - Send a 4-byte framed packet payload on the pipe connection and release temp buffer
void NetPacketPipeSendWord(PipeDirectHeader* header, const void* const* dataPtr, const u32* valuePtr) {
    PipeDirectPayload pkt{};
    pkt.data = *dataPtr;
    pkt.allocPtr = nullptr;
    pkt.word = *valuePtr;
    pkt.tailZero = 0;

    nc_wowconn_send_packet(
        reinterpret_cast<WowConnection*>(header->conn),
        reinterpret_cast<PacketBuffer*>(&pkt),
        1);
    w57a_SMemFree(pkt.allocPtr, "PacketPipe.h", 0x22);
}
