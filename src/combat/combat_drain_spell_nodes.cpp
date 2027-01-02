#include "wow/combat.h"

namespace {

struct SpellNode {
    uint8_t pad00[0x08];
    void* payload;
};

struct PayloadEntry {
    uint8_t pad00[0xB0];
    uint64_t refCount;
};

} // namespace

// 0x142BA5648
extern int32_t g_spellNodeLinkOffset_142BA5648;
// 0x142BA5658
extern uint64_t g_spellNodeHead_142BA5658;
// 0x142FA5E58
extern uint8_t g_spellFilterCtx_142FA5E58[];
// 0x14337D5E8
extern void* g_spellActiveA_14337D5E8;
// 0x14337D5F0
extern void* g_spellActiveB_14337D5F0;

// 0x141410040
extern "C" void sub_141410040(void* node);
// 0x1413E9BB0
extern "C" int32_t sub_1413E9BB0(void* payload, void* filterCtx);

static inline uint8_t* GetHeadNode() {
    uint64_t raw = g_spellNodeHead_142BA5658;
    return ((raw & 1u) == 0 && raw != 0) ? reinterpret_cast<uint8_t*>(raw) : nullptr;
}

static inline uint8_t* GetNextNode(uint8_t* node) {
    return *reinterpret_cast<uint8_t* const*>(node + g_spellNodeLinkOffset_142BA5648 + 8);
}

// 0x1410f2ed0 (212B) - combat_drain_spell_nodes
extern "C" void sub_1410F2ED0() {
    g_spellActiveB_14337D5F0 = nullptr;
    g_spellActiveA_14337D5E8 = nullptr;

    uint8_t* cur = GetHeadNode();
    while (cur != nullptr && (reinterpret_cast<uint64_t>(cur) & 1u) == 0) {
        uint8_t* next = GetNextNode(cur);
        sub_141410040(cur);
        cur = next;
    }

    cur = GetHeadNode();
    while (cur != nullptr && (reinterpret_cast<uint64_t>(cur) & 1u) == 0) {
        uint8_t* next = GetNextNode(cur);
        auto* payload = static_cast<PayloadEntry*>(reinterpret_cast<SpellNode*>(cur)->payload);
        if (sub_1413E9BB0(payload, g_spellFilterCtx_142FA5E58) == 0 && payload->refCount == 0) {
            sub_141410040(cur);
        }
        cur = next;
    }
}
