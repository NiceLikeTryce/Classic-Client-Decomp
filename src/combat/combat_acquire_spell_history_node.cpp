// 0x141107af0 (327B) - combat_acquire_spell_history_node  [real=0x141107af0]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, int32_t line, uint32_t flags);
}

namespace {

struct SpellHistoryLink {
    SpellHistoryLink* prev;
    SpellHistoryLink* next;
};

struct SpellHistoryList {
    uint64_t pad00;
    SpellHistoryLink* head;
    uint64_t pad10[3];
    SpellHistoryLink* freeTail;
};

struct SpellHistoryNode {
    SpellHistoryLink link;
    uint8_t payload[0x38];
    uint64_t extraLo;
    uint64_t extraHi;
};

static_assert(offsetof(SpellHistoryList, head) == 0x08, "head offset");
static_assert(offsetof(SpellHistoryList, freeTail) == 0x28, "freeTail offset");
static_assert(offsetof(SpellHistoryNode, extraLo) == 0x48, "extraLo offset");
static_assert(sizeof(SpellHistoryNode) == 0x58, "SpellHistoryNode size");

static void unlink_history_node(SpellHistoryLink* link) {
    if (!link->prev) {
        return;
    }
    const uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    SpellHistoryLink** slot = nullptr;
    if ((rawNext & 1u) == 0 && link->next != nullptr) {
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link))
                            - static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev->next));
        slot = reinterpret_cast<SpellHistoryLink**>(
            reinterpret_cast<uint8_t*>(link->next) + delta);
    } else {
        slot = reinterpret_cast<SpellHistoryLink**>(rawNext & ~uintptr_t(1));
    }
    *slot = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

void* combat_acquire_spell_history_node(void* listPtr) {
    auto* list = static_cast<SpellHistoryList*>(listPtr);
    SpellHistoryLink* node = list->freeTail;

    if (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        unlink_history_node(node);
        unlink_history_node(node);
    } else {
        static const char kTypeTag[] =
            ".?AV?$TSList@USPELLHISTORY@@V?$TSGetLink@USPELLHISTORY@@@@$07@@";
        auto* fresh = static_cast<SpellHistoryNode*>(sub_14020B0A0(0x58, 8, kTypeTag, -2, 8));
        fresh->link.prev = nullptr;
        fresh->link.next = nullptr;
        fresh->extraLo = 0;
        fresh->extraHi = 0;
        unlink_history_node(&fresh->link);
        node = &fresh->link;
    }

    SpellHistoryLink* head = list->head;
    node->prev = head;
    node->next = head->next;
    head->next = node;
    list->head = node;
    return node;
}
