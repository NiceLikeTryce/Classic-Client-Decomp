// Clean Tier 2 input reconstruction: FrameScript dynamic event-slot table update.

#include "wow/input.h"

#include <cstddef>
#include <cstdint>
#include <utility>

using namespace wow;

struct InputEventSlot {
    u16 eventType;
    u16 subType;
    u32 handlerId;
    void* context;
};
static_assert(sizeof(InputEventSlot) == 0x10, "InputEventSlot");

struct InputEventTable {
    u8 pad00[0x08];
    InputEventSlot* slots;
    u8 capacity;
    u8 count;
};
static_assert(offsetof(InputEventTable, slots) == 0x08, "slots");
static_assert(offsetof(InputEventTable, capacity) == 0x10, "capacity");
static_assert(offsetof(InputEventTable, count) == 0x11, "count");

extern const char g_inputEventTableSourceFile[];

extern "C" void* SMemReAllocTagged(
    void* ptr,
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BF10

static inline u32 HashEventTagFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x1409660F0 (367B)
u32 UpdateInputEventSlot(
    InputEventTable* table,
    u16 eventType,
    u16 subType,
    u32 handlerId,
    void* context) {
    const u8 curCount = table->count;
    i32 foundIdx = -1;
    for (i32 i = 0; i < curCount; ++i) {
        if (table->slots[i].eventType == eventType &&
            table->slots[i].subType == subType) {
            foundIdx = i;
            break;
        }
    }

    if (foundIdx >= 0) {
        InputEventSlot* slot = &table->slots[foundIdx];
        if (handlerId == 0) {
            const u32 removedId = slot->handlerId;
            slot->eventType = 0x0050u;
            slot->subType = 0x0004u;
            slot->handlerId = 0;
            slot->context = nullptr;
            const i32 lastIdx = table->count - 1;
            std::swap(table->slots[foundIdx], table->slots[lastIdx]);
            --table->count;
            return removedId;
        }
        const u32 prevId = slot->handlerId;
        slot->context = context;
        slot->handlerId = handlerId;
        return prevId;
    }

    if (handlerId == 0) {
        return 0;
    }

    const u8 newCount = static_cast<u8>(curCount + 1u);
    table->count = newCount;
    if (newCount > table->capacity) {
        const u8 newCap = static_cast<u8>(table->capacity + 4u);
        table->capacity = newCap;
        const u32 tagHash = HashEventTagFnv1a(g_inputEventTableSourceFile);
        table->slots = static_cast<InputEventSlot*>(SMemReAllocTagged(
            table->slots,
            static_cast<std::size_t>(newCap) * sizeof(InputEventSlot),
            1u,
            g_inputEventTableSourceFile,
            0x2A1u,
            tagHash,
            0));
    }

    InputEventSlot* slot = &table->slots[table->count - 1];
    slot->eventType = eventType;
    slot->subType = subType;
    slot->context = context;
    slot->handlerId = handlerId;
    return 0;
}
