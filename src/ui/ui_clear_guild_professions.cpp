#include "wow/ui.h"

struct LinkNode {
    void* prev;
    LinkNode* next;
};

struct TSListHeader {
    int32_t linkOffset;
};

struct GuildProfessionNode {
    LinkNode link;
    uint8_t pad10[0x18];
    void* membersArray;
};

extern GuildProfessionNode* g_guildProfHead_142BBEE70; // 0x142BBEE70

// 0x14190F7A0
extern "C" void sub_14190F7A0();
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

namespace {

static inline void UnlinkNode(LinkNode* link) {
    if (link->prev == nullptr) {
        return;
    }
    LinkNode* next = link->next;
    if (next != nullptr && (reinterpret_cast<uintptr_t>(next) & 1) == 0) {
        auto* sentinel = static_cast<TSListHeader*>(link->prev);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - sentinel->linkOffset;
        auto* target = reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(next) + delta);
        target->prev = link->prev;
    } else {
        auto* tagged = reinterpret_cast<LinkNode*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
        tagged->prev = link->prev;
    }
    static_cast<LinkNode*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x141911f50 (251B) - ui_clear_guild_professions
extern "C" void sub_141911F50() {
    sub_14190F7A0();
    for (;;) {
        GuildProfessionNode* node = g_guildProfHead_142BBEE70;
        if (node == nullptr || (reinterpret_cast<uintptr_t>(node) & 1) != 0) {
            break;
        }
        if (node->membersArray != nullptr) {
            sub_14020B190(node->membersArray,
                          ".?AV?$TSFixedArray@UGuildProfessionMember@@$07@@", -2, 0);
        }
        UnlinkNode(&node->link);
        UnlinkNode(&node->link);
        sub_14020B190(
            node,
            ".?AV?$TSList@VGuildProfessionHeader@CGGuildInfo@@V?$TSGetLink@VGuildProfessionHeader@CGGuildInfo@@@@$07@@",
            -2, 0);
    }
}
