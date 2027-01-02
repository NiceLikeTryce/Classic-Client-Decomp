// 0x141518570 (352B) - unit_init_id_freelist_pool  [real=0x141518570]
// Matches 0x141518570: sets callback table slots, populates a doubly-linked freelist of 1024 uint16_t nodes, and copies the 32-byte key buffer.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIdListNode {
    UnitIdListNode* next;
    UnitIdListNode* prev;
    uint16_t id;
    uint16_t pad12[3];
};
static_assert(sizeof(UnitIdListNode) == 0x18, "UnitIdListNode size");

} // namespace

extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags);
extern "C" void sub_142528520(uint8_t* outBuf, uint32_t len);
extern "C" void sub_1420F8DA0(void* dst, const uint8_t* src, uint32_t len);
extern "C" void sub_141516840();
extern "C" void sub_141516450();
extern "C" void sub_1415163E0();
extern "C" void sub_141516770();
extern "C" void sub_1415167E0();
extern "C" void sub_141517AC0();

extern "C" void (*g_unit_id_pool_cbs[6])();
extern "C" UnitIdListNode g_unit_id_freelist;
extern "C" uint64_t g_unit_id_freelist_count;
extern "C" uint8_t g_unit_id_key_buf[0x20];

static uint32_t fnv1a_node_tag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

extern "C" void unit_init_id_freelist_pool() {
    g_unit_id_pool_cbs[0] = sub_141516840;
    g_unit_id_pool_cbs[1] = sub_141516450;
    g_unit_id_pool_cbs[2] = sub_1415163E0;
    g_unit_id_pool_cbs[3] = sub_141516770;
    g_unit_id_pool_cbs[4] = sub_1415167E0;
    g_unit_id_pool_cbs[5] = sub_141517AC0;

    static constexpr const char* kTypeTag = ".?AU?$list_node@G@blz@@";
    for (uint16_t id = 1u; id <= 0x400u; ++id) {
        uint32_t hash = fnv1a_node_tag(kTypeTag);
        auto* node = static_cast<UnitIdListNode*>(sub_14020B0A0(0x18u, 0xBu, kTypeTag, hash, static_cast<uint32_t>(-6), 0u));
        if (node != nullptr) {
            node->id = id;
            UnitIdListNode* oldHead = g_unit_id_freelist.next;
            node->next = oldHead;
            node->prev = &g_unit_id_freelist;
            g_unit_id_freelist.next = node;
            oldHead->prev = node;
            ++g_unit_id_freelist_count;
        }
    }

    uint8_t keyTmp[0x20]{};
    sub_142528520(keyTmp, 0x20u);
    sub_1420F8DA0(g_unit_id_key_buf, keyTmp, 0x20u);
}
