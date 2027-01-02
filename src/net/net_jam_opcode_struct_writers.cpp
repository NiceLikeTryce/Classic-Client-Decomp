#include "wow/net.h"
#include <cstdint>

struct NetBitWriter_Fam019;
struct NetJamPayloadPacket {
    std::uint8_t pad00[0x20];
    std::uint8_t payload[1]; // +0x20
};

extern void NetBit_WriteUInt32_1405B9110(NetBitWriter_Fam019* bw, std::uint32_t opcode); // 0x1405B9110
extern void NetJam_WriteSubStruct_1402AAB90(NetBitWriter_Fam019* writer, const void* payload); // 0x1402AAB90

// 0x140A71CF0 (54B)
bool NetJam_WriteOpcodeStruct_140A71CF0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35D7u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A72970 (54B)
bool NetJam_WriteOpcodeStruct_140A72970(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3626u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A729B0 (54B)
bool NetJam_WriteOpcodeStruct_140A729B0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3627u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A73C80 (54B)
bool NetJam_WriteOpcodeStruct_140A73C80(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x369Cu);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A73CC0 (54B)
bool NetJam_WriteOpcodeStruct_140A73CC0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x369Du);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A73EB0 (54B)
bool NetJam_WriteOpcodeStruct_140A73EB0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36CAu);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A741D0 (54B)
bool NetJam_WriteOpcodeStruct_140A741D0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x365Eu);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A76580 (54B)
bool NetJam_WriteOpcodeStruct_140A76580(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x35FEu);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A77880 (54B)
bool NetJam_WriteOpcodeStruct_140A77880(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36A4u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A778C0 (54B)
bool NetJam_WriteOpcodeStruct_140A778C0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x36A2u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A78EF0 (54B)
bool NetJam_WriteOpcodeStruct_140A78EF0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3662u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A79190 (54B)
bool NetJam_WriteOpcodeStruct_140A79190(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3734u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A791F0 (54B)
bool NetJam_WriteOpcodeStruct_140A791F0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x371Du);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140A8EF00 (54B)
bool NetJam_WriteOpcodeStruct_140A8EF00(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x316Cu);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA1310 (54B)
bool NetJam_WriteOpcodeStruct_140AA1310(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34B0u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA1AD0 (54B)
bool NetJam_WriteOpcodeStruct_140AA1AD0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34B2u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA1B70 (54B)
bool NetJam_WriteOpcodeStruct_140AA1B70(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x352Au);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA22D0 (54B)
bool NetJam_WriteOpcodeStruct_140AA22D0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3533u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA2560 (54B)
bool NetJam_WriteOpcodeStruct_140AA2560(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x34F9u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA3920 (54B)
bool NetJam_WriteOpcodeStruct_140AA3920(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x352Fu);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA3CD0 (54B)
bool NetJam_WriteOpcodeStruct_140AA3CD0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x3535u);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}

// 0x140AA40C0 (54B)
bool NetJam_WriteOpcodeStruct_140AA40C0(const NetJamPayloadPacket* msg, NetBitWriter_Fam019* writer) {
    NetBit_WriteUInt32_1405B9110(writer, 0x348Du);
    NetJam_WriteSubStruct_1402AAB90(writer, msg->payload);
    return true;
}
