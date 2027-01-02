#include "wow/ui.h"

#include <cstdint>

namespace {

struct ListNodeLink {
    void* prev;
    uint32_t offsetField;
};

struct ExplicitListEntry {
    uint32_t sentinel;
    uint32_t pad04;
    ListNodeLink* head;
    uint64_t tail;
};

static_assert(sizeof(ExplicitListEntry) == 0x18, "ExplicitListEntry size mismatch");

struct GrowableExplicitListArray {
    uint32_t count;
    uint32_t pad04;
    ExplicitListEntry* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunkSize;
};

static inline void SetExplicitListArrayCount(
    GrowableExplicitListArray* arr,
    uint32_t newCount,
    const char* typeTag) {
    extern void sub_14026E2C0(GrowableExplicitListArray* a, uint32_t allocCap, const char* tag);
    extern void sub_140270180(ExplicitListEntry* entry);

    if (newCount > arr->count) {
        if (newCount > arr->capacity) {
            uint32_t chunk = arr->chunkSize;
            if (chunk == 0) {
                if (newCount < 10) {
                    uint32_t step = newCount & (newCount - 1U);
                    if (step == 0) {
                        chunk = (newCount >= 1U) ? newCount : 1U;
                    } else {
                        while ((step & (step - 1U)) != 0) {
                            step &= step - 1U;
                        }
                        chunk = (step >= 1U) ? step : 1U;
                    }
                } else {
                    chunk = 10;
                }
                arr->chunkSize = chunk;
            }
            const uint32_t rem = newCount % chunk;
            const uint32_t allocCap = (rem == 0) ? newCount : (newCount + chunk - rem);
            sub_14026E2C0(arr, allocCap, typeTag);
        }

        for (uint32_t i = arr->count; i < newCount; ++i) {
            ExplicitListEntry* entry = &arr->data[i];
            entry->sentinel = 0xDDDDDDDDU;
            void* selfAddr = &entry->head;
            entry->head = nullptr;
            entry->tail = reinterpret_cast<uint64_t>(selfAddr) | 1ULL;
        }
        arr->count = newCount;
        return;
    }

    if (newCount < arr->count) {
        for (uint32_t i = newCount; i < arr->count; ++i) {
            ExplicitListEntry* entry = &arr->data[i];
            sub_140270180(entry);
            ListNodeLink* head = entry->head;
            if (head != nullptr) {
                uint64_t tail = entry->tail;
                ListNodeLink** backSlot = nullptr;
                if ((tail & 1ULL) == 0 && tail != 0) {
                    const int64_t delta = static_cast<int32_t>(
                        static_cast<uint32_t>(reinterpret_cast<uint64_t>(&entry->head)) - head->offsetField);
                    backSlot = reinterpret_cast<ListNodeLink**>(tail + delta);
                } else {
                    backSlot = reinterpret_cast<ListNodeLink**>(tail & ~1ULL);
                }
                *backSlot = head;
                entry->head->offsetField = static_cast<uint32_t>(entry->tail);
                entry->head = nullptr;
                entry->tail = 0;
            }
        }
    }
    arr->count = newCount;
}

}  // namespace

// 0x141AA8250 (400B) - ui_map_texture_list_set_count
void ui_map_texture_list_set_count(GrowableExplicitListArray* arr, uint32_t newCount) {
    SetExplicitListArrayCount(
        arr,
        newCount,
        ".?AV?$TSGrowableArray@V?$TSExplicitList@VCMapTexture@@$0?CCCCCCCD@$07@@$07@@");
}

// 0x141AD2830 (400B) - ui_query_data_obj_list_set_count
void ui_query_data_obj_list_set_count(GrowableExplicitListArray* arr, uint32_t newCount) {
    SetExplicitListArrayCount(
        arr,
        newCount,
        ".?AV?$TSGrowableArray@V?$TSExplicitList@VQueryDataObject@@$0?CCCCCCCD@$07@@$07@@");
}

// 0x141AF7B50 (400B) - ui_footprint_texture_list_set_count
void ui_footprint_texture_list_set_count(GrowableExplicitListArray* arr, uint32_t newCount) {
    SetExplicitListArrayCount(
        arr,
        newCount,
        ".?AV?$TSGrowableArray@V?$TSExplicitList@VFootprintTexture@@$0?CCCCCCCD@$07@@$07@@");
}
