#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x1404E0D10
void sub_1404E0D10(void* mutex);
// 0x1404E0D40
void sub_1404E0D40(void* mutex);
// 0x1402A9600
void sub_1402A9600(void* vec, std::uint64_t newCap);
// 0x14027D160
void sub_14027D160(void* dstStr, const void* srcStr);
// 0x14020B190
void sub_14020B190(void* ptr, const char* tag, std::int32_t flags0, std::int32_t flags1);
// 0x1402A8320
extern void* const g_vtbl_1402A8320[];
// 0x1402A8360
extern void* const g_vtbl_1402A8360[];
// 0x1402A8380
extern void* const g_vtbl_1402A8380[];
// 0x142BE49A0
extern const char g_tag_142BE49A0[];
} // extern "C"

namespace {
struct ScopedString {
    char* data;
    std::uint64_t length;
    std::uint64_t capacityTag;
    char inlineBuf[16];
};
struct EventPayloadHeader {
    std::uint64_t words[4];
    std::uint32_t tail;
    std::uint32_t pad;
};
struct EventQueueEntry {
    EventPayloadHeader header;
    std::uint8_t messageSlot[0x28];
};
struct EventQueueVec {
    EventQueueEntry* data;
    std::uint64_t count;
    std::uint64_t capacityTag;
};
struct NotifierHandle {
    void** vtable;
};
struct QueueOwner {
    std::uint8_t pad00[0x4A0];
    std::uintptr_t notifierEncoded;
    std::uint8_t pad4A8[0x20];
    std::uint8_t lockBytes[0x08];
    EventQueueVec entries;
};
struct QueueOwnerRef {
    QueueOwner* target;
};
struct TempEventRecord {
    void* const* vtable;
    std::uint64_t reserved08;
    std::uint64_t payloadWords[4];
    std::uint32_t payloadTail;
    std::uint32_t pad34;
    std::uint64_t extraState;
    std::uintptr_t senderTag;
    ScopedString label;
};
inline void DispatchQueueEvent(QueueOwner* owner, std::uintptr_t senderTag, const EventPayloadHeader& initialHeader, void* const* vtable, const char* freeTag) {
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFull;
    TempEventRecord rec{};
    rec.vtable = vtable;
    rec.senderTag = senderTag;
    rec.label.data = rec.label.inlineBuf;
    rec.label.length = 0;
    rec.label.capacityTag = 0x800000000000000Full;
    rec.label.inlineBuf[0] = '\0';
    EventPayloadHeader staged = initialHeader;
    staged.tail = 0;
    sub_1404E0D10(owner->lockBytes);
    std::uint64_t cap = owner->entries.capacityTag & kCapMask;
    if (owner->entries.count == cap) {
        sub_1402A9600(&owner->entries, cap + 1);
    }
    if (EventQueueEntry* slot = owner->entries.data ? &owner->entries.data[owner->entries.count] : nullptr) {
        slot->header = staged;
        sub_14027D160(slot->messageSlot, &rec.label);
    }
    owner->entries.count += 1;
    sub_1404E0D40(owner->lockBytes);
    NotifierHandle* notifier = (owner->notifierEncoded & 1u) != 0
        ? reinterpret_cast<NotifierHandle*>(owner->notifierEncoded & ~static_cast<std::uintptr_t>(1))
        : reinterpret_cast<NotifierHandle*>(&owner->notifierEncoded);
    using SignalFn = void (*)(void*);
    reinterpret_cast<SignalFn>(notifier->vtable[1])(notifier);
    if (static_cast<std::int64_t>(rec.label.capacityTag) >= 0) {
        sub_14020B190(rec.label.data, freeTag, -6, 0);
    }
}
} // namespace

// 0x1402A4980 (328B)
void CoreQueue_DispatchEvent_1402A4980(void* ownerRefPtr, std::uintptr_t senderTag, EventPayloadHeader initialHeader) {
    DispatchQueueEvent(reinterpret_cast<QueueOwnerRef*>(ownerRefPtr)->target, senderTag, initialHeader, g_vtbl_1402A8320, g_tag_142BE49A0);
}

// 0x1402A5E60 (328B)
void CoreQueue_DispatchEvent_1402A5E60(void* ownerPtr, std::uintptr_t senderTag, EventPayloadHeader initialHeader) {
    DispatchQueueEvent(reinterpret_cast<QueueOwner*>(ownerPtr), senderTag, initialHeader, g_vtbl_1402A8360, g_tag_142BE49A0);
}

// 0x1402A5FB0 (328B)
void CoreQueue_DispatchEvent_1402A5FB0(void* ownerRefPtr, std::uintptr_t senderTag, EventPayloadHeader initialHeader) {
    DispatchQueueEvent(reinterpret_cast<QueueOwnerRef*>(ownerRefPtr)->target, senderTag, initialHeader, g_vtbl_1402A8360, g_tag_142BE49A0);
}

// 0x1402A6C50 (328B)
void CoreQueue_DispatchEvent_1402A6C50(void* ownerPtr, std::uintptr_t senderTag, EventPayloadHeader initialHeader) {
    DispatchQueueEvent(reinterpret_cast<QueueOwner*>(ownerPtr), senderTag, initialHeader, g_vtbl_1402A8380, g_tag_142BE49A0);
}

// 0x1402A6DA0 (328B)
void CoreQueue_DispatchEvent_1402A6DA0(void* ownerRefPtr, std::uintptr_t senderTag, EventPayloadHeader initialHeader) {
    DispatchQueueEvent(reinterpret_cast<QueueOwnerRef*>(ownerRefPtr)->target, senderTag, initialHeader, g_vtbl_1402A8380, g_tag_142BE49A0);
}
