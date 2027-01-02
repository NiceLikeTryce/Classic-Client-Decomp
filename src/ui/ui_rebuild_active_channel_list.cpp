// 0x141694870 (418B) - ui_rebuild_active_channel_list  [real=0x141694870]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct ChannelNodeLink {
    ChannelNodeLink* prev;
    ChannelNodeLink* next;
};

struct ChannelListHeader {
    int32_t linkOffset;
    uint32_t pad04;
    ChannelNodeLink sentinel;
};

struct ChannelEntry {
    uint8_t head[0x57c];
    uint32_t refCount;
    uint8_t mid[0x18];
    uint32_t activeFlag;
};

extern ChannelListHeader g_activeChannelList;
extern uint32_t g_channelHandleSlots[0x84];

ChannelEntry* sub_141695130(uint32_t channelId);
}

namespace {

static_assert(offsetof(ChannelListHeader, sentinel) == 0x08, "sentinel offset");
static_assert(offsetof(ChannelEntry, refCount) == 0x57c, "refCount offset");
static_assert(offsetof(ChannelEntry, activeFlag) == 0x598, "activeFlag offset");

static ChannelNodeLink* get_node_link(ChannelEntry* entry) {
    return reinterpret_cast<ChannelNodeLink*>(
        reinterpret_cast<uint8_t*>(entry) + g_activeChannelList.linkOffset);
}

static ChannelEntry* decode_ptr(ChannelNodeLink* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    if ((bits & 1u) != 0 || bits == 0) {
        return nullptr;
    }
    return reinterpret_cast<ChannelEntry*>(raw);
}

static void unlink_channel(ChannelNodeLink* link) {
    if (!link->prev) {
        return;
    }
    const uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    ChannelNodeLink** slot = nullptr;
    if ((rawNext & 1u) == 0 && link->next != nullptr) {
        const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link))
                            - static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev->next));
        slot = reinterpret_cast<ChannelNodeLink**>(
            reinterpret_cast<uint8_t*>(link->next) + delta);
    } else {
        slot = reinterpret_cast<ChannelNodeLink**>(rawNext & ~uintptr_t(1));
    }
    *slot = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

void ui_rebuild_active_channel_list() {
    ChannelEntry* cursor = decode_ptr(g_activeChannelList.sentinel.next);
    while (cursor != nullptr) {
        ChannelNodeLink* link = get_node_link(cursor);
        ChannelEntry* next = decode_ptr(link->next);
        cursor->refCount = 0;
        unlink_channel(link);
        cursor = next;
    }

    for (uint32_t i = 0; i < 0x84u; ++i) {
        const uint32_t handle = g_channelHandleSlots[i];
        if (handle == 0 || (handle & 0xf0000000u) != 0x40000000u) {
            break;
        }
        const uint32_t id = handle & 0xbfffffffu;
        if (id == 0) {
            break;
        }
        ChannelEntry* entry = sub_141695130(id);
        if (!entry) {
            break;
        }
        if (entry->activeFlag != 0 && entry->refCount == 0) {
            ChannelNodeLink* link = get_node_link(entry);
            unlink_channel(link);
            ChannelNodeLink* oldTail = g_activeChannelList.sentinel.prev;
            link->prev = oldTail;
            link->next = oldTail->next;
            oldTail->next = reinterpret_cast<ChannelNodeLink*>(entry);
            g_activeChannelList.sentinel.prev = link;
            entry->refCount += 1;
        }
    }
}
