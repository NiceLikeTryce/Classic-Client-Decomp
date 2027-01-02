#include "wow/ui.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

// Tier 4 (ui): friendship notification, duel countdown, hash range lookup, and invite list helpers.

namespace wow {

using u8  = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

namespace {

template <typename T>
inline T& va_ref(char& sym) { return *reinterpret_cast<T*>(&sym); }

template <typename T>
inline T* va_ptr(char& sym) { return reinterpret_cast<T*>(&sym); }

struct Guid128 {
    u64 lo;
    u64 hi;
};

struct UiRangePair {
    void* end;
    void* begin;
};

struct UiHashNode {
    UiHashNode* next;
    u32 pad08_lo;
    u32 pad0C;
    u8 payload[1];
};

struct UiHashEntry {
    u8 pad00[0x2E20];
    u8* items;
    u64 count;
    u8 pad2E30[0x128];
    i32 keyId;
    u8 pad2F5C[0x34];
    u32 stateFlags;
};

struct UiPendingInviteNode {
    UiPendingInviteNode* next;
    UiPendingInviteNode* prev;
    u64 id;
    u64 extra18;
    Guid128 guid20;
};

struct UiInviteSrc {
    u64 id;
    u8 pad08[0x9C];
    u32 flagsA4;
    u8 padA8[0x08];
    u64 extraB0;
    Guid128 guidB8;
};

struct UiSlot30 {
    u8 pad00[0x30];
    void* ptr30;
};

struct UiFmtRec {
    u8 pad00[0x20];
    i32 nameOff;
};

} // namespace

extern "C" {

extern char g_va_142d15330; // 0x142d15330
extern char g_va_1425e1a15; // 0x1425e1a15
extern char g_va_1427f9090; // 0x1427f9090
extern char g_va_142cc9558; // 0x142cc9558
extern char g_va_1431ee4c0; // 0x1431ee4c0
extern char g_va_1431ee4c4; // 0x1431ee4c4
extern char g_va_1428105e8; // 0x1428105e8
extern char g_va_142b8e018; // 0x142b8e018
extern char g_va_142b8e020; // 0x142b8e020
extern char g_va_142b8e038; // 0x142b8e038
extern char g_va_142bbf5f0; // 0x142bbf5f0
extern char g_va_142c37ef0; // 0x142c37ef0
extern char g_va_142bbeb98; // 0x142bbeb98

extern uint8_t* sub_1408638B0(void*, int32_t, uint32_t, void*); // 0x1408638b0
extern const char* sub_140962A00(const char*, int32_t, uint32_t, uint32_t); // 0x140962a00
extern void sub_14020C390(char*, size_t, const char*, const char*, uint32_t); // 0x14020c390
extern void sub_1416068E0(const char* text, uint32_t chatType, uint32_t flags); // 0x1416068e0
extern void sub_14058FB00(void*, int32_t); // 0x14058fb00
extern u32 sub_14097ACC0(u32 ns, void* cb, u32 zero); // 0x14097acc0
extern void* sub_1406DBEF0(void*, const void*); // 0x1406dbef0
extern void sub_1407E4C60(void* lock); // 0x1407e4c60
extern void sub_14109AF90(Guid128* guid); // 0x14109af90
extern void sub_1407E4E60(void* lock); // 0x1407e4e60
extern void* sub_14026E210(void*, const char*); // 0x14026e210
extern void* sub_14020B0A0(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t); // 0x14020b0a0

} // extern "C"

// 0x141613000 (1166B) - sub_141613000
void sub_141613000(u32 factionId, const i32* nameOffPtr) {
    u8 outInfo[8]{};
    auto* rec = reinterpret_cast<const UiFmtRec*>(sub_1408638B0(&g_va_142d15330, factionId, 0u, outInfo));
    if (rec == nullptr || nameOffPtr == nullptr) return;
    const char* empty = va_ptr<const char>(g_va_1425e1a15);
    const char* rankName = empty;
    if (*nameOffPtr != 0) {
        rankName = reinterpret_cast<const char*>(nameOffPtr) + *nameOffPtr;
    }
    const char* factionName = empty;
    if (rec->nameOff != 0) {
        factionName = reinterpret_cast<const char*>(&rec->nameOff) + rec->nameOff;
    }
    const char* fmt = sub_140962A00(va_ptr<const char>(g_va_1427f9090), -1, 0u, 0u);
    char msg[0xBB8]{};
    sub_14020C390(msg, 0xBB8u, fmt, factionName, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rankName)));
    sub_1416068E0(msg, 0u, 0u);
}

// 0x1416dec90 (940B) - sub_1416DEC90
i32 sub_1416DEC90(void* L) {
    sub_14058FB00(L, va_ref<u32>(g_va_142cc9558));
    return 1;
}

