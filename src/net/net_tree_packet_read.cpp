#include "wow/net.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;

struct IntArray {
    u32* items; // +0x00
    u8 pad08[8];
    i32 count; // +0x10
    u32 pad14;
};

struct TreePacketNode {
    u32 id; // +0x00
    u32 version; // +0x04
    IntArray primaryIds; // +0x08
    IntArray secondaryIds; // +0x20
    struct ChildArray {
        TreePacketNode* items; // +0x00
        u8 pad08[8];
        i32 count; // +0x10
        u32 pad14;
    } children; // +0x38
};

extern void DbCacheDsReadU32(void* ds, std::uint32_t* outVal); // 0x1405B8520
extern "C" void net_int_array_resize(IntArray* arr, u32 count); // 0x1402C90F0
extern "C" void net_node_array_resize(TreePacketNode::ChildArray* arr, u32 count); // 0x140C119B0

} // namespace

// 0x140BE9EA0 (355B)
extern "C" void net_tree_packet_read(TreePacketNode* node, void* stream, u8 mode) {
    u32 value = 0;
    DbCacheDsReadU32(stream, &value);
    node->id = value;

    value = 0;
    DbCacheDsReadU32(stream, &value);
    node->version = value;

    value = 0;
    DbCacheDsReadU32(stream, &value);
    net_int_array_resize(&node->primaryIds, value);

    value = 0;
    DbCacheDsReadU32(stream, &value);
    net_int_array_resize(&node->secondaryIds, value);

    value = 0;
    DbCacheDsReadU32(stream, &value);
    net_node_array_resize(&node->children, value);

    for (i32 i = 0; i < node->primaryIds.count; ++i) {
        value = 0;
        DbCacheDsReadU32(stream, &value);
        node->primaryIds.items[i] = value;
    }

    for (i32 i = 0; i < node->secondaryIds.count; ++i) {
        value = 0;
        DbCacheDsReadU32(stream, &value);
        node->secondaryIds.items[i] = value;
    }

    for (i32 i = 0; i < node->children.count; ++i) {
        net_tree_packet_read(&node->children.items[i], stream, mode);
    }
}
