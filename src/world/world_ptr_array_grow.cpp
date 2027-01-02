// Clean Tier 2 world reconstruction: dynamic pointer array reserve-and-append helpers.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WorldPtrArray {
    u32 count;
    u32 pad04;
    void** items;
    u32 capacity;
    u32 pad14;
    u32 growGranularity;
};
static_assert(offsetof(WorldPtrArray, items) == 0x08, "items");
static_assert(offsetof(WorldPtrArray, capacity) == 0x10, "capacity");
static_assert(offsetof(WorldPtrArray, growGranularity) == 0x18, "growGranularity");

extern const char g_worldPtrArrayPrimaryTag[];                                          // 0x142C3FCD8
extern const char g_worldPtrArraySecondaryTag[];                                        // 0x142C3F458
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, i32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline void** AppendWorldPtrSlot(WorldPtrArray* array, const char* tag) {
    u32 required = array->count + 1u;
    if (required > array->capacity) {
        u32 grain = array->growGranularity;
        if (grain == 0) {
            if (required < 0x20u) {
                grain = required;
                u32 mask = array->count & required;
                while (mask != 0) {
                    grain = mask;
                    mask &= (mask - 1u);
                }
                if (grain < 1u) {
                    grain = 1u;
                }
            } else {
                grain = 0x20u;
                array->growGranularity = grain;
            }
        }
        const u32 rem = required % grain;
        if (rem != 0) {
            required += (grain - rem);
        }

        void** oldItems = array->items;
        array->capacity = required;
        array->items = nullptr;
        if (required != 0) {
            array->items = static_cast<void**>(
                Adapt_w57a_AllocTagged(static_cast<std::size_t>(required) * sizeof(void*), 8u, tag, -7, 0));
        }

        if (oldItems != nullptr) {
            const u32 copyCount = (required < array->count) ? required : array->count;
            for (u32 i = 0; i < copyCount; ++i) {
                array->items[i] = oldItems[i];
            }
            Adapt_w57a_SMemFree(oldItems, tag, -2, 0);
        }
    }

    const u32 slotIndex = array->count;
    array->count = slotIndex + 1u;
    return &array->items[slotIndex];
}

// 0x141B78F80 (272B)
void** PushWorldPtrArrayPrimary(WorldPtrArray* array) {
    return AppendWorldPtrSlot(array, g_worldPtrArrayPrimaryTag);
}

// 0x141B79090 (272B)
void** PushWorldPtrArraySecondary(WorldPtrArray* array) {
    return AppendWorldPtrSlot(array, g_worldPtrArraySecondaryTag);
}