// 0x141882620 (624B) - sub_141882620
void sub_141882620(void) {
    u32 sec = va_ref<u32>(g_va_1431ee4c0);
    const char* fmt = sub_140962A00(va_ptr<const char>(g_va_1428105e8), -1, 0u, 0u);
    char msg[0xBB8]{};
    sub_14020C390(msg, 0xBB8u, fmt, nullptr, sec);
    sub_1416068E0(msg, 0u, 0u);
    u32 left = va_ref<u32>(g_va_1431ee4c0) - 1u;
    va_ref<u32>(g_va_1431ee4c0) = left;
    if (left != 0) {
        va_ref<u32>(g_va_1431ee4c4) = sub_14097ACC0(0x3B9ACA00u, reinterpret_cast<void*>(&sub_141882620), 0u);
    } else {
        va_ref<u32>(g_va_1431ee4c4) = 0u;
    }
}

// 0x1417b59d0 (496B) - sub_1417B59D0
UiRangePair* sub_1417B59D0(UiRangePair* outRange, i32 key) {
    outRange->end = nullptr;
    outRange->begin = nullptr;
    if (key < 1) return outRange;
    UiHashEntry* entry = nullptr;
    auto** buckets = va_ref<UiHashNode**>(g_va_142b8e020);
    if (buckets != nullptr) {
        u64 h = static_cast<i64>(key);
        h ^= h >> 33;
        h *= 0xFF51AFD7ED558CCDULL;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        u64 mask = va_ref<u64>(g_va_142b8e018) - 1u;
        UiHashNode* cur = buckets[h & mask];
        while (cur != nullptr) {
            i32 nodeKey = 0;
            std::memcpy(&nodeKey, reinterpret_cast<const u8*>(cur) + 8, sizeof(nodeKey));
            if (nodeKey == key) break;
            cur = cur->next;
        }
        if (cur != nullptr) {
            entry = reinterpret_cast<UiHashEntry*>(reinterpret_cast<u8*>(cur) + 0x10);
        }
    }
    if (entry == nullptr) {
        entry = reinterpret_cast<UiHashEntry*>(sub_1406DBEF0(&g_va_142b8e018, &key));
        entry->keyId = key;
    }
    if ((entry->stateFlags & 1u) != 0) {
        u8* begin = entry->count != 0 ? entry->items : nullptr;
        outRange->begin = begin;
        outRange->end = begin + entry->count * 0x138u;
        return outRange;
    }
    if ((entry->stateFlags & 2u) == 0) {
        using FetchFn = void (*)(const i32*, UiRangePair*);
        va_ref<FetchFn>(g_va_142b8e038)(&key, outRange);
        entry->stateFlags |= 2u;
    }
    outRange->begin = nullptr;
    outRange->end = nullptr;
    return outRange;
}

// 0x1417aaef0 (368B) - sub_1417AAEF0
void sub_1417AAEF0(void* self, void* unused, void* const* lockPtr, const i32* statePtr) {
    (void)unused;
    void* lock = *lockPtr;
    i32 state = *statePtr;
    if (lock != nullptr) sub_1407E4C60(lock);
    if (state == 2) {
        Guid128 guid{};
        std::memcpy(&guid, static_cast<u8*>(self) + 8, sizeof(guid));
        sub_14109AF90(&guid);
    }
    if (lock != nullptr) sub_1407E4E60(lock);
}

// 0x14194fb10 (366B) - sub_14194FB10
void* sub_14194FB10(void* key) {
    auto* hit = reinterpret_cast<UiSlot30*>(sub_14026E210(&g_va_142bbf5f0, static_cast<const char*>(key)));
    return hit != nullptr ? hit->ptr30 : nullptr;
}

// 0x1418faa90 (359B) - sub_1418FAA90
void sub_1418FAA90(void* srcPtr) {
    auto* src = static_cast<UiInviteSrc*>(srcPtr);
    auto* node = static_cast<UiPendingInviteNode*>(
        sub_14020B0A0(0x38u, 8u, va_ptr<const char>(g_va_142c37ef0), 0xFFFFFFFEu, 8u, 0u));
    node->next = nullptr;
    node->prev = nullptr;
    node->id = 0;
    auto* head = va_ref<UiPendingInviteNode*>(g_va_142bbeb98);
    node->next = head;
    node->prev = head->prev;
    head->prev = node;
    va_ref<UiPendingInviteNode*>(g_va_142bbeb98) = node;
    src->flagsA4 |= 1u;
    node->id = src->id;
    node->extra18 = src->extraB0;
    node->guid20 = src->guidB8;
}

} // namespace wow