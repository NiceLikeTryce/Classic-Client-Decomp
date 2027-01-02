// 0x141754070 (411B) - ui_clear_quest_log_tracking_tables  [real=0x141754070]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct TrackingSlot {
    uint64_t pad00[2];
    void* head;
};

struct TrackingHashTable {
    void* vtbl;
    uint32_t listTag;
    uint32_t pad0C;
    uint64_t pad10[2];
    uint32_t count;
    uint32_t pad24;
    uint32_t capacity;
    uint32_t pad2C;
    TrackingSlot* slots;
    uint64_t tail[3];
};

struct TrackingBuffer {
    void* data;
    uint64_t length;
    int64_t capacityAndFlags;
};

extern TrackingHashTable g_questTrackingBuckets[];
extern TrackingHashTable g_questTrackingEnd;
extern TrackingHashTable g_questTrackingGlobalA;
extern TrackingHashTable g_questTrackingGlobalB;
extern TrackingBuffer g_questTrackingBuffer;

void sub_140270180(void* listNode);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(TrackingSlot) == 0x18, "TrackingSlot size");
static_assert(sizeof(TrackingHashTable) == 0x50, "TrackingHashTable size");
static_assert(offsetof(TrackingHashTable, listTag) == 0x08, "listTag offset");
static_assert(offsetof(TrackingHashTable, count) == 0x20, "count offset");
static_assert(offsetof(TrackingHashTable, capacity) == 0x28, "capacity offset");
static_assert(offsetof(TrackingHashTable, slots) == 0x30, "slots offset");
static_assert(offsetof(TrackingBuffer, capacityAndFlags) == 0x10, "cap offset");

using ClearTableFn = void (*)(TrackingHashTable*);

static void clear_tracking_table(TrackingHashTable* table) {
    sub_140270180(&table->listTag);
    uint32_t idx = 0;
    while (idx < table->capacity) {
        void* head = table->slots[idx].head;
        if (head != nullptr && (reinterpret_cast<uintptr_t>(head) & 1u) == 0) {
            auto clearFn = *reinterpret_cast<ClearTableFn*>(table->vtbl);
            clearFn(table);
        } else {
            ++idx;
        }
    }
    table->count = 0;
}

} // namespace

void ui_clear_quest_log_tracking_tables() {
    for (TrackingHashTable* t = g_questTrackingBuckets; t < &g_questTrackingEnd; ++t) {
        clear_tracking_table(t);
    }

    clear_tracking_table(&g_questTrackingGlobalA);
    clear_tracking_table(&g_questTrackingGlobalB);

    const uint64_t rawCap = static_cast<uint64_t>(g_questTrackingBuffer.capacityAndFlags);
    g_questTrackingBuffer.length = 0;
    if ((rawCap & 0x7fffffffffffffffULL) != 0 && (rawCap & 0x8000000000000000ULL) == 0) {
        static const char kAllocTag[] = ".I";
        sub_14020B190(g_questTrackingBuffer.data, kAllocTag, -6, 0);
        g_questTrackingBuffer.capacityAndFlags = static_cast<int64_t>(rawCap & 0x8000000000000000ULL);
        g_questTrackingBuffer.data = nullptr;
    }
}
