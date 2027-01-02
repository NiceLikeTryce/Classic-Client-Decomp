// 0x141374f70 (890B) - unit_shutdown_dbcache_and_pools  [real=0x141374f70]
// Matches 0x141374f70: cancels pending DBCache callbacks, drains both global request lists, tears down cache subsystems, and clears the pool count.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitIntrusiveLink {
    UnitIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(UnitIntrusiveLink) == 0x10, "UnitIntrusiveLink size");

struct UnitDbPendingEntry {
    UnitIntrusiveLink linkA;
    UnitIntrusiveLink linkB;
    uint8_t pad20[0x18];
    uint8_t payload[0x80];
    uint8_t keyBuf[0x10];
};
static_assert(offsetof(UnitDbPendingEntry, linkB) == 0x10, "linkB offset");
static_assert(offsetof(UnitDbPendingEntry, payload) == 0x38, "payload offset");
static_assert(offsetof(UnitDbPendingEntry, keyBuf) == 0xB8, "keyBuf offset");

struct UnitDbCallbackNode {
    UnitDbCallbackNode* prev;
    UnitDbCallbackNode* next;
    UnitIntrusiveLink listLink;
    uint8_t pad20[0x20];
    void* callbackFn;
    void* callbackCtx;
};
static_assert(offsetof(UnitDbCallbackNode, listLink) == 0x10, "listLink offset");
static_assert(offsetof(UnitDbCallbackNode, callbackFn) == 0x40, "callbackFn offset");
static_assert(offsetof(UnitDbCallbackNode, callbackCtx) == 0x48, "callbackCtx offset");

struct UnitDbRecord {
    uint8_t pad00[0xA8];
    UnitDbCallbackNode* sentinelPrev;
    UnitDbCallbackNode* sentinelNext;
    uint64_t callbackCount;
    uint8_t padC0[0x18];
    uint8_t flags;
};
static_assert(offsetof(UnitDbRecord, sentinelPrev) == 0xA8, "sentinel offset");
static_assert(offsetof(UnitDbRecord, callbackCount) == 0xB8, "callbackCount offset");
static_assert(offsetof(UnitDbRecord, flags) == 0xD8, "flags offset");

struct UnitGuidArrayNode {
    UnitIntrusiveLink linkA;
    UnitIntrusiveLink linkB;
    uint8_t pad20[0x08];
    void* arrayData;
};
static_assert(offsetof(UnitGuidArrayNode, arrayData) == 0x28, "arrayData offset");

struct UnitPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void sub_1406EE840(void* cache, void* outRec, const void* keyBuf);
extern "C" void sub_1406CEE20(uint32_t a, const char* fmt, ...);
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
extern "C" void sub_1406DAA40(void* payload);
extern "C" void sub_140862740(void* mgr, void (*cb)());
extern "C" void sub_14021D240(void* handle);
extern "C" void sub_1413763E0();
extern "C" void sub_141376360();
extern "C" void sub_1413761A0();
extern "C" void sub_141374F30();

extern "C" uintptr_t g_unit_db_pending_head;
extern "C" uintptr_t g_unit_guid_pool_head;
extern "C" uint8_t g_unit_db_cache[];
extern "C" uint8_t g_unit_db_callback_mgr[];
extern "C" void* g_unit_db_handle;
extern "C" uint32_t g_unit_db_pool_count;
extern "C" uint8_t g_unit_cb_node_rtti[];
extern "C" uint8_t g_unit_pending_node_rtti[];
extern "C" uint8_t g_unit_guid_pool_rtti[];

static void unit_unlink_db_link(UnitIntrusiveLink* link) {
    UnitIntrusiveLink* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    UnitIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<UnitPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<UnitIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

extern "C" void unit_shutdown_dbcache_and_pools() {
    uintptr_t headEnc = g_unit_db_pending_head;
    UnitDbPendingEntry* entry = ((headEnc & 1u) != 0 || headEnc == 0)
        ? nullptr
        : reinterpret_cast<UnitDbPendingEntry*>(headEnc);

    while ((reinterpret_cast<uintptr_t>(entry) & 1u) == 0 && entry != nullptr) {
        auto* nextEntry = reinterpret_cast<UnitDbPendingEntry*>(entry->linkA.prevEncoded);
        UnitDbRecord* rec = nullptr;
        sub_1406EE840(g_unit_db_cache, &rec, entry->keyBuf);
        if (rec != nullptr) {
            if ((rec->flags & 4u) != 0) {
                sub_1406CEE20(0u, "DBCache::CancelCallback ignored");
            } else {
                auto* sentinel = reinterpret_cast<UnitDbCallbackNode*>(&rec->sentinelPrev);
                UnitDbCallbackNode* cur = rec->sentinelNext;
                while (cur != sentinel) {
                    UnitDbCallbackNode* nextNode = cur->next;
                    if (cur->callbackFn == reinterpret_cast<void*>(sub_1413763E0) && cur->callbackCtx == entry) {
                        cur->prev->next = cur->next;
                        cur->next->prev = cur->prev;
                        unit_unlink_db_link(&cur->listLink);
                        sub_14020B190(cur, reinterpret_cast<const char*>(g_unit_cb_node_rtti), -6, 0);
                        --rec->callbackCount;
                    }
                    cur = nextNode;
                }
            }
        }
        entry = nextEntry;
    }

    while ((g_unit_db_pending_head & 1u) == 0 && g_unit_db_pending_head != 0) {
        auto* node = reinterpret_cast<UnitDbPendingEntry*>(g_unit_db_pending_head);
        sub_1406DAA40(node->payload);
        unit_unlink_db_link(&node->linkA);
        unit_unlink_db_link(&node->linkA);
        sub_14020B190(node, reinterpret_cast<const char*>(g_unit_pending_node_rtti), -2, 0);
    }

    sub_140862740(g_unit_db_callback_mgr, sub_141376360);
    sub_140862740(g_unit_db_callback_mgr, sub_1413761A0);
    sub_14021D240(g_unit_db_handle);
    g_unit_db_handle = nullptr;

    while ((g_unit_guid_pool_head & 1u) == 0 && g_unit_guid_pool_head != 0) {
        auto* node = reinterpret_cast<UnitGuidArrayNode*>(g_unit_guid_pool_head);
        if (node->arrayData != nullptr) {
            sub_14020B190(node->arrayData, reinterpret_cast<const char*>(".?AV?$TSFixedArray@VWOWGUID@@$07@@"), -2, 0);
        }
        unit_unlink_db_link(&node->linkA);
        unit_unlink_db_link(&node->linkA);
        sub_14020B190(node, reinterpret_cast<const char*>(g_unit_guid_pool_rtti), -2, 0);
    }

    g_unit_db_pool_count = 0u;
    sub_140862740(g_unit_db_callback_mgr, sub_141374F30);
}
