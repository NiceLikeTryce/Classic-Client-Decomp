#include "wow/core.h"
#include <cstdint>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

struct IntrusiveLink {
    IntrusiveLink* prev; // +0x00
    IntrusiveLink* next; // +0x08
    void* payload; // +0x10
    u32 secondaryKey; // +0x18
    u8 pad1C[0x30C];
    u8 pendingFlag; // +0x328
    u8 pad329[3];
    u32 primaryKey; // +0x32C
};

struct PoolManager {
    u8 pad00[0x08];
    i32 linkOffset; // +0x08
    u8 pad0C[0x04];
    volatile i64 activeCount; // +0x10
    u8 pad18[0x10];
    u32 poolId; // +0x28
};

extern "C" IntrusiveLink* g_coreEntryListHead; // 0x142BB9B80
extern "C" PoolManager* g_coreEntryPool; // 0x1431B6300

extern void sub_1411F7040(u32 pool_id, u32 idx); // 0x1411F7040

static IntrusiveLink* DecodeHead(IntrusiveLink* head) {
    if ((reinterpret_cast<std::uintptr_t>(head) & 1u) != 0 || head == nullptr) {
        return nullptr;
    }
    return head;
}

static void UnlinkNode(IntrusiveLink* node) {
    IntrusiveLink* prev = node->prev;
    if (prev == nullptr) {
        return;
    }
    IntrusiveLink* next = node->next;
    std::uintptr_t slotAddr = 0;
    if ((reinterpret_cast<std::uintptr_t>(next) & 1u) == 0 && next != nullptr) {
        const i32 linkOff = static_cast<i32>(reinterpret_cast<std::uintptr_t>(node)) -
                            static_cast<i32>(reinterpret_cast<std::uintptr_t>(prev->next));
        slotAddr = reinterpret_cast<std::uintptr_t>(next) + static_cast<i64>(linkOff);
    } else {
        slotAddr = reinterpret_cast<std::uintptr_t>(next) & ~static_cast<std::uintptr_t>(1);
    }
    *reinterpret_cast<IntrusiveLink**>(slotAddr) = prev;
    node->prev->next = node->next;
    node->prev = nullptr;
    node->next = nullptr;
}

} // namespace

// 0x141779620 (352B)
extern "C" void core_update_or_remove_entry(u32 primaryKey, u32 secondaryKey, void* payload) {
    IntrusiveLink* head = g_coreEntryListHead;
    IntrusiveLink* found = DecodeHead(head);
    while (found != nullptr && (reinterpret_cast<std::uintptr_t>(found) & 1u) == 0) {
        if (found->primaryKey == primaryKey && found->secondaryKey == secondaryKey) {
            break;
        }
        found = found->next;
    }
    if (found == nullptr || (reinterpret_cast<std::uintptr_t>(found) & 1u) != 0) {
        return;
    }

    if (payload != nullptr) {
        found->payload = payload;
        found->pendingFlag = 0;
        return;
    }

    IntrusiveLink* dup = DecodeHead(head);
    while (dup != nullptr && (reinterpret_cast<std::uintptr_t>(dup) & 1u) == 0) {
        if (dup->primaryKey == primaryKey && dup->secondaryKey == secondaryKey) {
            break;
        }
        dup = dup->next;
    }
    if (dup != nullptr && (reinterpret_cast<std::uintptr_t>(dup) & 1u) == 0) {
        UnlinkNode(dup);
    }

    PoolManager* pool = g_coreEntryPool;
    UnlinkNode(found);
    _InterlockedExchangeAdd64(&pool->activeCount, -1);
    const u8* base = reinterpret_cast<const u8*>(found);
    const u32 slotTag = *reinterpret_cast<const u32*>(base + pool->linkOffset - 4);
    sub_1411F7040(pool->poolId, slotTag);
}
