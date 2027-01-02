#include "wow/net.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct NetGuidTailMsg {
    u8 pad00[0x20];
    u8 guid[0x10];
    u8 optByte;
};

struct NetOptionalByte {
    void* stream;
    u8 value;
    u8 present;
};

extern "C" {
void net_bs_read_a(void* stream, void* out); // 0x1402AA770
void net_bs_read_tail_1(void* dst, void* stream, u8 flag); // 0x140BEB530
void net_bs_read_tail_2(void* dst, void* stream, u8 flag); // 0x140C50330
void net_bs_write_op(void* stream, u32 op); // 0x1405B9110
void net_bs_write_guid(void* stream, const void* guid); // 0x1402AAB90
void net_bs_write_opt(NetOptionalByte* opt); // 0x140A3D880
}

// NF10 net (136B) - Bitstream guid + tail readers
void net_read_guid_msg_1(NetGuidTailMsg* msg, void* stream, u8 flag) { // 0x140B387F0 (68B)
    net_bs_read_a(stream, msg->guid);
    net_bs_read_tail_1(&msg->optByte, stream, flag);
}

void net_read_guid_msg_2(NetGuidTailMsg* msg, void* stream, u8 flag) { // 0x140B37400 (68B)
    net_bs_read_a(stream, msg->guid);
    net_bs_read_tail_2(&msg->optByte, stream, flag);
}

// NF19 (196B) - Packet opcode + guid + optional byte writers
bool net_write_guid_opt_1(const NetGuidTailMsg* msg, void* stream) { // 0x140A903C0 (98B)
    net_bs_write_op(stream, 0x325Eu);
    net_bs_write_guid(stream, msg->guid);
    NetOptionalByte opt{ stream, 0, 0 };
    if (msg->optByte == (msg->optByte & 1u)) {
        opt.value = msg->optByte;
        opt.present = 1;
    }
    net_bs_write_opt(&opt);
    return true;
}

bool net_write_guid_opt_2(const NetGuidTailMsg* msg, void* stream) { // 0x140A8FD80 (98B)
    net_bs_write_op(stream, 0x325Eu);
    net_bs_write_guid(stream, msg->guid);
    NetOptionalByte opt{ stream, 0, 0 };
    if (msg->optByte == (msg->optByte & 1u)) {
        opt.value = msg->optByte;
        opt.present = 1;
    }
    net_bs_write_opt(&opt);
    return true;
}
