#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void* sub_14036D060(void* dst); // 0x14036d060
extern void* sub_14020B0A0(size_t size, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void* sub_140415040(size_t size, void* slot); // 0x140415040
extern void sub_14124AAB4(void* src, void* dst, uint32_t count, uint32_t flag); // 0x14124aab4
extern uint8_t g_playerAllocTag_142C27AA0[]; // 0x142c27aa0
}

// 0x14124c0f0 (189B) - player_alloc_buffer_node
extern "C" void* sub_14124C0F0(void* src, uint32_t copyCount, uint32_t extraSize, uint32_t allocFlags) {
    const uint32_t flags = allocFlags | 8u;
    const char* fileTag = static_cast<const char*>(sub_14036D060(g_playerAllocTag_142C27AA0));
    void* mem = sub_14020B0A0(static_cast<size_t>(extraSize) + 0x28u, 8u, fileTag, 0u, 0xfffffffeu, flags);
    auto* node = static_cast<uint64_t*>(sub_140415040(0x28u, mem));
    node[0] = 0u;
    node[1] = 0u;
    if (copyCount != 0u) {
        sub_14124AAB4(src, node, copyCount, 0u);
    }
    return node;
}
