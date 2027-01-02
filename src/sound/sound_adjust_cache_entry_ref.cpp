#include "wow/sound.h"

#include <cstdint>

namespace {

struct IntrusiveNodeLink {
    IntrusiveNodeLink* next;
    uintptr_t prev;
};

struct IntrusiveNodeList {
    int32_t linkOffset;
    uint32_t pad04;
    IntrusiveNodeLink sentinel;
};

struct SoundCacheEntry {
    uint8_t pad00[0x08];
    SoundCacheEntry* next;
    uint8_t pad10[0x24];
    int32_t refCount;
    uint8_t pad38[0x04];
    uint32_t id;
};

struct SoundCacheList {
    uint8_t pad00[0x10];
    uintptr_t headRaw;
};

void unlink_sound_node(IntrusiveNodeLink* link) {
    IntrusiveNodeLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = link->prev;
    IntrusiveNodeLink** prevSlot;
    if ((prevRaw & 1u) == 0u && prevRaw != 0u) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                        *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(next) + 8);
        prevSlot = reinterpret_cast<IntrusiveNodeLink**>(prevRaw + static_cast<intptr_t>(delta));
    } else {
        prevSlot = reinterpret_cast<IntrusiveNodeLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *prevSlot = next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(next) + 8) = link->prev;
    link->next = nullptr;
    link->prev = 0u;
}

void push_back_sound_node(IntrusiveNodeList& list, SoundCacheEntry* entry) {
    auto* link = reinterpret_cast<IntrusiveNodeLink*>(reinterpret_cast<uint8_t*>(entry) + list.linkOffset);
    unlink_sound_node(link);
    link->next = &list.sentinel;
    link->prev = list.sentinel.prev;
    uintptr_t tailRaw = list.sentinel.prev;
    IntrusiveNodeLink** tailSlot;
    if ((tailRaw & 1u) == 0u && tailRaw != 0u && list.linkOffset < 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&list.sentinel)) -
                        *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(list.sentinel.next) + 8);
        tailSlot = reinterpret_cast<IntrusiveNodeLink**>(tailRaw + static_cast<intptr_t>(delta));
    } else {
        tailSlot = reinterpret_cast<IntrusiveNodeLink**>(tailRaw & ~static_cast<uintptr_t>(1));
    }
    *tailSlot = link;
    list.sentinel.prev = reinterpret_cast<uintptr_t>(entry);
}

} // namespace

extern "C" {
extern IntrusiveNodeList g_sound_evict_list_142BACDE8;
}

// 0x141541160 (405B) - sound_adjust_cache_entry_ref
extern "C" bool sound_adjust_cache_entry_ref(
    uint32_t entryId,
    const SoundCacheList* list,
    int32_t delta) {
    if (entryId == 0u) {
        return false;
    }
    uintptr_t raw = list->headRaw;
    auto* cur = ((raw & 1u) != 0u || raw == 0u) ? nullptr : reinterpret_cast<SoundCacheEntry*>(raw);
    while (cur != nullptr && (reinterpret_cast<uintptr_t>(cur) & 1u) == 0u) {
        if (cur->id == entryId) {
            int32_t nextRef = cur->refCount + delta;
            cur->refCount = nextRef;
            if (delta > 0) {
                if (nextRef == 1) {
                    auto* link = reinterpret_cast<IntrusiveNodeLink*>(
                        reinterpret_cast<uint8_t*>(cur) + g_sound_evict_list_142BACDE8.linkOffset);
                    unlink_sound_node(link);
                }
            } else if (delta < 0 && nextRef == 0) {
                push_back_sound_node(g_sound_evict_list_142BACDE8, cur);
            }
            if (cur->refCount < 0) {
                cur->refCount = 0;
            }
            return true;
        }
        cur = cur->next;
    }
    return false;
}
