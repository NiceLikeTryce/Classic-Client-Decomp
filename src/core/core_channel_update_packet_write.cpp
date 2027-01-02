#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct MapTreeNode {
    MapTreeNode* parent; // +0x00
    MapTreeNode* left; // +0x08
    MapTreeNode* right; // +0x10
    u64 pad18;
    u8 payload[1]; // +0x20
};

struct ChannelUpdatePacket {
    u8 pad00[0x08];
    RawGuid16 primaryGuid; // +0x08
    RawGuid16 secondaryGuid; // +0x18
    u8 activeFlag; // +0x28
    u8 pad29[0x2F];
    MapTreeNode mapHeader; // +0x58
    u8 pad70[8];
    u64 timestamp; // +0x78
};

extern void sub_1406DA710(void* out, const u64* zero); // 0x1406DA710
extern "C" void core_guid_check_b(RawGuid16* outGuid, const RawGuid16* emptyGuid); // 0x1409DD590
extern "C" void core_pkt_write_u64(void* stream, u64 val); // 0x1405B9390
struct NetBitWriter_Fam019;
extern void NetBit_WriteBits_1405B9070(NetBitWriter_Fam019* bw, std::uint32_t val); // 0x1405B9070
extern "C" void core_pkt_write_tree_payload(const void* payload, void* stream); // 0x140BB0920

static MapTreeNode* TreeNextNode(MapTreeNode* node) {
    if (node->right != nullptr) {
        node = node->right;
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
    MapTreeNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return (node->right != parent) ? parent : node;
}

} // namespace

// 0x142492890 (332B)
extern "C" void core_channel_update_packet_write(const ChannelUpdatePacket* pkt, void* stream) {
    RawGuid16 guid = pkt->primaryGuid;
    const u32 typeA = static_cast<u32>(guid.high >> 58);
    if (typeA != 0x1Eu && typeA != 0u) {
        RawGuid16 empty{};
        sub_1406DA710(&guid, &empty.low);
    }
    core_pkt_write_u64(stream, guid.low);

    guid = pkt->secondaryGuid;
    const u32 typeB = static_cast<u32>(guid.high >> 58);
    if (typeB != 0x1Du && typeB != 0u) {
        RawGuid16 empty{};
        core_guid_check_b(&guid, &empty);
    }
    core_pkt_write_u64(stream, guid.low);

    NetBit_WriteBits_1405B9070(static_cast<NetBitWriter_Fam019*>(stream), pkt->activeFlag != 0 ? 1u : 0u);
    core_pkt_write_u64(stream, pkt->timestamp);

    const MapTreeNode* end = &pkt->mapHeader;
    for (MapTreeNode* node = end->left; node != end; node = TreeNextNode(node)) {
        core_pkt_write_tree_payload(node->payload, stream);
    }
}
