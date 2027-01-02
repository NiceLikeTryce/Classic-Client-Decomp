#include "wow/unit.h"

namespace {

struct EntryListLink {
    EntryListLink* next;
    uintptr_t prevTagged;
};

struct UnlinkableEntry {
    EntryListLink linkA;
    EntryListLink linkB;
    void* refObj;
};

struct EntryPoolVtable {
    void (*release)(void* self, void* entry);
};

struct EntryPool {
    EntryPoolVtable* vtable;
    uint8_t pad08[0x18];
    int32_t count;
};

static inline void UnlinkEntryLink(EntryListLink* link) {
    if (link->next == nullptr) {
        return;
    }
    uintptr_t prevVal = link->prevTagged;
    EntryListLink** prevNext = nullptr;
    if ((prevVal & 1u) == 0 && prevVal != 0) {
        int32_t relOff = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) -
            static_cast<uintptr_t>(*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(link->next) + 8)));
        prevNext = reinterpret_cast<EntryListLink**>(prevVal + relOff);
    } else {
        prevNext = reinterpret_cast<EntryListLink**>(prevVal & ~static_cast<uintptr_t>(1u));
    }
    *prevNext = link->next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->next) + 8) = link->prevTagged;
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x142BA7D40
extern uint8_t g_entryPool_142BA7D40[];

// 0x141332740
extern "C" void* sub_141332740(void* pool, const void* key);

// 0x14132a5f0 (204B) - unit_unlink_and_release_entry
extern "C" void sub_14132A5F0(const void* key) {
    auto* entry = static_cast<UnlinkableEntry*>(sub_141332740(g_entryPool_142BA7D40, key));
    if (entry == nullptr || entry->linkA.prevTagged == 0) {
        return;
    }
    UnlinkEntryLink(&entry->linkA);
    UnlinkEntryLink(&entry->linkB);
    entry->refObj = nullptr;
    auto* pool = reinterpret_cast<EntryPool*>(g_entryPool_142BA7D40);
    --pool->count;
    pool->vtable->release(pool, entry);
}
