#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    void* next;
};

struct IntrusiveListHead {
    std::int32_t linkOffset;
    std::uint32_t pad;
    IntrusiveLink sentinel;
};

struct IntrusiveOwner {
    std::uint8_t pad[0x20];
    std::int32_t count;
};

struct DualLinkObject {
    IntrusiveLink primary;
    IntrusiveLink secondary;
    IntrusiveOwner* owner;
};

struct PriorityNode {
    std::uint8_t pad[0x10];
    std::int32_t priority;
};

struct DrainOwner {
    std::uint8_t pad[0x08];
    std::uint32_t flags;
    std::uint8_t midPad[0xE4];
    IntrusiveListHead listA;
    IntrusiveListHead listB;
};

struct DrainEntry {
    std::uint8_t pad[0x08];
    DrainOwner* owner;
};

struct DrainList {
    std::uint8_t pad[0x20];
    IntrusiveListHead head;
};

static inline bool IsLinkEnd(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<std::uintptr_t>(ptr) & 1u) != 0;
}

static inline void* UntagLink(void* ptr) {
    return reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ptr) & ~std::uintptr_t{1});
}

static inline IntrusiveLink* NodeLinkAt(void* node, std::int32_t offset) {
    return reinterpret_cast<IntrusiveLink*>(static_cast<std::uint8_t*>(node) + offset);
}

static void UnlinkFromList(IntrusiveLink* link) {
    if (link->prev == nullptr) {
        return;
    }

    IntrusiveLink* nextLink;
    if (!IsLinkEnd(link->next)) {
        const std::uint32_t linkAddr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(link));
        const std::uint32_t prevOff = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(link->prev->next));
        const std::int32_t offset = static_cast<std::int32_t>(linkAddr - prevOff);
        nextLink = NodeLinkAt(link->next, offset);
    } else {
        nextLink = static_cast<IntrusiveLink*>(UntagLink(link->next));
    }

    nextLink->prev = link->prev;
    link->prev->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

static void InsertBeforeSentinel(IntrusiveListHead* list, void* node, IntrusiveLink* link) {
    link->prev = list->sentinel.prev;
    link->next = list->sentinel.prev->next;
    list->sentinel.prev->next = node;
    list->sentinel.prev = link;
}

static void InsertAfterSentinel(IntrusiveListHead* list, void* node, IntrusiveLink* link) {
    link->prev = &list->sentinel;
    link->next = list->sentinel.next;

    IntrusiveLink* nextLink;
    if (!IsLinkEnd(list->sentinel.next)) {
        std::int32_t offset = list->linkOffset;
        if (offset < 0) {
            const std::uint32_t headAddr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(&list->sentinel));
            const std::uint32_t prevOff = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(list->sentinel.prev->next));
            offset = static_cast<std::int32_t>(headAddr - prevOff);
        }
        nextLink = NodeLinkAt(list->sentinel.next, offset);
    } else {
        nextLink = static_cast<IntrusiveLink*>(UntagLink(list->sentinel.next));
    }

    nextLink->prev = link;
    list->sentinel.next = node;
}

} // namespace

// 0x140996490 (304B)
void CoreDualLink_DestroyA(DualLinkObject* obj) {
    IntrusiveOwner* owner = obj->owner;
    if (owner != nullptr && obj->primary.next != nullptr) {
        UnlinkFromList(&obj->primary);
        UnlinkFromList(&obj->secondary);
        obj->owner = nullptr;
        --owner->count;
    }
    UnlinkFromList(&obj->secondary);
    UnlinkFromList(&obj->primary);
}

// 0x140705320 (304B)
void CoreDualLink_DestroyB(DualLinkObject* obj) {
    IntrusiveOwner* owner = obj->owner;
    if (owner != nullptr && obj->primary.next != nullptr) {
        UnlinkFromList(&obj->primary);
        UnlinkFromList(&obj->secondary);
        obj->owner = nullptr;
        --owner->count;
    }
    UnlinkFromList(&obj->secondary);
    UnlinkFromList(&obj->primary);
}

// 0x1411AC830 (278B)
void CoreIntrusive_InsertSortedByPriority(IntrusiveListHead* list, PriorityNode* node) {
    void* cursor = list->sentinel.next;
    while (!IsLinkEnd(cursor)) {
        PriorityNode* curr = static_cast<PriorityNode*>(cursor);
        if (node->priority < curr->priority) {
            IntrusiveLink* targetLink = (node != nullptr) ? reinterpret_cast<IntrusiveLink*>(node) : &list->sentinel;
            UnlinkFromList(targetLink);
            IntrusiveLink* currLink = reinterpret_cast<IntrusiveLink*>(curr);
            targetLink->prev = currLink->prev;
            targetLink->next = currLink->prev->next;
            currLink->prev->next = node;
            currLink->prev = targetLink;
            return;
        }
        cursor = reinterpret_cast<IntrusiveLink*>(curr)->next;
    }

    IntrusiveLink* targetLink = (node != nullptr) ? reinterpret_cast<IntrusiveLink*>(node) : &list->sentinel;
    UnlinkFromList(targetLink);
    InsertBeforeSentinel(list, node, targetLink);
}

// 0x141A882D0 (429B)
void CoreIntrusive_DrainByOwnerFlag(DrainList* list, std::int32_t mode) {
    void* cursor = list->head.sentinel.next;
    if (IsLinkEnd(cursor)) {
        return;
    }

    while (!IsLinkEnd(cursor)) {
        DrainEntry* entry = static_cast<DrainEntry*>(cursor);
        DrainOwner* owner = entry->owner;
        void* next = NodeLinkAt(cursor, list->head.linkOffset)->next;

        IntrusiveListHead* destList = (owner->flags & 4u) ? &owner->listB : &owner->listA;
        IntrusiveLink* entryLink = NodeLinkAt(cursor, destList->linkOffset);
        UnlinkFromList(entryLink);

        if (mode == 1) {
            InsertAfterSentinel(destList, cursor, entryLink);
        } else if (mode == 2) {
            InsertBeforeSentinel(destList, cursor, entryLink);
        } else {
            __debugbreak();
        }
        cursor = next;
    }
}

} // namespace wow
